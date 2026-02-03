<!doctype html>
<html>
<head>
    <title>Solve Assignment -  GDB online Debugger </title>

    <meta charset="UTF-8">
    <meta name="description" content="">
    <meta name="keywords" content="">
<meta name="google-site-verification" content="LRk_5wLIzc43hz9wV6QksHTiqYHM1CoAbHZVzigvn9s" />
<meta name="verify-admitad" content="fb09364f2b" />
    <meta property="og:title" content="Solve Assignment - "/>
    <meta property="og:site_name" content="GDB online Debugger"/>
    <meta property="og:description" content=""/>
    <meta name="viewport" content="width=device-width, initial-scale=1">
    
    <link rel="icon" href="/favicon.ico" type="image/x-icon" />
    <!--<link rel="stylesheet" href="https://cdn.jsdelivr.net/npm/bootstrap@3.3.6/dist/css/bootstrap.min.css">-->
    <!--<link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/twitter-bootstrap/3.3.6/css/bootstrap.min.css" integrity="sha512-nNo+yCHEyn0smMxSswnf/OnX6/KwJuZTlNZBjauKhTK0c+zT+q5JOCx0UFhXQ6rJR9jg6Es8gPuD2uZcYDLqSw==" crossorigin="anonymous" referrerpolicy="no-referrer" />-->
    <link rel="stylesheet" href="/public/bootstrap/3.3.6/css/bootstrap.min.css"/>

    
    <link rel="stylesheet" href="/public/css/onlinegdb.css?v=33" />
    
    
    <script>  var main_ide =  true;  </script>

    
    <script type="text/javascript" src="/public/js/onlinegdb.js?v=10"></script>
    <script type="text/javascript" src="/public/js/ace/ace.js"></script>
    <script type="text/javascript" src="/public/js/ace/ext-language_tools.js"></script>
    <script type="text/javascript" src="/public/js/editor.js?v=21" defer></script>
    <script type="text/javascript" src="/public/js/main.js?v=142" defer></script>
    
    
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/bootstrap-select/1.12.4/css/bootstrap-select.min.css">
    <script src="https://cdnjs.cloudflare.com/ajax/libs/bootstrap-select/1.12.4/js/bootstrap-select.min.js"></script>

    
    
    <script src="https://unpkg.com/react@17/umd/react.production.min.js" crossorigin></script>
    <script src="https://unpkg.com/react-dom@17/umd/react-dom.production.min.js" crossorigin></script>
    

    <script src="/public/js/react_comp_lib.js?v=6" type="text/javascript"></script>
    

    


    
    
    <script>
    window.dataLayer = window.dataLayer || [];
    window.dataLayer.push({
    'userId' : '16363025'
    })
    
    window.dataLayer.push({'role': "student" })
    
    </script>
    
    <!-- Google Tag Manager -->
    <script>(function(w,d,s,l,i){w[l]=w[l]||[];w[l].push({'gtm.start':
    new Date().getTime(),event:'gtm.js'});var f=d.getElementsByTagName(s)[0],
    j=d.createElement(s),dl=l!='dataLayer'?'&l='+l:'';j.async=true;j.src=
    'https://www.googletagmanager.com/gtm.js?id='+i+dl;f.parentNode.insertBefore(j,f);
    })(window,document,'script','dataLayer','GTM-NT5F6VL');</script>
    <!-- End Google Tag Manager -->
    
<style type="text/css">
            html, body {
                height: 100%;
                min-height: 100%;
                margin: 0;
                padding: 0;
            }
            .split-pane-divider{
                background: #aaa;
            }
            
            #left-component {
                width: 20%;
                z-index:10;
/*                min-width: 20vw;
                max-width: 20vw;*/
                background-color: #337ab7;
            }
            #right-left-component {
                width: 100%;
                background-color: #f5f5f5;
            }
            #right-right-component {
                left: 100%;
                margin-left:1px;
                /*min-width: 15em;*/
                background-color: #f5f5f5;
            }
            #top-component {
                height: 75%;
                position: relative;
                background-color: #f5f5f5;
            }
            @media only screen and (min-width: 900px) {
                #top-component { overflow:unset; }
            }
            #my-divider {
                left: 20%; /* Same as left component width */
                width: 2px;
            }
            #my-divider1 {
				top: 75%;
				height: 7px;
                background-color:#bdbdbd;
			}
            #my-divider2 {
                left: 100%; /* Same as left component width */
                width: 1px;
            }
            #bottom-component {
                background-color: #f5f5f5;
                top:75%;
                margin-top: 1px;
            }
            #right-component {
                background-color: #f5f5f5;
/*                max-width:80vw;
                min-width:80vw;
                min-width:17em;*/
                
                left: 20%;  /* Same as left component width */
                
                /*margin-left: 2px;  /* Same as divider width */
            }
            @media only screen and (max-width: 760px) {
                #mobile_test_element { display: none; }
            }
        </style>
        
        <style type="text/css">
            #left-component {
                width:0px;
            }
            #right-component {
                left:0px;
            }
        </style>
        
<!--
        <script type="text/javascript">
            (function(c,l,a,r,i,t,y){
                c[a]=c[a]||function(){(c[a].q=c[a].q||[]).push(arguments)};
                t=l.createElement(r);t.async=1;t.src="https://www.clarity.ms/tag/"+i;
                y=l.getElementsByTagName(r)[0];y.parentNode.insertBefore(t,y);
            })(window, document, "clarity", "script", "ew6y4c1gqd");
        </script>
-->
</head>

<body 

>
        <span id="mobile_test_element" ></span>
    <div class="container" style="width:100%;padding:0px;margin:0px">

    <div class="col-sm-12" style="margin:0px;padding:0px">
        <div style="height:100vh">
<div class="split-pane fixed-left">
    <div class="split-pane-component " id="left-component" style="background-color: #125792;">
        <div style="background-color: #125792; padding:10px 0px 0px 0px">
          
          <a id="btn_close_header" onclick="fold_left_bar();"><span class="glyphicon glyphicon-menu-left" aria-hidden="true" style="z-index:100;background-color:#0f3a5f;padding:20px 0px;"></span>
          
          <h4 id="header_logo" style="width:100%;text-align:center;margin:0px; border-bottom: 0px solid #94c5ee; padding-bottom: 0px;">
            <a  href="/">
              <span class="glyphicon glyphicon-flash" style="padding: 5px; border: 3px solid;" aria-hidden="true"></span> 
              <span class="to_be_hidden">
          &nbsp;&nbsp;OnlineGDB
          </span>
          </a>
          </h4>
          
          <span class="tagline to_be_hidden">
              <h1 style="font-size:12px;padding:0px; margin:0px">
                  
                  online compiler and debugger for c/c++
                  
                </h1>
        </span>
          </div>
          <div class="to_be_hidden">
          <div style="text-align: center;    color: #ccd7dd;    padding: 10px 0px;    font-style: italic;    border-top: 1px solid #658a9e;    border-bottom: 1px solid #658a9e;">
              
              Welcome, <a href="/profile/" style="color:white; font-size:inherit"><b>Advaya Vij</b></a>
              <a href="/notifications" id="notification_bell">
              <span class="glyphicon glyphicon-bell" style="padding: 0px; border: 0px solid;" aria-hidden="true"></span>
              
              <sup style="left: -7px;top: -9px;"><span class="badge" 
              style="font-size: x-small; background-color: cornsilk;color: chocolate;padding: 3px 5px;line-height: 0.7;">2</span></sup>
              
              </a>
              
          </div>
          
          <ul class="nav nav-tabs nav-stacked text-center" style="background-color: #337ab7; border-bottom:1px solid #658a9e">
                
                
                <li id="navbar-ide"><a href="/">Create New Project</a></li>
                
                <li ><a href="/myfiles">My Projects</a></li>
                
                <!--<li ><a href="/s/">Student</a></li>-->
                <li ><a href="/classroom">Classroom <span class="label label-danger">new</span></a></li>
                
                <li ><a href="https://learn.onlinegdb.com">Learn Programming</a></li>
                <li ><a href="https://question.onlinegdb.com">Programming Questions</a></li>
                
                
                
                
                
                
                
                
                <li ><a href="/upgrade-premium">Upgrade</a></li>
                
                
                
                <li>
                <div class="btn-group">
                    <button style="font-size:13px; font-weight: bold;" class="btn btn-primary" onclick="window.location.href='/logout'">Logout</button>
                    <button type="button" class="btn btn-primary dropdown-toggle" data-toggle="dropdown" aria-haspopup="true" aria-expanded="false">
                        <span class="caret"></span>
                      </button>
                      <ul class="dropdown-menu">
                        <li><a href="/logout?from=all" >Logout from all devices</a></li>
                      </ul>
                    </div>
                </li>
                
          </ul>
        
        
        <!--
        <center>
        <script src="https://donorbox.org/install-popup-button.js" type="text/javascript" defer></script>
<a class="dbox-donation-button" href="https://donorbox.org/donate-to-onlinegdb" style="background:#5cb85c url(https://d1iczxrky3cnb2.cloudfront.net/white_logo.png) no-repeat 18px center; color: #fff;text-decoration: none;font-family: Verdana,sans-serif;display: inline-block;font-size: 14px;padding: 6px 17px 6px 56px; -webkit-border-radius: 2px; -moz-border-radius: 2px; border-radius: 2px; box-shadow: 0 1px 0 0 #408040; text-shadow: 0 1px rgba(0, 0, 0, 0.3);" >Donate</a>
</center> -->
<center>
    <div id="ad_wrapper">
    
        
    
    <script type="text/javascript">var do_fallback_ad_check = true;</script>
    
    
    <script type="text/javascript">var no_ads = true; </script>
    
    </div>
</center>
        
        <footer class="container-fluid text-center" style="bottom:0px;left:0px;right:0px;position:absolute;padding:3px;">
        <style type="text/css">
#footer a {
    font-weight: normal;
    text-decoration: none;
}
#footer a:hover {
    color:white;
    text-decoration: underline;
}
</style>
<div id="footer">
    <span class="text-center" style="font-weight:normal; border-bottom:1px solid #658a9e">
        <a href="/about">About</a>
        &bull; <a href="/faq" >FAQ</a>
        &bull; <a href="/blog/" >Blog</a>
        <!--<li ><a href="/contact?cat=feature" >Feature Request</a></li>-->
        <!--<li ><a href="/contact?cat=bug" >Report Bug</a></li> -->
        &bull; <a href="/termsofuse" >Terms of Use</a> 
        &bull; <a href="/contact" >Contact Us</a>
        &bull; <a href="http://www.gdbtutorial.com/" target='_blank' >GDB Tutorial</a>
        &bull; <a href="/credits"> Credits </a></span>
        &bull; <a href="/privacy"> Privacy </a></span>
    <div style="clear:both"></div>
        <!--<li><a href="http://www.whizcoder.com/" target='_blank' >Online Java/Python Debugger</a></li>-->
    
<span style="float:none;clear:both">&copy; 2016 - 2026 GDB Online</span>
</div>
        </footer>
        
        </div>
    </div>
    <div class="split-pane-divider hide" id="my-divider"></div>
    <div class="split-pane-component" id="right-component">

        <script src="/public/js/jsdos/6.22.59/js-dos.js"></script>
        
        <!--<script src="https://cdn.jsdelivr.net/npm/rrweb@latest/dist/rrweb.min.js"></script>-->
        <script type="text/javascript" src="/public/js/rr_web.min.js" defer></script>
        
        
        <script src="https://static.jstree.com/3.2.1/assets/dist/jstree.js"></script>
        <script src="https://cdnjs.cloudflare.com/ajax/libs/jquery.loadtemplate/1.5.10/jquery.loadTemplate.js"></script>
        <link rel="stylesheet" href="https://static.jstree.com/3.2.1/assets/dist/themes/default/style.min.css"/>
        
        
        <input type="hidden" id="ass_id" value="357127"/>
        
        <input type="hidden" id="snippet_id" value="">
        <input type="hidden" id="sub_user_id" value="16363025">


        <div class="split-pane fixed-left" id="ide-split-pane">
            <div class="split-pane-component" id="right-left-component">
                <div class="split-pane fixed-top">
                    <div class="split-pane-component" id="top-component">
                        <!-- middle top start --> 
                        <div id="native-inline"></div>
                        <div id="editor-container">
                            
    <a name="title-bar"></a>
    <div id="title-bar" style="padding:0px 5px;min-width:900px">
        <div id="connectingMessage" class="loadingdots" style="display:none">connecting to server </div>
        <div style="position:relative">
            <!--<span class="col-sm-3" style="float:left"><b>Source Code</b></span>-->
            <span class="col-sm-63" id="control-bar" style="float:left">
                
                <span id="project_title" class="hide">
                     Source Code &nbsp;&nbsp;
                </span>
                
                <data id="fork-snippet" lang="c++"></data>
                
                <div class="btn-group">
                <button type="button" id="control-btn-newfile" class="btn btn-default btn-half" data-placement="right" data-toggle="tooltip" title="New File (Ctrl+M)"><span class="glyphicon glyphicon-file"></span></button>
                
                <button type="button" id="control-btn-upload" class="btn btn-default btn-half" data-placement="bottom" data-toggle="tooltip" title="Upload File"><span class="glyphicon glyphicon-cloud-upload"></span></button>
                
                </div>

                <span id="upload_file_container" class="hide"></span>

                
                <div class="btn-group">
                    <button type="submit" class="btn btn-success" id="control-btn-run" onclick="ide.runcode();" disabled="disabled" data-placement="bottom" data-toggle="tooltip" title="F9"><span
                            class="glyphicon glyphicon-play" aria-hidden="true"></span> Run</button>
                    <button type="submit" id="control-btn-run_x" class="btn btn-success btn-half dropdown-toggle" data-toggle="dropdown" aria-haspopup="true"
                        aria-expanded="false">
                        <span class="caret"></span>
                        <span class="sr-only">Toggle Dropdown</span>
                    </button>
                    <ul class="dropdown-menu">
                        <li><a href="#" onclick="ide.runcode({graphics:true}); track_event('run_gui','run_gui')">Run with display screen (beta)</a></li>
                    </ul>
                </div>
                
                
                <button type="submit" id="control-btn-debug" class="btn btn-primary" onclick="ide.debugcode();" disabled="disabled" data-placement="bottom" data-toggle="tooltip" title="F8">
                    <span class="glyphicon glyphicon-play-circle" aria-hidden="true" ></span> Debug</button>
                    <button type="submit" id="control-btn-stop" class="btn btn-danger" disabled="disabled" onclick="pstop(); ">   <span class="glyphicon glyphicon-stop" aria-hidden="true"></span> Stop</button>
                <!--<button type="submit" id="control-btn-save" class="btn btn-warning" onclick="idesave(editor.getValue())"> <span class="glyphicon glyphicon-floppy-save" aria-hidden="true"></span> Save</button>-->
                
                
                
                <button type="button" id="control-btn-save" class="btn btn-primary" disabled="disabled" data-placement="bottom" data-toggle="tooltip" title="Ctrl+S"> <span class="glyphicon glyphicon-floppy-disk" aria-hidden="true"></span> <span class="btn_text">Save</span></button>
                
                
                
                <button type="submit" id="control-btn-beautify" class="btn btn-info" disabled="disabled"  onclick="beautifyCode()" data-placement="bottom" data-toggle="tooltip" title="Ctrl+B">{ } Beautify</button>
                
                


                
                
                
                <button type="button" id="control-btn-submit" class="btn btn-primary" onclick="submitAssignment()" title="Submit" data-placement="bottom" data-toggle="tooltip"><span class="glyphicon glyphicon-send" aria-hidden="true"></span> submit</button>
                
                
                
                
                
            </span>
            

            
            <span class="col-sm-64">
                
                    <span class=""  style="float:right;padding-right:50px;">
                
                Language
                <select id="lang-select" class="form-control" style="width:90px; display:inline; border-radius:0px;"
                        disabled>
                        
                  <option disabled  selected value> -- select -- </option>
                  <option  value="c">C</option>
<!--                  <option  value="c99">C99</option>-->
                  <option  value="c++">C++</option>
<!--                  <option  value="c++11">C++ 11</option> -->
                  <option  value="c++14">C++ 14</option>
                  <option  value="c++17">C++ 17</option>
                  <option  value="c++20">C++ 20</option>
                  <option  value="c++23">C++ 23</option>
                  
                  <option  value="c_tc">C (TurboC)</option>
                  <option  value="c++_tc">C++ (TurboC)</option>
                  
                  <option  value="java">Java</option>
                  <option  value="python">Python 3</option>
                  <option  value="kotlin">Kotlin</option>
                  <option  value="php">PHP</option>
                  
                  <option  value="c#">C# (mono)</option>
                  <option  value="c#_dotnet">C# (dotnet)</option>
                  
                  <option  value="ocaml">OCaml</option>
                  <option  value="vb">VB</option>
                  <option  value="html">HTML,JS,CSS</option>
                  <option  value="ruby">Ruby</option>
                  <option  value="perl">Perl</option>
                  <option  value="pascal">Pascal</option>
                  
                  <option  value="pascalabc.net">PascalABC.NET</option>
                  
                  <option  value="cobol">Cobol</option>
                  <option  value="r">R</option>
                  <option  value="fortran">Fortran</option>
                  <option  value="haskell">Haskell</option>
                  <option  value="asm_gcc">Assembly(GCC)</option>
                  
                  <option  value="nasm">Assembly (NASM)</option>
                  
                  <option  value="objc">Objective C</option>
                  <option  value="sqlite3">SQLite</option>
                  <option  value="dart">Dart</option>
                  
                  
                  <option  value="groovy">Groovy</option>
                  
                  
                  <option  value="tcl">Tcl</option>
                  
                  
                  <option  value="c3">C3</option>
                  
                  
                  <option  value="lua">Lua</option>
                  <option  value="zig">Zig</option>
                  
                  
                  <option  value="typescript">TypeScript</option>
                  
                  
                  <option  value="d">D</option>
                  
                  
                  <option  value="ada">Ada</option>
                  
                  <option  value="js_rhino">Javascript(Rhino)</option>

                  <option  value="js_node">Javascript(Node)</option>

                  <option  value="prolog">Prolog</option>
                  <option  value="swift">Swift</option>
                  
                  <option  value="rust">Rust</option>
                  <option  value="go">Go</option>
                  
                  <option  value="bash">Bash</option> 
                </select>
                
                </span>
            </span>
            <div id="popup-settings" style="position:absolute; right:0px; z-index:123;">
                <div>
                    <button type="submit" style="visibility: hidden;" class="btn btn-warning" onclick=""> <span class="glyphicon glyphicon-cog" aria-hidden="true"></span></button>
                </div>
                <div style="background-color:#f0ad4e;padding: 15px;">
                    <p>
                        <form class="form-inline" role="form">
                            <div class="form-group">
                                <label for="settings-editor-theme">Editor Theme:</label>
                                <select class="form-control" id="settings-editor-theme">
                                    <option value="dark">Dark</option>
                                    <option value="light">Light</option>
                                </select>
                            </div>
                        </form>

                    <p>
                        <form class="form-inline" role="form">
                            <div class="form-group">
                                <label for="settings-editor-mode">Editor Mode:</label>
                                <select class="form-control" id="settings-editor-mode">
                                    <option value="textinput">Normal</option>
                                    <option value="emacs">Emacs</option>
                                    <option value="vim">vim</option>
                                </select>
                            </div>
                        </form>

                    <p>
                        <form class="form-inline" role="form">
                            <div class="form-group">
                                <label for="settings-editor-font-size">Font size:</label>
                                <select class="form-control" id="settings-editor-font-size">
                                    <option value="small">Small</option>
                                    <option value="medium" selected='selected'>Medium</option>
                                    <option value="large">Large</option>
                                </select>
                            </div>
                        </form>

                    <p>
                        <form class="form-inline" role="form">
                            <div class="form-group">
                                <label for="settings-editor-tab-space">Tab Space:</label>
                                <select class="form-control" id="settings-editor-tab-space">
                                    <option value="1">1</option>
                                    <option value="2">2</option>
                                    <option value="3">3</option>
                                    <option value="4" selected="selected">4</option>
                                    <option value="5">5</option>
                                    <option value="6">6</option>
                                    <option value="7">7</option>
                                    <option value="8">8</option>
                                </select>
                            </div>
                        </form>
                    <p>
                        <form class="form-nline" role="form">
                            <div class="form-group">
                                <div class="input-group">
                                <label for="setting-editor-autocomplete">Autocomplete: </label>
                                <input type="radio" name="settings-editor-autocomplete" id="settings-editor-autocomplete-on" checked>on
                                <input type="radio" name="settings-editor-autocomplete" id="settings-editor-autocomplete-off">off
                                </div>
                            </div>
                        </form>
                    </p>
                    <p>
                        <form class="form-nline" role="form">
                            <div class="form-group">
                                <div class="input-group">
                                <label for="setting-editor-wordwrap">WordWrap: </label>
                                <input type="radio" name="settings-editor-wordwrap" id="settings-editor-wordwrap-on">on
                                <input type="radio" name="settings-editor-wordwrap" id="settings-editor-wordwrap-off" checked>off
                                </div>
                            </div>
                        </form>
                    </p>
                    <p>
                        <form class="form-inline" role="form">
                            <div class="form-group">
                                <button type="button" class="btn btn-primary" style="width:100%;" onclick="display_compiler_flags_box()">Extra Compiler Flags</button> 
                            </div>
                        </form>
        
                    <div>
                        <p>
                        <form role="form" post="#">
                            <button type="button" class="btn btn-default" style="width:100%;" onclick="ide.closesettings();">Done</button>
                        </form>
                    </div>
                </div>
            </div>
            
        </div>
    </div>
    <div id="multi_editor_container">
    <div style="clear:both; background-color:#757575; overflow: auto; scrollbar-width: none;">
        <ul class="editor_file_tabs nav nav-pills" style="display: inline-flex;  overflow-x: scroll; overflow-y: hidden; height: 100px;">
            
            
            <li class="active" >
                <a href="#editor_1" data-toggle="tab"><span class="filename">main.cpp</span></a>
                
            </li>
            
            <li >
                <a href="#editor_2" data-toggle="tab"><span class="filename">LaQueue.cpp</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_3" data-toggle="tab"><span class="filename">PQueue.cpp</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_4" data-toggle="tab"><span class="filename">PQueue.h</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_5" data-toggle="tab"><span class="filename">client.cpp</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_6" data-toggle="tab"><span class="filename">client.h</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_7" data-toggle="tab"><span class="filename">lqueue.cpp</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_8" data-toggle="tab"><span class="filename">lqueue.h</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_9" data-toggle="tab"><span class="filename">server.cpp</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_10" data-toggle="tab"><span class="filename">server.h</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            <li >
                <a href="#editor_11" data-toggle="tab"><span class="filename">sysinfo.h</span></a>
                
                <div class="dropdown">
                    <span class="dropbtn glyphicon glyphicon-option-vertical"></span>
                    <div class="dropdown-content" style="left:-50px;">
                        <a href="#" class="menu_item menu_item_rename">Rename</a>
                        <a href="#" class="menu_item menu_item_delete">Delete</a>
                    </div>
                </div>
                
            </li>
            
            
        </ul>
    </div>
    <div class="editor_text_panes tab-content clearfix">
        
        
        <div id="editor_1" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane active editor"
            >#include &lt;iostream&gt;

int main()
{
    std::cout &lt;&lt; &quot;Hello World!&quot;;
}</div>
        
        <div id="editor_2" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * LaQueue
 * 
 * This is the top level code for the LaQueue lab.  This code launches
 * a server and a client that simulate two processes communicating
 * through the LAnix IPC messaging queues.  It sequences the launches
 * and includes a pause to allow the server to complete its configuration
 * before the client is launched.
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */


#include &lt;iostream&gt;
#include &lt;cstdlib&gt;
#include &lt;pthread.h&gt;		//Let our code know we will link in the thread library
#include &quot;client.h&quot;
#include &quot;server.h&quot;

#include &lt;unistd.h&gt;		//provides access to the POSIX operating system API
#include &lt;time.h&gt;

#include &quot;lqueue.h&quot;		// The LAnix IPC message queue library

using namespace std;

#define NUM_THREADS 5

class thread_data {
	public:
		int  thread_id;
		char *message;
};


int main () {
	//Array that will hold thread id&#39;s created by the system
   pthread_t threads[NUM_THREADS];
   //information to be passed into the thread when created.
   thread_data td[NUM_THREADS];
   int rc;
   int i=0;

	td[0].thread_id = 0;
	td[0].message = (char *)&quot;Server thread\n&quot;;
	td[1].thread_id = 1;
	td[1].message = (char *)&quot;Client thread\n&quot;;
	
	/*
	 * int pthread_create(pthread_t *thread, const pthread_attr_t *attr, void *(*start_routine)(void*), void *arg);
	 * pthread_t *thread: location for system to put information about the thread when created.
	 * const pthread_attr_t *attr: Attributes passwd to system describing the requested thread configuration.
	 * void *(*start_routine)(void*):  The routine within the thread to begin execution
	 * void *arg: The arguments passed into the thread, essentially the argc, argv of &#39;main(argc, argv)&#39;
	 * */

	// Launcht the server thread
	rc = pthread_create(&amp;threads[i], NULL, server_main, (void *)&amp;td[0]);
	if (rc) {
		cout &lt;&lt; &quot;Error:unable to create server thread,&quot; &lt;&lt; rc &lt;&lt; endl;
		exit(-1);
	}
	
	usleep(5000);	// A chunk of time to allow the server to initalize itself
	
	// Launch the client thread
	rc = pthread_create(&amp;threads[i], NULL, client_main, (void *)&amp;td[1]);
	if (rc) {
		cout &lt;&lt; &quot;Error:unable to create client thread,&quot; &lt;&lt; rc &lt;&lt; endl;
		exit(-1);
	}

   pthread_exit(NULL);
   
}</div>
        
        <div id="editor_3" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

#include &lt;iostream&gt;
#include &lt;cstdio&gt;
#include &lt;cstring&gt;
#include &lt;cstdlib&gt;
#include &quot;PQueue.h&quot;



/*
 * Class Priority Queue
 */

		
/*
* Insert into Priority Queue
*/
void PQueue::push(void *item, int priority)
{
	/* Your code here */
}

/*
 * Delete from Priority Queue
 */
void* PQueue::top()
{
	/* Your code here */
}
/*
 * Delete from Priority Queue
 */
void PQueue::pop()
{
	/* Your code here */
}

/*
 * Print Priority Queue
 */
void PQueue::display()
{

	/* Your code here */
	
	/* Use the following out command for the data */
	std::cout&lt;&lt;ptr-&gt;priority&lt;&lt;&quot; &quot;&lt;&lt;(char*)ptr-&gt;data&lt;&lt;std::endl;

}
	</div>
        
        <div id="editor_4" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

struct node
{
	int priority;
	void* data;
	struct node *link;
};



class PQueue
{

	private:
		node *front;

	public:
	PQueue()
	{
		front = NULL;
	}
		
	void push(void *item, int priority);
	void* top();
	void pop();
	void display();


};</div>
        
        <div id="editor_5" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * client.cpp
 * This code provides a test platform for LAnix IPC messaging implementation.
 * The client opens a message queue with a server application then sends messages
 * through the queue.  Each message is assigned a priority that must be handled
 * by the LAnix queues.
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018 by James Shockey
 * 
 * */
 
#include &lt;iostream&gt;
#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
#include &lt;string.h&gt;
#include &lt;sys/types.h&gt;
#include &lt;unistd.h&gt;			//provides access to the POSIX operating system API
#include &lt;fcntl.h&gt;
#include &lt;sys/stat.h&gt;
#include &lt;time.h&gt;
#include &lt;ctime&gt;
//#include &lt;mqueue.h&gt;
#include &lt;pthread.h&gt;

#include &quot;lqueue.h&quot;

class thread_data {
	public:
		int  thread_id;
		char *message;
};

#define SERVER_QUEUE_NAME   &quot;/LAQueue server&quot;
#define QUEUE_PERMISSIONS 0660
#define MAX_MESSAGES 10
#define MAX_MSG_SIZE 256
#define MSG_BUFFER_SIZE MAX_MSG_SIZE + 10

//int client_main (int argc, char **argv)
void *client_main (void *threadarg)
{
    char client_queue_name [64];
    lqd_t qd_server;
	lqd_t qd_client;   // queue descriptors
	


    // create the client queue for receiving messages from server
    sprintf (client_queue_name, &quot;/q-client-%d&quot;, getpid ());
	perror (&quot;Client: Hello World&quot;);

    struct lq_attr attr;

    attr.lq_flags = 0;
    attr.lq_maxmsg = MAX_MESSAGES;
    attr.lq_msgsize = MAX_MSG_SIZE;
    attr.lq_curmsgs = 0;

	// Create the client queue and connect to server queue
    if ((qd_client = lq_open (client_queue_name, O_RDONLY | O_CREAT, QUEUE_PERMISSIONS, &amp;attr)) == -1) {
        perror (&quot;Client: lq_open error (client)&quot;);
        exit (1);
    }

    if ((qd_server = lq_open (SERVER_QUEUE_NAME, O_WRONLY)) == -1) {
        perror (&quot;Client: lq_open error 2 args (server)&quot;);
        exit (1);
    }

    char in_buffer [MSG_BUFFER_SIZE];
    char out_buffer [MSG_BUFFER_SIZE];

	//Tell the server the name of the client message queue
	if (lq_send (qd_server, client_queue_name, strlen (client_queue_name), 0) == -1) {
		perror (&quot;Client: Not able to send client info to server&quot;);
	}


	int i = 0;
	
    // Run the client for a period of time.
	double TimeToRunInSecs = 0.4;
	clock_t c = clock();
	while(double(clock()-c)/CLOCKS_PER_SEC &lt; TimeToRunInSecs)
	{


		usleep(200);
		
		// Generate a series of buffers that contain lowercase letters
		//		and send the buffers to the server at differing priorities
		if (i &lt; 26)
		{
			for (int j=0; j &lt; 10; j++ )
				out_buffer[j] = (char)(&#39;a&#39;+i);
			out_buffer[10] = 0;
			int priority = i % 4;

			if (lq_send (qd_server, out_buffer, strlen (out_buffer), priority) == -1) {
				perror (&quot;Client: Not able to send message to server&quot;);
			}
		}
        // receive response from server
		int bufLen = 0;
        if ((bufLen = lq_receive (qd_client, in_buffer, 256, 0)) == -1) {
            perror (&quot;Client: lq_receive error&quot;);
            exit (1);
        }
		in_buffer[bufLen] = 0; 

        // display token received from server
		if (bufLen &gt; 0)
			printf (&quot;Client: Token received from server: %s\n&quot;, in_buffer);
		
		i++;

    }
	// Wrap up the quewue
	if (lq_unlink (client_queue_name) == -1) {
        perror (&quot;Client: lq_unlink - client&quot;);
        exit (1);
    }


	printf (&quot;Client: bye\n&quot;);

	return 0;

}</div>
        
        <div id="editor_6" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

void *client_main (void *threadarg);
</div>
        
        <div id="editor_7" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */
#include &lt;iostream&gt;
#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
#include &lt;string.h&gt;
#include &lt;sys/types.h&gt;

#include &lt;fcntl.h&gt;
#include &lt;sys/stat.h&gt;
#include &lt;mutex&gt;

#include &quot;lqueue.h&quot;
#include &quot;PQueue.h&quot;


typedef int lqd_t;

#define LQUEUE_TABLE_MAX 10
struct lqueue_table_entry
{
	char	lq_name[64];		// Queue name
	int		refCount;			// How many references are outstanding.
	PQueue* lq_ptr;				// Pointer to the queue object
};

lqueue_table_entry	lqueue_table[LQUEUE_TABLE_MAX];
int lqueue_table_cur = 0;

// mutex to lock critical region
std::mutex mylock;

lqd_t lq_open (const char *__name, int __oflag)
{
	for (int i=0; i &lt; LQUEUE_TABLE_MAX; i++)
		if(strcmp(lqueue_table[i].lq_name, __name) == 0)
			return i;
	return -1;
}
lqd_t lq_open (const char *__name, int __oflag, int mode, lq_attr *attr)
{
	if (__oflag &amp; O_CREAT)
	{
		// On first create, clear all the structures
		if (lqueue_table_cur &gt;= LQUEUE_TABLE_MAX)
			return -1;

		mylock.lock();

		if (lqueue_table_cur == 0)
		{
			for (int i=0; i &lt; LQUEUE_TABLE_MAX-1; i++)
				lqueue_table[i].lq_name[0] = 0;
				
		}
		int i = 0;
		for (i=0; i &lt; LQUEUE_TABLE_MAX; i++)
			if(strcmp(lqueue_table[i].lq_name, __name) == 0)
			{
				lqueue_table[i].refCount += 1;
				mylock.unlock();
				return i;
			}
		strcpy(lqueue_table[lqueue_table_cur].lq_name, __name);
		lqueue_table[lqueue_table_cur].refCount +=1;
		i = lqueue_table_cur;
		lqueue_table[i].lq_ptr = new PQueue();
		lqueue_table_cur += 1;
		mylock.unlock();
		return i;
	}
	mylock.unlock();
	return -1;
}
int lq_close (lqd_t __msgid)
{
	int i = __msgid;
	if(lqueue_table[i].lq_name[0] != 0)
	{
		mylock.lock();
		lqueue_table[i].refCount -= 1;
		if (lqueue_table[i].refCount == 0)
		{
			lqueue_table[i].lq_name[0] = 0;
			delete lqueue_table[i].lq_ptr;
		}
		mylock.unlock();
		return 0;
	}
	return 0;
}
int lq_send (lqd_t __msgid, const char *__msg, size_t __msg_len, unsigned int __msg_prio)
{
	mylock.lock();
	if(lqueue_table[__msgid].lq_name[0] == 0) {								// if msg_id is invalid, signal an error
		std::cout &lt;&lt; &quot;ls_send: non-queue&quot; &lt;&lt; std::endl;
		return -1;

	}

	char* local_buf = new char[__msg_len];
	memcpy(local_buf, __msg, __msg_len);
	local_buf[__msg_len] = 0;

	lqueue_table[__msgid].lq_ptr-&gt;push ((void *)local_buf, __msg_prio);
	
	mylock.unlock();
	return 0;
}
ssize_t lq_receive (lqd_t __msgid, char *__msg, size_t __msg_len, unsigned int *__msg_prio)
{
	ssize_t len = 0;
	
	if(lqueue_table[__msgid].lq_name[0] == 0)					// if msg_id is invalid, signal an error
		return -1;

	mylock.lock();

	char* local_buf = (char *)lqueue_table[__msgid].lq_ptr-&gt;top();
	if (local_buf == NULL)
	{
		mylock.unlock();		
		return len;
	} 
	len = strlen(local_buf);
	lqueue_table[__msgid].lq_ptr-&gt;pop();
	if(__msg_len &lt; (unsigned)len) {				// if msg_id is invalid, signal an error
		mylock.unlock();		
		return -1;		
	}
	memcpy(__msg, local_buf,  len);
	__msg[len] = 0;

	mylock.unlock();
	return len;
}
int lq_notify (lqd_t __msgid, const struct sigevent *__notification)
{
	return 0;
}
int lq_unlink (const char *__name)
{
	for (int i=0; i &lt; LQUEUE_TABLE_MAX; i++)
		if(strcmp(lqueue_table[i].lq_name, __name) == 0)
		{
			mylock.lock();
			lqueue_table[i].refCount -= 1;
			if (lqueue_table[i].refCount == 0)
			{
				lqueue_table[i].lq_name[0] = 0;
				delete lqueue_table[i].lq_ptr;
			}
			mylock.unlock();
			return 0;
		}
	return 0;
}
int lq_getattr (lqd_t __msgid, struct lq_attr *__mqstat)
{
	for (int i=0;i&lt;LQUEUE_TABLE_MAX; i++)
		if (lqueue_table[i].lq_ptr != NULL)
			std::cout &lt;&lt; i &lt;&lt; &quot;. &quot; &lt;&lt; lqueue_table[i].lq_name &lt;&lt; std::endl;
	return 0;
}
int lq_setattr (lqd_t __msgid, const struct lq_attr *__mqstat, struct lq_attr *__omqattr)
{
	return 0;
}</div>
        
        <div id="editor_8" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/* libc/sys/linux/include/mqueue.h - message queue functions */

/* Copyright 2002, Red Hat Inc. - all rights reserved */

// Modified by renameing &#39;mq_&#39; to &#39;lq_&#39;

#ifndef __LQUEUE_H
#define __LQUEUE_H

#include &lt;sys/types.h&gt;
#define __need_sigevent_t 1
#include &quot;siginfo.h&quot;

#include &lt;sys/fcntl.h&gt;

/* message queue types */
typedef int lqd_t;

struct lq_attr {
  long lq_flags;    /* message queue flags */
  long lq_maxmsg;   /* maximum number of messages */
  long lq_msgsize;  /* maximum message size */
  long lq_curmsgs;  /* number of messages currently queued */
};

#define lq_PRIO_MAX 16

/* prototypes */
//lqd_t lq_open (const char *__name, int __oflag, ...);
lqd_t lq_open (const char *__name, int __oflag);
lqd_t lq_open (const char *__name, int __oflag, int mode, lq_attr *attr);

int lq_close (lqd_t __msgid);
int lq_send (lqd_t __msgid, const char *__msg, size_t __msg_len, unsigned int __msg_prio);
//ssize_t lq_receive (lqd_t __msgid, char *__msg, size_t __msg_len, unsigned int *__msg_prio);
ssize_t lq_receive (lqd_t __msgid, char *__msg, size_t __msg_len, unsigned int *__msg_prio);
int lq_notify (lqd_t __msgid, const struct sigevent *__notification);
int lq_unlink (const char *__name);
int lq_getattr (lqd_t __msgid, struct lq_attr *__mqstat);
int lq_setattr (lqd_t __msgid, const struct lq_attr *__mqstat, struct lq_attr *__omqattr);

#endif /* __LQUEUE_H */
</div>
        
        <div id="editor_9" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*
 * LaQueue - sever.cpp 
 * A server for the LaQueue lab that opens a POSIX IPC message queue that accepts
 * text from a client, converts the text to upper case, and returns it to the client.
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

#include &lt;iostream&gt;
#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
#include &lt;string.h&gt;
#include &lt;sys/types.h&gt;

#include &lt;fcntl.h&gt;
#include &lt;sys/stat.h&gt;
//#include &lt;mqueue.h&gt;
#include &lt;unistd.h&gt;		//provides access to the POSIX operating system API
#include &lt;time.h&gt;
#include &lt;ctime&gt;
#include &lt;pthread.h&gt;

#include &quot;lqueue.h&quot;

class thread_data {
	public:
		int  thread_id;
		char *message;
};

#define SERVER_QUEUE_NAME   &quot;/LAQueue server&quot;
#define QUEUE_PERMISSIONS 0660
#define MAX_MESSAGES 10
#define MAX_MSG_SIZE 256
#define MSG_BUFFER_SIZE MAX_MSG_SIZE + 10

int letters[256];

//int server_main (int argc, char **argv)
void *server_main (void *threadarg)
{
	lqd_t qd_server = -1; 		// queue descriptors
	lqd_t qd_client = -1;		// queue descriptors
	
	char q_client_name[64];
    long token_number = 1; 	// next token to be given to client
	
	for (int i=0; i&lt;255;i++)	// A diagnostic record if necessary
		letters[i] = 0;
	
    printf (&quot;Server: Hello, World!\n&quot;);

    struct lq_attr attr;

    attr.lq_flags = 0;
    attr.lq_maxmsg = MAX_MESSAGES;
    attr.lq_msgsize = MAX_MSG_SIZE;
    attr.lq_curmsgs = 0;

    if ((qd_server = lq_open (SERVER_QUEUE_NAME, O_RDONLY | O_CREAT, QUEUE_PERMISSIONS, &amp;attr)) == -1) {
        perror (&quot;Server: lq_open (server)&quot;);
        exit (1);
    }
    char in_buffer [MSG_BUFFER_SIZE+2];
    char out_buffer [MSG_BUFFER_SIZE];
	int outLen = 0;
	//char *pt_buffer;

	std::cout &lt;&lt; &quot;Sever message queue open.&quot;  &lt;&lt; std::endl;


	double TimeToRunInSecs = 0.5;
	clock_t c = clock();
	while(double(clock()-c)/CLOCKS_PER_SEC &lt; TimeToRunInSecs)
	{
		
		usleep(1000);			// put a little load on the system so our queue code can process things
		
        // get the oldest message with highest priority
        if ((outLen = lq_receive (qd_server, in_buffer, MSG_BUFFER_SIZE, NULL)) == -1) {
            perror (&quot;Server: lq_receive&quot;);
        }

		//If there was data then process it.
		if (outLen &gt; 0)
		{
			//Check for the client queue information
			if (in_buffer[0] == &#39;/&#39;)
			{
				//Open the client queue for return messages
				strncpy(q_client_name, in_buffer,64);
				if ((qd_client = lq_open (q_client_name, O_WRONLY)) == -1) {
					perror (&quot;Server: Not able to open client queue&quot;);
					continue;
				}
				continue;
			}
			
			// Convert the string into output buffer and return to client
			strncpy(out_buffer, in_buffer,64);
			letters[(int)(out_buffer[0])]++;
			for(int i=0; ((i &lt; outLen) &amp;&amp; (i &lt; 64)); i++){
				out_buffer[i] = toupper(out_buffer[i]);
			}
		
			if (lq_send (qd_client, out_buffer, strlen (out_buffer), 0) == -1) {
				perror (&quot;Server: Not able to send message to client&quot;);
				continue;
			}
			
		}
		
        //printf (&quot;Server: response sent to client. %d. sq: %d. cq: %d.\n&quot;, token_number, qd_server, qd_client);
        token_number++;

    }		//end while loop
	printf (&quot;Server: exit.\n&quot;);

	// Clean up our message queue links
	if (lq_unlink (q_client_name) == -1) {
        perror (&quot;CServer: lq_unlink - client&quot;);
        exit (1);
    }

		
	if (lq_unlink (SERVER_QUEUE_NAME) == -1) {
        perror (&quot;Server: lq_unlink - server&quot;);
        exit (1);
    }

  
	return 0;
}</div>
        
        <div id="editor_10" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >void *server_main (void *threadarg);</div>
        
        <div id="editor_11" data-format="M"
            data-readonly-ranges='[]'
            class="tab-pane  editor"
            >/*	$OpenBSD: siginfo.h,v 1.6 1997/02/03 04:34:33 deraadt Exp $	*/

/*
 * Copyright (c) 1997 Theo de Raadt
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 * 3. All advertising materials mentioning features or use of this software
 *    must display the following acknowledgement:
 *	This product includes software developed by Theo de Raadt.
 * 4. The name of the author may not be used to endorse or promote products
 *    derived from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE AUTHOR ``AS IS&#39;&#39; AND ANY EXPRESS OR
 * IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES
 * OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
 * IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY DIRECT, INDIRECT,
 * INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT
 * NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
 * DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
 * THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
 * (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF
 * THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#ifndef _SYS_SIGINFO_H
#define _SYS_SIGINFO_H
#ifndef SI_USER
 
union sigval {
	int	sival_int;	/* integer value */
	void	*sival_ptr;	/* pointer value */
};
 
/*
 * Negative signal codes are reserved for future use for
 * user generated signals.
 */
#define SI_FROMUSER(sip)	((sip)-&gt;si_code &lt;= 0)
#define SI_FROMKERNEL(sip)	((sip)-&gt;si_code &gt; 0)
 
#define SI_NOINFO	32767	/* no signal information */
#define SI_USER		0	/* user generated signal via kill() */
#define SI_LWP		(-1)	/* user generated signal via lwp_kill()*/
#define SI_QUEUE	(-2)	/* user generated signal via sigqueue()*/
#define SI_TIMER	(-3)	/* from timer expiration */

#if !defined(_POSIX_C_SOURCE)
/*
 * The machine dependent signal codes (SIGILL, SIGFPE,
 * SIGSEGV, and SIGBUS)
 */
#define ILL_ILLOPC	1	/* illegal opcode */
#define ILL_ILLOPN	2	/* illegal operand */
#define ILL_ILLADR	3	/* illegal addressing mode */
#define ILL_ILLTRP	4	/* illegal trap */
#define ILL_PRVOPC	5	/* privileged opcode */
#define ILL_PRVREG	6	/* privileged register */
#define ILL_COPROC	7	/* co-processor */
#define ILL_BADSTK	8	/* bad stack */
#define NSIGILL		8

#define EMT_TAGOVF	1	/* tag overflow */
#define NSIGEMT		1

#define FPE_INTDIV	1	/* integer divide by zero */
#define FPE_INTOVF	2	/* integer overflow */
#define FPE_FLTDIV	3	/* floating point divide by zero */
#define FPE_FLTOVF	4	/* floating point overflow */
#define FPE_FLTUND	5	/* floating point underflow */
#define FPE_FLTRES	6	/* floating point inexact result */
#define FPE_FLTINV	7	/* invalid floating point operation */
#define FPE_FLTSUB	8	/* subscript out of range */
#define NSIGFPE		8

#define SEGV_MAPERR	1	/* address not mapped to object */
#define SEGV_ACCERR	2	/* invalid permissions */
#define NSIGSEGV	2

#define BUS_ADRALN	1	/* invalid address alignment */
#define BUS_ADRERR	2	/* non-existent physical address */
#define BUS_OBJERR	3	/* object specific hardware error */
#define NSIGBUS		3

#endif /* _POSIX_C_SOURCE */

/*
 * SIGTRAP signal codes
 */
#define TRAP_BRKPT	1	/* breakpoint trap */
#define TRAP_TRACE	2	/* trace trap */
#define NSIGTRAP	2

/*
 * SIGCLD signal codes
 */
#define CLD_EXITED	1	/* child has exited */
#define CLD_KILLED	2	/* child was killed */
#define CLD_DUMPED	3	/* child has coredumped */
#define CLD_TRAPPED	4	/* traced child has stopped */
#define CLD_STOPPED	5	/* child has stopped on signal */
#define CLD_CONTINUED	6	/* stopped child has continued */
#define NSIGCLD		6

#if 0
/*
 * SIGPOLL signal codes - not supported
 */
#define POLL_IN		1	/* input available */
#define POLL_OUT	2	/* output possible */
#define POLL_MSG	3	/* message available */
#define POLL_ERR	4	/* I/O error */
#define POLL_PRI	5	/* high priority input available */
#define POLL_HUP	6	/* device disconnected */
#define NSIGPOLL	6

/*
 * SIGPROF signal codes - not supported
 */
#define PROF_SIG	1	/* have to set code non-zero */
#define NSIGPROF	1
#endif

#define SI_MAXSZ	128
#define SI_PAD		((SI_MAXSZ / sizeof (int)) - 3)

#include &lt;sys/time.h&gt;

typedef struct {
	int	si_signo;			/* signal from signal.h */
	int	si_code;			/* code from above */
	int	si_errno;			/* error from errno.h */
	union {
		int	_pad[SI_PAD];		/* for future growth */
		struct {			/* kill(), SIGCLD, siqqueue() */
			pid_t	_pid;		/* process ID */
			union {
				struct {
					int	_uid;
					union sigval	_value;
				} _kill;
				struct {
					clock_t	_utime;
					int	_status;
					clock_t	_stime;
				} _cld;
			} _pdata;
		} _proc;
		struct {	/* SIGSEGV, SIGBUS, SIGILL and SIGFPE */
			long long	_addr;		/* faulting address */
			int	_trapno;	/* illegal trap number */
		} _fault;
#if 0
		struct {			/* SIGPOLL, SIGXFSZ */
			/* fd not currently available for SIGPOLL */
			int	_fd;		/* file descriptor */
			long	_band;
		} _file;
		struct {			/* SIGPROF */
			caddr_t _faddr;		/* last fault address */
			timespec _tstamp;	/* real time stamp */
			short	_syscall;	/* current syscall */
			char	_nsysarg;	/* number of arguments */
			char	_fault;		/* last fault type */
			long	_sysarg[8];	/* syscall arguments */
			long	_mstate[17];	/* exactly fills struct*/
		} _prof;
#endif
	} _data;
} siginfo_t;

#define si_pid		_data._proc._pid

#define si_status	_data._proc._pdata._cld._status
#define si_stime	_data._proc._pdata._cld._stime
#define si_utime	_data._proc._pdata._cld._utime
#define si_uid		_data._proc._pdata._kill._uid
#define si_value	_data._proc._pdata._kill._value
#define si_addr		_data._fault._addr
#define si_trapno	_data._fault._trapno
#define si_fd		_data._file._fd
#define si_band		_data._file._band

#define si_tstamp	_data._prof._tstamp
#define si_syscall	_data._prof._syscall
#define si_nsysarg	_data._prof._nsysarg
#define si_sysarg	_data._prof._sysarg
#define si_fault	_data._prof._fault
#define si_faddr	_data._prof._faddr
#define si_mstate	_data._prof._mstate

#if defined(_KERNEL)
void	initsiginfo __P((siginfo_t *, int, u_long, int, union sigval));
#endif

#endif	/* SI_USER - avoid conflict with Mac and Linux actual file */
#endif	/* _SYS_SIGINFO_H */</div>
        
        
    </div>
    <div id="sidebar_adunit_wrapper">
        <div class="col-sm-12 text-right" style="padding-bottom: 10px; z-index:9">
        <a href="#" onclick="hide_sidebar_adunit_wrapper();" style="color:white;"> close ad [x]</a></div>
        <div id="responsive_wwwonlinegdbcom" class="col-sm-12">
        </div>
        <!-- OnlineGDB_S2S_RightSideBar_ROS -->
<style>
	@media only screen and (min-width: 0px) and (min-height: 0px) {
		div[id^="bsa-zone_1724084929448-7_123456"] {
			min-width: 300px;
			min-height: 250px;
		}
	}
	@media only screen and (min-width: 640px) and (min-height: 0px) {
		div[id^="bsa-zone_1724084929448-7_123456"] {
			min-width: 300px;
			min-height: 250px;
		}
	}
</style>

        <div id="bsa-zone_1724084929448-7_123456"></div>
        
        
    </div>
</div> 
</div>
                        <!-- middle top end -->
                    </div>
                    <div class="split-pane-divider" id="my-divider1"></div>
                    <div class="split-pane-component" id="bottom-component">
                        <div id="input_output_pan">
                        <div class="pan_control_button_bar">
                        <button onclick="toggle_bottom_pane_size_hide()">
                            <span class="control_btn btn_hide glyphicon glyphicon-chevron-down" title="Hide"></span> 
                        </button>
                        <button onclick="toggle_bottom_pane_size()">
                            <span class="control_btn btn_minmax glyphicon glyphicon-resize-full" title="Maximize"></span> 
                        </button>  
                        <button onclick="toggle_input_output_pan_orientation()">
                            <span class="control_btn btn_position glyphicon glyphicon-object-align-top" title="Vertical Position"></span> 
                        </button>     
                        <button onclick="ide.openTerminalSettings()">
                            <span class="control_btn btn_settings glyphicon glyphicon-cog" title="Terminal Settings"></span> 
                        </button>
                        <button onclick="copy_output()">
                            <span class="control_btn btn_copy glyphicon glyphicon-copy" title="Copy output to clipboard"></span> 
                        </button>
                    </div>
                    <div id="popup-terminal-settings" style="position:absolute; display:none; left:0px; top:25px; z-index:123;">
                        <div style="background-color:#f0ad4e;padding: 5px 10px;">
                                <form class="form-inline" role="form">
                                    <div class="form-group">
                                        <label for="settings-terminal-theme">Terminal Theme:</label>
                                        <select id="settings-terminal-theme">
                                            <option value="dark">Dark</option>
                                            <option value="light">Light</option>
                                        </select>
                                    </div>
                                </form>
                            <p>
                                <form class="form-inline" role="form">
                                    <div class="form-group">
                                        <label for="settings-terminal-font-size">Font size:</label>
                                        <select id="settings-terminal-font-size">
                                            <option value="10">Small</option>
                                            <option value="14" selected='selected'>Medium</option>
                                            <option value="18">Large</option>
                                        </select>
                                    </div>
                                </form>
                            <p>
                                <form class="form-inline" role="form">
                                    <div class="form-group">
                                        <label for="settings-terminal-font-weight">Font Weight:</label>
                                        <select id="settings-terminal-font-weight">
                                            <option value="normal" selected='selected'>Normal</option>
                                            <option value="bold">Bold</option>
                                        </select>
                                    </div>
                                </form>
                            <div>
                                <p>
                                    <button type="button" class="btn btn-default btn-sm" style="width:100%;" onclick="ide.closeTerminalSettings();">Done</button>
                            </div>
                        </div>
                    </div>
                        <!-- middle bottom start -->
                         <div id="console-wrapper" style="">
    <div id="console-fadder">
        <center><img src="/public/img/loading.gif"><img>
        <div class="msg-wrapper"><h4 class="msg">Compiling Program...</h4></div>
        </center>
    </div>
    <div id="console-title-bar">
        <ul class="nav nav-tabs nav-justified">
            <li class="active tab-input"><a data-toggle="tab" href="#tab-stdin">input</a></li>
            <li class="tab-stdout" style="display:none"><a data-toggle="tab" href="#tab-stdout">stdout</a></li>
            <li class="tab-stderr" style="display:none"><a data-toggle="tab" href="#tab-stderr">stderr</a></li>
            <li class="tab-debug" style="display:none"><a data-toggle="tab" href="#tab-debug-console">Debug Console</a></li>
        </ul>
    </div>
    <div id="console-content" class="tab-content">
        <div id="tab-stdin" class="tab-pane fade in active">
            <div id="stdin-wrapper" style="z-index:10;position:absolute;width:100%;height:100%;">
            <div style="height:37px; padding:5px 10px;  position:absolute;left:0px;right:0px;">
            <span style="float:left;width:20%;text-overflow: ellipsis;max-height:100%;overflow:hidden">Command line arguments:</span> <span style="display: block;"><input id="cmd_line_args" style="width:80%" name="cmd_line_args"  value=""/><br>
            </span></div>
            <div class="well"  style="position:absolute; padding-top:0px; width:100%;top:37px; bottom:0px;border-radius:0px;padding:9px;">
                <div style="z-index:1">
                Standard Input: 
                <input type="radio" id="input_method_interactive" name="input_method" value="interactive"  checked> Interactive Console
                    <input style="margin-left:50px;" type="radio" id="input_method_text" name="input_method" value="text"    > Text<br>
                </div>
                    <div id="ad_unit_bottom_wrapper">
                        <div id="ad_unit_bottom">
                            
                            
                            <!-- /8691100/OnlineGDB_S2S_Leaderboard_BTF -->
                            <div id=bsa-zone_1573224210072-0_123456></div>
                            <!--<div id="native-banner" class="native-standard"></div>-->
                            
                            <a href="/upgrade-premium" target="_blank" type="button" class="close" data-dismiss="modal" title="Remove Ads" style="position:absolute; top:0; right:0;">×</a>
                            
                        </div>
                    </div>
                    <textarea class="form-control" id="stdinput" placeholder="Enter input to program here" style="height:100%; resize: none;  display:none " ></textarea>
            </div>
            </div>
            <div id="interactive-terminal-container" style="position:absolute; margin:0px;top:0px; bottom:0px; left:0px; right:0px;" class="col-sm-121"></div>

        </div>
        <div id="tab-stdout" class="tab-pane fade">
            <div id="stdout-wrapper" class="well" style="border:none;height:100%;border-radius:0px;padding:9px; margin:0px;"><span id="ide-run-result"></span>
                <div id="stdout-container" style="position: absolute;    top: 30px;    bottom: 0px;    left: 10px;   right: 10px;">
                <pre class="msg" style="position: absolute;    top: 0px;    bottom: 0px;    left: 0px;    right: 0px;background-color: white;"></pre>
                </div>
            </div>
        </div>
        <div id="tab-stderr" class="tab-pane fade">
            <div id="stderr-wrapper" class="well" style="border:none;height:100%;border-radius:0px;padding:9px; margin:0px;"><span id="ide-compile-result"></span>
                <div id="stderr-container" style="position: absolute;    top: 30px;    bottom: 0px;    left: 10px;   right: 10px;">
                <pre class="msg" style="position: absolute;    top: 0px;    bottom: 0px;    left: 0px;    right: 0px;"></pre>
                </div>
            </div>
        </div>
        <div id="tab-debug-console" class="tab-pane fade">
            <div id="debug-console" style="border:none; height:100%; border-radius:0px;padding:0px; margin:0px;">
                <div class="inactive-content" style="color:#bdbdbd; padding-top:15px; text-align:center">
                    <h4>
                    Program is not being debugged. Click "Debug" button to start program in debug mode.
                        </h4>
                </div>
                <span id="debug-bar" style="display:none">
                    <button type="submit" id="debug_btn_run" class="btn btn-success" disabled="true" onclick="ide.debug('run')"><span class="glyphicon glyphicon-eject" aria-hidden="true" title="start"></span> start</button>
                    <button type="submit" id="debug_btn_pause" class="btn btn-warning" disabled="true" onclick="ide.debug('interrupt')"> <span class="glyphicon glyphicon-pause" aria-hidden="true" title="interrupt"></span> pause</button>
                    <button type="submit" id="debug_btn_cont" class="btn btn-primary" disabled="true" onclick="ide.debug('continue')"> <span class="glyphicon glyphicon-play" aria-hidden="true" title="continue"></span> continue</button>
                    <button type="submit" id="debug_btn_next" class="btn btn-primary" disabled="true" onclick="ide.debug('next')"> <span class="glyphicon glyphicon-step-forward" aria-hidden="true" title="next/step over"></span> step over</button>
                    <button type="submit" id="debug_btn_step" class="btn btn-primary" disabled="true" onclick="ide.debug('step')"> <span class="glyphicon glyphicon-forward" aria-hidden="true"  title="step into"></span> step into</button>
                    <button type="submit" id="debug_btn_finish" class="btn btn-primary" disabled="true" onclick="ide.debug('finish')"> <span class="glyphicon glyphicon-fast-forward" aria-hidden="true"  title="finish/step out"></span> step out</button>
                    
                    <a class="btn btn-success" href="https://www.onlinegdb.com/blog/brief-guide-on-how-to-use-onlinegdb-debugger/" target="_blank"> <span class="glyphicon glyphicon-info-sign" aria-hidden="true" title="Help : How to use debugger?"></span> help</a>
                    
                    </span>
                <div class="col-sm-121 active-content" style="position: absolute;    top: 24px;    bottom: 0px;    left: 0px;    right: 0px;">
                <div id="terminal-container" class="col-sm-12"></div>
                </div>

            </div>
        </div>
    </div>

</div>
                        <!-- middle bottom end -->
                        </div>
                    </div>
                </div>
            </div>
            <div class="split-pane-divider" id="my-divider2"></div>
            <div class="split-pane-component" id="right-right-component">                
                <!-- right component start -->
                <div class="col-sm-41" id="debug-pan" style="background-color:#bdbdbd">
                    <div class="panel-group">
  <div class="panel panel-default">
    <div class="panel-heading">
      <h4 class="panel-title">
        <a data-toggle="collapse" class="collapse-toggle" href="#debug_window_call_stack">Call Stack</a>
      </h4>
    </div>
    <div id="debug_window_call_stack"  class="collapse in">
        <div class="table-responsive"><table class="table table-bordered">
       <thead> <tr><th>#</th><th>Function</th><th>File:Line</th></tr></thead>
       <tbody></tbody>
       </table></div>
</div>
  </div>

  <div class="panel panel-default">
    <div class="panel-heading">
      <h4 class="panel-title">
        <a data-toggle="collapse" class="collapse-toggle" href="#debug_window_local_variables">Local Variables</a>
      </h4>
    </div>
    <div id="debug_window_local_variables" class="collapse in">
        <div class="table-responsive"><table class="table table-bordered">
       <thead> <tr><th>Variable</th><th>Value</th></tr></thead>
       <tbody></tbody>
       </table></div>
</div>
</div>

<div class="panel panel-default panel-registers">
    <div class="panel-heading">
      <h4 class="panel-title">
        <a data-toggle="collapse" class="collapse-toggle" href="#debug_window_registers">Registers</a>
      </h4>
    </div>
    <div id="debug_window_registers" class="collapse in">
        <div class="table-responsive"><table class="table table-bordered">
       <thead> <tr><th>Register</th><th>Value</th></tr></thead>
       <tbody></tbody>
       </table></div>
</div>
</div>

<div class="panel panel-default panel-display-expression">
    <div class="panel-heading">
      <h4 class="panel-title">
        <a data-toggle="collapse" class="collapse-toggle" href="#debug_window_display_expression">Display Expressions</a>
      </h4>
    </div>
    <div id="debug_window_display_expression" class="collapse in">
    <div class="table-responsive">
        <table class="table table-bordered" style="margin-bottom:0px">
       <thead><tr><th>Expression</th><th>Value</th><th></th></tr></thead>
       <tbody>
       </tbody>
       </table>
       <input id="input_watch_expr" class="col-sm-12" placeholder="Enter expression to watch"/>
    </div>
</div>
</div>

<div class="panel panel-default">
    <div class="panel-heading">
      <h4 class="panel-title">
        <a data-toggle="collapse" class="collapse-toggle" href="#debug_window_breakpoints">Breakpoints and Watchpoints</a>
      </h4>
    </div>
    <div id="debug_window_breakpoints" class="collapse in">
        <div class="table-responsive"><table class="table table-bordered">
       <thead><tr><th></th><th>#</th><th>Description</th><th></th></tr></thead>
       <tbody></tbody>
       </table></div>
</div>
</div>

  </div>
</div>

<div id="debugger-value-tooltip"></div> 
                <!-- right component end -->
            </div>
        </div>
        <div class="right-sidebar">
            <span id="right-sidebar-close" class="btn btn-info glyphicon glyphicon-menu-right" ></span>
                

        </div>
    
    
    <script>
        
            $(document).ready(function () {
                    rrweb.record({
                        emit(event) {
                            
                            rr_events.push(event);
                            
                        },
                    });
            });
        
        $(document).ready(function() {
            $("#ide-split-pane").on('splitpaneresize', adjustDebugPanSize);
            $(window).on('resize', adjustDebugPanSize);

            Mousetrap.bind('f8', function() { trace_event('Key-F8'); $('#control-btn-debug').click(); return false;});
            Mousetrap.bind("f9", function() { trace_event('Key-F9'); $('#control-btn-run').click(); return false;});
            Mousetrap.bind(['command+s', 'ctrl+s'], function() { trace_event('Key-Ctrl+S'); $('#control-btn-save').click(); return false; });
            Mousetrap.bind(['command+b', 'ctrl+b'], function() { trace_event('Key-Ctrl+B'); $('#control-btn-beautify').click(); return false; });
            Mousetrap.bind(['command+m', 'ctrl+m'], function() { trace_event('Key-Ctrl+M'); $('#control-btn-newfile').click(); return false; });
        
            var editor = $("#multi_editor_container").editor();
            editor.setModeForLang($("#lang-select").val());

            

            
            
            

            editor.addEventListener('breakpoint_set', function (e) { 
                var bp = e.breakpoint;
                ide.setBreakpoint(bp);
            });
            editor.addEventListener('breakpoint_unset', function (e) { 
                var bp = e.breakpoint;
                ide.clearBreakpoint(bp);
            });
            $("#control-btn-newfile").on('click', function(){
                editor.new_editor();
                //track_event('control_menu', 'newfile');
            });

            $("#control-btn-upload").on('click', function(){
                ide.upload_file();
                //track_event('control_menu', 'upload');
            });
            $("#control-btn-save").on('click', function(){
                saveCode({show_dest_folder:true});
                //track_event('control_menu', 'save');
            });  

            ide.editor = editor;    
            //these guys can work after editor is initialized
            enable_btn('control-btn-',['save','share','beautify','download']);      
        });
        
        /*
        ace.require("ace/ext/language_tools");
        var editor = ace.edit("editor1");
        var editor2 = ace.edit("editor2");
        editor.getSession().setTabSize(4);
        editor.setFontSize('medium');
        editor.setTheme("ace/theme/idle_fingers");
        editor.getSession().setMode("ace/mode/c_cpp");
        // enable autocompletion and snippets
        editor.setOptions({
            enableBasicAutocompletion: true,
            enableSnippets: true,
            enableLiveAutocompletion: true
        });
        editor.on("guttermousedown", function(e){ 
           // if(!ide.gdbstarted) return;
            var Range = ace.require('ace/range').Range;

            var target = e.domEvent.target; 
            if (target.className.indexOf("ace_gutter-cell") == -1) 
                return; 

            if (e.clientX > 25 + target.getBoundingClientRect().left) 
                return; 

            var row = e.getDocumentPosition().row 

            if (target.className.indexOf("ace_breakpoint") == -1)
                ide.setBreakpoint(row+1, true);//e.editor.session.setBreakpoint(row)
            else
                ide.clearBreakpoint(row+1, true);//e.editor.session.clearBreakpoint(row)
            e.stop() 
        }); 
        
        editor.addBreakpoint = function(line, breaknumber) {
            if(!editor.breakpointList){
                editor.breakpointList = [];
            }
            editor.breakpointList[breaknumber] = line;
            console.log(editor.breakpointList);
        }
        */
        
        var project_uid = "dummy";
        var project_snippet_type = null;
        
        
    </script>
    
    <script>
        /*_native.init("CK7DC2JE", {
          targetClass: 'native-js'
        });*/
        </script>
<script>
    function track_event(arg1, arg2){
        //if(typeof ga !== 'undefined' && ga) ga('send', 'event', arg1, arg2);
        if(gtag)
        gtag('event', arg2, {
        'event_category': arg1
        });
    }

    function is_mobile(){
        return $('#mobile_test_element').css('display')=='none';
    }
    (function () {
        if(no_ads) return;

        if(screen && screen.width > 1200)
        {
          if(typeof _bsa !== 'undefined' && _bsa) {
            _bsa.init('responsive', 'CW7D627U', 'placement:wwwonlinegdbcom', { target: "#responsive_wwwonlinegdbcom" });
          }
        } else {
            
            ('BSA No Sidebar AdUnit', 'bsa_no_sidebar_adunit');
        }

        if (typeof _bsa !== 'undefined' && _bsa) {
            /*_bsa.init('custom', 'CK7DC2JE', 'placement:onlinegdbcom', {
                target: '#native-inline',
                template: '<a href="##link##" target="_blank" rel="noopener" rel="nofollow"><div class="sponsor">Sponsor</div><div class="native-description">##company## — ##description##</div></a>'
            });*/
            
            if(!is_mobile()) {

            _bsa.init('custom', 'CK7I6K7M', 'placement:onlinegdbcom-top', {
                target: '#native-inline',
                template: `<a href="##link##" target="_blank" rel="noopener" rel="nofollow"><div class="sponsor">Sponsor</div><div class="native-description">##company## — ##description##</div></a>
                <a href="/upgrade-premium" target="_blank" type="button" class="close" data-dismiss="modal" style="color: white;opacity: 1;" title="Remove Ads">×</a>`
            });
            }
            if(!do_fallback_ad_check) {
            _bsa.init('custom', 'CK7DC2JE', 'placement:onlinegdbcom-banner', {
                target: '#native-banner',
                template: `
            <a href="##link##" class="native-banner" style="background: linear-gradient(-30deg, ##backgroundColor##E5, ##backgroundColor##E5 45%, ##backgroundColor## 45%) #fff;">
              <div class="native-main">
                <img class="native-img" img src="##logo##">
                <div class="native-details" style="color: ##textColor##">
                  <span class="native-company">Sponsored by ##company##</span>
                  <span class="native-desc">##description##</span>
                </div>
                <span class="native-cta" style="color: ##ctaTextColor##; background-color: ##ctaBackgroundColor##;">##callToAction##</span>
              </div>
            </a>
            <a class="native-via" href="##adViaLink##">Ads via BuySellAds</a>
            `
            });
            }
        } else {
            track_event('BSA Undefined', 'bsa_undefined');
        }
    })();
</script>

<script>
    /*
    _bsa.init('custom', 'CVADC53U', 'placement:onlinegdbcom', {
        target: '.native-js',
        template: '<a href="##link##" target="_blank" rel="noopener" rel="nofollow"><span class="sponsor">Sponsor</span> ##company## — ##description##</a>'
    });*/

    function fallback_native_top(){
        return false;
        
        return false;
        
    }
    function process_no_bottom_adunit() {
        return;
        if(!do_fallback_ad_check) return;
        var script = document.createElement("script"); 
        script.src = "https://cdn.thisiswaldo.com/static/js/5831.js"; 
        script.type = "text/javascript"; 
        document.getElementById("ad_unit_bottom_wrapper").appendChild(script);
    }
    function display_optimize_ad(){
        // When initializing the web page
        window.optimize = window.optimize || { queue: [] };
        // ...later
        
        //return;
        
        
        var random_boolean = Math.random() < 0.5;
        var video_ad = random_boolean;
        console.log("optimize:", window.optimize, video_ad);
        var ad_tag_id = "bsa-zone_1724084929448-7_123456_1";
        if(video_ad){
            track_event('BSA Push Video Sidebar AdUnit', 'bsa_push_video_sidebar_adunit');
            ad_tag_id = "bsa-zone_1734365016557-4_123456";
        } else {
            track_event('BSA Push Banner Sidebar AdUnit', 'bsa_push_banner_sidebar_adunit');
            ad_tag_id = "bsa-zone_1724084929448-7_123456_1";
        }

        $("#sidebar_adunit_wrapper").append(`<div id="${ad_tag_id}"></div>`)
        window.optimize.queue.push(() => {
            window.optimize.push(ad_tag_id);
        });

    }
    function BSANativeCallback(data) {
        if (data.segment=="placement:onlinegdbcom-top") {
            if((data.ads && data.ads.length > 0) || fallback_native_top())  {
                $("#editor-container").css('top', '37px');
                $("#editor_1").css('top', '57px');
                $("#title-bar").css('padding-top', '5px');
                $("#title-bar").css('padding-bottom', '5px');
                track_event('BSA Top AdUnit', 'bsa_top_adunit');
            } else {
                track_event('BSA No Top AdUnit', 'bsa_no_top_adunit');
            }
        } else if (data.segment=="placement:onlinegdbcom-banner") {
            if(data.ads && data.ads.length > 0) {
                track_event('BSA Bottom AdUnit', 'bsa_bottom_adunit');
            } else {
                process_no_bottom_adunit();
                track_event('BSA No Bottom AdUnit', 'bsa_no_bottom_adunit');
            }
        } else if(data.segment == "placement:wwwonlinegdbcom"){
            if((data.ads && data.ads.length > 0))  {
                show_sidebar_adunit_wrapper();
                $("#responsive_wwwonlinegdbcom").click(function(){
                    console.log("ad is clicked");
                    set_clarity_tag("sidebar_ad_clicked","true");
                });
                track_event('BSA Sidebar AdUnit', 'bsa_sidebar_adunit');
            } else {
                console.log("trying alternative ad");//
                show_sidebar_adunit_wrapper();
                display_optimize_ad();
                //hide_sidebar_adunit_wrapper();
                track_event('BSA No Sidebar AdUnit', 'bsa_no_sidebar_adunit');
            }
        }else{
            track_event('BSA No AdUnit', 'bsa_no_adunit');
        }
    }
</script>

    

<!--<script src="//control.mockingfish.com/js/011503.js"></script>-->



    </div>
</div>
        </div>
    </div>
        </div>

    <!-- Runtime exceeds reason Modal -->
    <div id="runtimeModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Possible reasons for Runtime Exceed error</h4> </div>
                <div class="modal-body">
                    <p>
                    <ol>
                        <li>If your program is reading input from standard input and you forgot to provide input via stdin.</li>
                        <li>Your program contains infinite loop, which may never break.</li>
                        <li>Your program contains infinite recursive function calls.</li>
                        <li>May be your program is trying to process large data and it takes much time to process</li>
                    </ol>
                </div>
                <div class="modal-footer">
                    <button type="button" class="btn btn-default" data-dismiss="modal">ok</button>
                </div>
            </div>
        </div>
    </div>
    <!-- generic modal -->
    <div id="genericModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close modal-btn-close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title"></h4> </div>
                <div class="modal-body">
                </div>
                <div class="modal-footer">
                    <button type="button" class="ok-btn btn btn-default" data-dismiss="modal">Ok</button>
                </div>
            </div>
        </div>
    </div>
    <!-- New Version Available Modal -->
    <div id="newVersionModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">New Version Available</h4> </div>
                <div class="modal-body">
                    <p>
                    New Version of OnlineGDB is available. Please save your data and refresh page to update.
                </div>
                <div class="modal-footer">
                    <button type="button" class="btn btn-default" data-dismiss="modal">Ok</button>
                </div>
            </div>
        </div>
    </div>
    <!-- Console Output Modal -->
    <div id="consoleOutputModal" class="modal fade" role="dialog">
        <div class="modal-dialog" style="width:700px; height:90%">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Running Turbo C Project</h4> </div>
                <div class="modal-body">
                    <div class="dosbox-container">
                    <canvas id="jsdos">
                    </canvas>
                    </div>
                </div>
            </div>
        </div>
    </div>
    <!-- Code Save Modal -->
    <div id="saveCodeModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Save Project</h4> </div>
                <div class="modal-body">
                    <div>
                        <form>
                        <div class="form-group">
                            <label for="name" class="name_label">Name of Project:</label>
                            <input type="text" class="form-control" id="project_name" value="">
                        </div>
                        
                        <div class="form-group destination_folder" style="display:none">
                            <div class="input-group">
                                <span class="input-group-addon" ><b>Destination Folder</b></span>
                                
                                <input type="text" class="form-control" id="project_dest_fname" value="My Projects" readonly/>
                                <input type="hidden" class="form-control" id="project_dest_fid" value="">
                                
                                <span class="input-group-addon"><button type="button" onclick="changeProjectDestinationFolder()">Change</button></span>
                            </div>                            
                        </div>

                        <button type="button"  class="btn btn-default btn_save">Save</button>
                        <span class="error_message" style="color:red"></span>
                        </form>
                    </div>
                </div>
            </div>
        </div>
    </div>
    <!-- Compile Flags Modal -->
    <div id="compilerFlagsModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close hide" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Extra Compiler Flags</h4> </div>
                <div class="modal-body">
                    <div>
                        <form>
                        <div class="form-group">
                            <label for="name" class="name_label"></label>
                            <input type="text" class="form-control" id="compiler_flags" placeholder="You can set extra compiler flags here. Leave this empty if you don't know about it." value="">
                        </div>
                        <button type="button"  class="btn btn-default btn_save" data-dismiss="modal">Ok</button>
                        </form>
                    </div>
                </div>
            </div>
        </div>
    </div>
    <!-- Delete file Modal -->
    <div id="deleteFileModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <center><h4 class="modal-title">Are you sure you want to delete file `<span id='delete_file_name'></span>`?</h4> 
                    </center>
                    </div>
                <div class="modal-body">
                    <center>
                        <button type="button" class="btn btn-default btn-ok">Yes</button>
                        <button type="button" class="btn btn-default" data-dismiss="modal">No</button>
                    </center>
                </div>
            </div>
        </div>
    </div>
    <!-- generic confirm Modal -->
    <div id="confirmModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <center><h4 class="modal-title"></h4></center>
                    </div>
                <div class="modal-body">
                    <center>
                        <button type="button" class="btn btn-default btn-ok">Yes</button>
                        <button type="button" class="btn btn-default" data-dismiss="modal">No</button>
                    </center>
                </div>
            </div>
        </div>
    </div>
     <!-- New file Modal -->
    <div id="newFileModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">New File</h4> </div>
                <div class="modal-body">
                    <div>
                        <form>
                        <div class="form-group">
                            <label for="name">Name of new file:</label>
                            <input type="text" class="form-control" id="new_file_name" value="untitled">
                        </div>
                        <button type="button" class="btn btn-default btn-ok">ok</button>
                        <span class="error_message"></span>
                        </form>
                    </div>
                </div>
            </div>
        </div>
    </div>
    <!-- Rename file Modal -->
    <div id="renameFileModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Rename File</h4> </div>
                <div class="modal-body">
                    <div>
                        <form>
                        <div class="form-group">
                            <label for="name">Name:</label>
                            <input type="text" class="form-control" id="edit_file_name" value="">
                        </div>
                        <button type="button" class="btn btn-default btn-ok">ok</button>
                        <button type="button" class="btn btn-default" data-dismiss="modal">cancel</button>
                        <span class="error_message"></span>
                        </form>
                    </div>
                </div>
            </div>
        </div>
    </div>
    <!-- Code Share Modal -->
    <div id="shareCodeModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Share Link</h4> </div>
                <center class="msg">source code is copied to below link.</center>
                <div class="modal-body" style="text-align:center">
                    <p></p>
                </div>
            </div>
        </div>
    </div>
    <!-- Server disconnected Modal -->
    <div id="serverDisconnectedModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Lost connection to server</h4> </div>
                <div class="modal-body">
                    <p>Oops! Connection to server is lost. Please refresh the page to reconnect.</p>
                </div>
                <div class="modal-footer">
                    <button type="button" class="btn btn-default" data-dismiss="modal">ok</button>
                </div>
            </div>
        </div>
    </div>
    <script type="text/html" id="datetimepicker_template">
        <input type="hidden" class="date_value" value=""/>
        <div class="form-group">
            <div class='input-group date datetimepicker_template'>
                <input type='text' class="form-control" readonly/>
                <span class="input-group-addon">
                    <span class="glyphicon glyphicon-calendar"></span>
                </span>
            </div>
        </div>
    </script>
    
    <script type="text/html" id="moveproject_template">
        <div class="template_loading">
            <center><img src="/public/img/loading.gif"><img></center>
        </div>
        <div class="template_body">
            <div class="input-group">
            <span class="input-group-addon" id="basic-addon1">Filter</span>
            <input type="text" class="form-control search" placeholder="filter term" aria-describedby="basic-addon1">
            </div>

            <div class="jstree well">
            </div>
            <span class="label label-default">Selected Destination:</span>
            <span class="output">
            </span>
            <input type="hidden" class="selected_folder_id"/>
            <input type="hidden" class="selected_folder_name"/>
        
        </div>
    </script>
    
    
    <script type="text/html" id="duedate_expired_template">
        <p>Seems like you are late, as submission due date already expired. Please contact your teacher if you want to extend due date.</p>
        <span class="request_btn_wrapper"></span>
    </script>
    
    <!-- Debugging session stopped Modal -->
    <div id="myModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Debug session stopped</h4> </div>
                <div class="modal-body">
                    <p>Debug session is being stopped due to inactivity.</p>
                </div>
                <div class="modal-footer">
                    <button type="button" class="btn btn-default" data-dismiss="modal">ok</button>
                </div>
            </div>
        </div>
    </div>
    <!-- Debugging session stopped Modal -->
    <div id="noDebugPythonModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <center>
                    <h4 class="modal-title">Debug mode for <span class="lang">python</span> program is not yet supported.</h4> 
                    </center>
                    </div>
                    
                <div class="modal-footer">
                    <center>
                    <button type="button" class="btn btn-default" data-dismiss="modal">ok</button>
                    </center>
                </div>
            </div>
        </div>
    </div>
    <!-- login form modal -->
    <div id="loginModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Login to your account</h4> </div>
                <div class="modal-body">
                    <div style="width:100%">
                    <div class="omb_login">
                        <h3 class="omb_authTitle">Login with
                            <!--or <a href="#" style="font-size:24px; color:#337ab7">Sign up</a></h3>-->
                            <div class="row omb_row-sm-offset-31 omb_socialButtons">
                                <div class="col-xs-4">
                                    <a href="#" onclick="login('googleplus')" class="btn btn-lg btn-block omb_btn-google">
                                        <i class="fa fa-facebook visible-xs"></i>
                                        <span class="hidden-xs">Google+</span>
                                    </a>
                                </div>
                                <div class="col-xs-4">
                                    <a href="#" onclick="login('facebook')" class="btn btn-lg btn-block omb_btn-facebook">
                                        <i class="fa fa-twitter visible-xs"></i>
                                        <span class="hidden-xs">Facebook</span>
                                    </a>
                                </div>
                                <div class="col-xs-4">
                                    <a href="#" onclick="login('github')" class="btn btn-lg btn-block omb_btn-github">
                                        <i class="fa fa-google-plus visible-xs"></i>
                                        <span class="hidden-xs">Github</span>
                                    </a>
                                </div>
                            </div>
                    </div>
                    </div>
                </div>
            </div>
        </div>
    </div>
    
    <!-- Run session stopped Modal -->
    <div id="myModalRun" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Run Console session stopped</h4> </div>
                <div class="modal-body">
                    <p>Run Console is being stopped due to inactivity.</p>
                </div>
                <div class="modal-footer">
                    <button type="button" class="btn btn-default" data-dismiss="modal">ok</button>
                </div>
            </div>
        </div>
    </div>
    <!-- Add University Modal -->
    <div class="modal fade" id="myModalAddUniversity" role="dialog">
  <div class="modal-dialog">
    <div class="modal-content">
      <div class="modal-header">
        <button type="button" class="close" data-dismiss="modal" aria-label="Close"><span aria-hidden="true">&times;</span></button>
        <h4 class="modal-title" id="myModalLabel">Add School/University/Institute</h4>
      </div>
      <form method="post" action="/university">
      <div class="modal-body">
	   <div class="form-group">
		   <label for="university_name">School/University/Institute Name<span class="text-danger">*</span></label>
            <input type="text" class="form-control" name="university_name" id="university_name" placeholder="Enter university" required>
          </div>
	  <div class="form-group">
		  <label for="state">State<span class="text-danger">*</span></label>
            <input type="text" class="form-control" name="state" id="state" placeholder="State" required>
          </div>
	  <div class="form-group">
      	            <label for="country">Country<span class="text-danger">*</span></label>
		  <select  class="selectpicker border rounded form-control h-50" name="country"  data-width="100%" data-show-subtext="true" data-live-search="true" required>
			  <option data-hidden="true" value="">Select Country</option>
			
                        </select>
	</div>
      </div>

      <div class="modal-footer">
        <button type="button" class="btn btn-default" data-dismiss="modal">Close</button>
        <button type="button" class="btn btn-success" onclick="addNewUniversity()">Submit</button>
      </div>
      </form>
    </div>
  </div>
</div>
    <!-- Editor Info Modal -->
    <div id="infoModal" class="modal fade" role="dialog">
        <div class="modal-dialog">
            <!-- Modal content-->
            <div class="modal-content">
                <div class="modal-header">
                    <button type="button" class="close" data-dismiss="modal">&times;</button>
                    <h4 class="modal-title">Keyboard Shortcuts</h4> </div>
                <div class="modal-body"> <pre><b>IDE Shortcuts:</b>
New file : Ctrl-M
Run Code : F9
Debug Code : F8
Save Project : Ctrl-S
Beautify Code : Ctrl-B
Settings Menu : Ctrl-Shift-S
Info : Ctrl-I

<b>Editor Shortcuts:</b>
showSettingsMenu : Ctrl-,
goToNextError : Alt-E
goToPreviousError : Alt-Shift-E
selectall : Ctrl-A
gotoline : Ctrl-L
fold : Alt-L|Ctrl-F1
unfold : Alt-Shift-L|Ctrl-Shift-F1
toggleFoldWidget : F2
toggleParentFoldWidget : Alt-F2
foldOther : Alt-0
unfoldall : Alt-Shift-0
findnext : Ctrl-K
findprevious : Ctrl-Shift-K
selectOrFindNext : Alt-K
selectOrFindPrevious : Alt-Shift-K
find : Ctrl-F
overwrite : Insert
selecttostart : Ctrl-Shift-Home
gotostart : Ctrl-Home
selectup : Shift-Up
golineup : Up
selecttoend : Ctrl-Shift-End
gotoend : Ctrl-End
selectdown : Shift-Down
golinedown : Down
selectwordleft : Ctrl-Shift-Left
gotowordleft : Ctrl-Left
selecttolinestart : Alt-Shift-Left
gotolinestart : Alt-Left|Home
selectleft : Shift-Left
gotoleft : Left
selectwordright : Ctrl-Shift-Right
gotowordright : Ctrl-Right
selecttolineend : Alt-Shift-Right
gotolineend : Alt-Right|End
selectright : Shift-Right
gotoright : Right
selectpagedown : Shift-Pagedown
gotopagedown : Pagedown
selectpageup : Shift-Pageup
gotopageup : Pageup
scrollup : Ctrl-Up
scrolldown : Ctrl-Down
selectlinestart : Shift-Home
selectlineend : Shift-End
togglerecording : Ctrl-Alt-E
replaymacro : Ctrl-Shift-E
jumptomatching : Ctrl-P
selecttomatching : Ctrl-Shift-P
expandToMatching : Ctrl-Shift-M
removeline : Ctrl-D
duplicateSelection : Ctrl-Shift-D
sortlines : Ctrl-Alt-S
togglecomment : Ctrl-/
toggleBlockComment : Ctrl-Shift-/
modifyNumberUp : Ctrl-Shift-Up
modifyNumberDown : Ctrl-Shift-Down
replace : Ctrl-H
undo : Ctrl-Z
redo : Ctrl-Shift-Z|Ctrl-Y
copylinesup : Alt-Shift-Up
movelinesup : Alt-Up
copylinesdown : Alt-Shift-Down
movelinesdown : Alt-Down
del : Delete
backspace : Shift-Backspace|Backspace
cut_or_delete : Shift-Delete
removetolinestart : Alt-Backspace
removetolineend : Alt-Delete
removewordleft : Ctrl-Backspace
removewordright : Ctrl-Delete
outdent : Shift-Tab
indent : Tab
blockoutdent : Ctrl-[
blockindent : Ctrl-]
transposeletters : Ctrl-T
touppercase : Ctrl-U
tolowercase : Ctrl-Shift-U
expandtoline : Ctrl-Shift-L
addCursorAbove : Ctrl-Alt-Up
addCursorBelow : Ctrl-Alt-Down
addCursorAboveSkipCurrent : Ctrl-Alt-Shift-Up
addCursorBelowSkipCurrent : Ctrl-Alt-Shift-Down
selectMoreBefore : Ctrl-Alt-Left
selectMoreAfter : Ctrl-Alt-Right
selectNextBefore : Ctrl-Alt-Shift-Left
selectNextAfter : Ctrl-Alt-Shift-Right
splitIntoLines : Ctrl-Alt-L
alignCursors : Ctrl-Alt-A
findAll : Ctrl-Alt-K
showKeyboardShortcuts : Ctrl-Alt-H
          </pre> </div>
                <div class="modal-footer">
                    <button type="button" class="btn btn-default" data-dismiss="modal">Close</button>
                </div>
            </div>
        </div>
    </div>
    <script>
    
    var server_channel = '';
    
    var isLoggedIn = true;
    var isTinyide =  false; 
    var isStudentSubmission =  true ;

    function track_event(arg1, arg2, arg3){
        //if(ga) ga('send', 'event', arg1, arg2, arg3);
        if(gtag)
        gtag('event', arg2, {
        'event_category': arg1,
        'event_label': arg3
        });
    }
    var check_fallback_ad_timer = null;
    function repalce_fallback_ad(){
    
    }
    function check_fallback_ad_helper(){
        var ad_text = $("#ad_wrapper").text();
        //track_event('Check Fallback Ad', 'check_fallback_ad');


        //if(ad_text.indexOf("ads via")>-1){// ad is loaded
        if($("#carbonads").length == 1){ // ad is loaded

            if(ad_text.indexOf("Have fun taking surveys and get paid!")>-1){// fallback ad 

                repalce_fallback_ad();
            }
            clearInterval(check_fallback_ad_timer);
        }
    }
    function check_fallback_ad(){
        check_fallback_ad_timer = setInterval(check_fallback_ad_helper, 2000); // check every 2 seconds
    }
    function update_snippet_datetime(){
        
    }
    function render_ogdb_dates(){
        $( ".ogdb-local-date" ).each(function( index ) {
        var ogdb_date = $(this).attr('ogdb-local-date');
        if(ogdb_date!='')
            ogdb_date = new Date(ogdb_date).toLocaleString([], { hour12: true});
        else
            ogdb_date = "Invalid Date";
        $(this).text(ogdb_date);
        });
        $( ".ogdb-local-date-unix" ).each(function( index ) {
            var ogdb_date = $(this).attr('ogdb-local-date-unix');
            try {
                ogdb_date = Number(ogdb_date);
                ogdb_date = new Date(ogdb_date).toLocaleString([], { hour12: true});
            }catch(e){
                ogdb_date = "Invalid Date";
            }
            $(this).text(ogdb_date);
        });
        $(document).trigger("ogdb_local_date_updated");
    }
    $(document).ready(function() {
        $('div.split-pane').splitPane();
        if(do_fallback_ad_check)
            check_fallback_ad();
        update_snippet_datetime();

        render_ogdb_dates();
    });
    </script>
    
    <!-- Global site tag (gtag.js) - Google Analytics -->
     <!--
<script async src="https://www.googletagmanager.com/gtag/js?id=G-6LBEGBJ3W0"></script>
-->
<script>
  window.dataLayer = window.dataLayer || [];
  
    window.dataLayer.push({
    'event' : 'login',
    'userId' : '16363025'
    })
  
  <!--

  function gtag(){dataLayer.push(arguments);}
  gtag('js', new Date());

  
  gtag('config', 'G-6LBEGBJ3W0', {'user_id': '16363025'});
  
  -->
</script>





<!--Start of Tawk.to Script-->

<!--End of Tawk.to Script-->

<!--<script async defer src="https://tools.luckyorange.com/core/lo.js?site-id=ebc1d580"></script>-->

<!--
   <script src="https://cdn.ravenjs.com/3.14.2/raven.min.js" crossorigin="anonymous"></script>
    <script>Raven.config('https://33e437c2b49247e2995f75c8bde618e1@sentry.io/164141').install();</script>
-->

<script type="text/javascript">
    var has_betafeature = false;

    $(document).ready(function () {
        if(is_mobile())
            fold_left_bar();

        
    });
</script>
<!-- Google Tag Manager (noscript) -->
<noscript><iframe src="https://www.googletagmanager.com/ns.html?id=GTM-NT5F6VL"
height="0" width="0" style="display:none;visibility:hidden"></iframe></noscript>
<!-- End Google Tag Manager (noscript) -->
</body>

</html>

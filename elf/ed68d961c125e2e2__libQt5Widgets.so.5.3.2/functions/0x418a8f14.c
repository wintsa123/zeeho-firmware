// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a7724，使用字符串 "titlebar-menu-icon"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_418a8f14
// 地址：0x418a8f14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418a8f14(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "titlebar-menu-icon";
    break;
  case 1:
    pcVar1 = "titlebar-minimize-icon";
    break;
  case 2:
    pcVar1 = "titlebar-maximize-icon";
    break;
  case 3:
    pcVar1 = "titlebar-close-icon";
    break;
  case 4:
    pcVar1 = "titlebar-normal-icon";
    break;
  case 5:
    pcVar1 = "titlebar-shade-icon";
    break;
  case 6:
    pcVar1 = "titlebar-unshade-icon";
    break;
  case 7:
    pcVar1 = "titlebar-contexthelp-icon";
    break;
  case 8:
    pcVar1 = "dockwidget-close-icon";
    break;
  case 9:
    pcVar1 = "messagebox-information-icon";
    break;
  case 10:
    pcVar1 = "messagebox-warning-icon";
    break;
  case 0xb:
    pcVar1 = "messagebox-critical-icon";
    break;
  case 0xc:
    pcVar1 = "messagebox-question-icon";
    break;
  case 0xd:
    pcVar1 = "desktop-icon";
    break;
  case 0xe:
    pcVar1 = "trash-icon";
    break;
  case 0xf:
    pcVar1 = "computer-icon";
    break;
  case 0x10:
    pcVar1 = "floppy-icon";
    break;
  case 0x11:
    pcVar1 = "harddisk-icon";
    break;
  case 0x12:
    pcVar1 = "cd-icon";
    break;
  case 0x13:
    pcVar1 = "dvd-icon";
    break;
  case 0x14:
    pcVar1 = "network-icon";
    break;
  case 0x15:
    pcVar1 = "directory-open-icon";
    break;
  case 0x16:
    pcVar1 = "directory-closed-icon";
    break;
  case 0x17:
    pcVar1 = "directory-link-icon";
    break;
  default:
    pcVar1 = "";
    break;
  case 0x19:
    pcVar1 = "file-icon";
    break;
  case 0x1a:
    pcVar1 = "file-link-icon";
    break;
  case 0x1d:
    pcVar1 = "filedialog-start-icon";
    break;
  case 0x1e:
    pcVar1 = "filedialog-end-icon";
    break;
  case 0x1f:
    pcVar1 = "filedialog-parent-directory-icon";
    break;
  case 0x20:
    pcVar1 = "filedialog-new-directory-icon";
    break;
  case 0x21:
    pcVar1 = "filedialog-detailedview-icon";
    break;
  case 0x22:
    pcVar1 = "filedialog-infoview-icon";
    break;
  case 0x23:
    pcVar1 = "filedialog-contentsview-icon";
    break;
  case 0x24:
    pcVar1 = "filedialog-listview-icon";
    break;
  case 0x25:
    pcVar1 = "filedialog-backward-icon";
    break;
  case 0x26:
    pcVar1 = "directory-icon";
    break;
  case 0x27:
    pcVar1 = "dialog-ok-icon";
    break;
  case 0x28:
    pcVar1 = "dialog-cancel-icon";
    break;
  case 0x29:
    pcVar1 = "dialog-help-icon";
    break;
  case 0x2a:
    pcVar1 = "dialog-open-icon";
    break;
  case 0x2b:
    pcVar1 = "dialog-save-icon";
    break;
  case 0x2c:
    pcVar1 = "dialog-close-icon";
    break;
  case 0x2d:
    pcVar1 = "dialog-apply-icon";
    break;
  case 0x2e:
    pcVar1 = "dialog-reset-icon";
    break;
  case 0x2f:
    pcVar1 = "discard-icon";
    break;
  case 0x30:
    pcVar1 = "dialog-yes-icon";
    break;
  case 0x31:
    pcVar1 = "dialog-no-icon";
    break;
  case 0x32:
    pcVar1 = "uparrow-icon";
    break;
  case 0x33:
    pcVar1 = "downarrow-icon";
    break;
  case 0x34:
    pcVar1 = "leftarrow-icon";
    break;
  case 0x35:
    pcVar1 = "rightarrow-icon";
    break;
  case 0x36:
    pcVar1 = "backward-icon";
    break;
  case 0x37:
    pcVar1 = "forward-icon";
    break;
  case 0x38:
    pcVar1 = "home-icon";
  }
  FUN_418a7724(param_1,pcVar1);
  return param_1;
}

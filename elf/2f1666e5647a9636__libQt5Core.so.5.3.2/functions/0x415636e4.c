// 功能：实现 displayName：处理相关业务逻辑；调用 QStandardPaths::displayName、QCoreApplication::translate，使用字符串 "Desktop"，按多分支选择处理路径，返回处理结果。
// 名称：displayName
// 地址：0x415636e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::displayName(QStandardPaths::StandardLocation) */

QStandardPaths * __thiscall QStandardPaths::displayName(QStandardPaths *this,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "Desktop";
    break;
  case 1:
    pcVar1 = "Documents";
    break;
  case 2:
    pcVar1 = "Fonts";
    break;
  case 3:
    pcVar1 = "Applications";
    break;
  case 4:
    pcVar1 = "Music";
    break;
  case 5:
    pcVar1 = "Movies";
    break;
  case 6:
    pcVar1 = "Pictures";
    break;
  case 7:
    pcVar1 = "Temporary Directory";
    break;
  case 8:
    pcVar1 = "Home";
    break;
  case 9:
    pcVar1 = "Application Data";
    break;
  case 10:
    pcVar1 = "Cache";
    break;
  case 0xb:
    pcVar1 = "Shared Data";
    break;
  case 0xc:
    pcVar1 = "Runtime";
    break;
  case 0xd:
    pcVar1 = "Configuration";
    break;
  case 0xe:
    pcVar1 = "Download";
    break;
  case 0xf:
    pcVar1 = "Shared Cache";
    break;
  case 0x10:
    pcVar1 = "Shared Configuration";
    break;
  default:
    *(undefined1 **)this = QArrayData::shared_null;
    return this;
  }
  QCoreApplication::translate((QCoreApplication *)this,"QStandardPaths",pcVar1,(char *)0x0,-1);
  return this;
}

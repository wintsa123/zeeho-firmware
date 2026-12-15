// 功能：实现 writingSystemName：处理相关业务逻辑；调用 QFontDatabase::writingSystemName、QCoreApplication::translate，使用字符串 "Any"，按多分支选择处理路径，返回处理结果。
// 名称：writingSystemName
// 地址：0x41b1432c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::writingSystemName(QFontDatabase::WritingSystem) */

QFontDatabase * __thiscall QFontDatabase::writingSystemName(QFontDatabase *this,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "Any";
    break;
  case 1:
    pcVar1 = "Latin";
    break;
  case 2:
    pcVar1 = "Greek";
    break;
  case 3:
    pcVar1 = "Cyrillic";
    break;
  case 4:
    pcVar1 = "Armenian";
    break;
  case 5:
    pcVar1 = "Hebrew";
    break;
  case 6:
    pcVar1 = "Arabic";
    break;
  case 7:
    pcVar1 = "Syriac";
    break;
  case 8:
    pcVar1 = "Thaana";
    break;
  case 9:
    pcVar1 = "Devanagari";
    break;
  case 10:
    pcVar1 = "Bengali";
    break;
  case 0xb:
    pcVar1 = "Gurmukhi";
    break;
  case 0xc:
    pcVar1 = "Gujarati";
    break;
  case 0xd:
    pcVar1 = "Oriya";
    break;
  case 0xe:
    pcVar1 = "Tamil";
    break;
  case 0xf:
    pcVar1 = "Telugu";
    break;
  case 0x10:
    pcVar1 = "Kannada";
    break;
  case 0x11:
    pcVar1 = "Malayalam";
    break;
  case 0x12:
    pcVar1 = "Sinhala";
    break;
  case 0x13:
    pcVar1 = "Thai";
    break;
  case 0x14:
    pcVar1 = "Lao";
    break;
  case 0x15:
    pcVar1 = "Tibetan";
    break;
  case 0x16:
    pcVar1 = "Myanmar";
    break;
  case 0x17:
    pcVar1 = "Georgian";
    break;
  case 0x18:
    pcVar1 = "Khmer";
    break;
  case 0x19:
    pcVar1 = "Simplified Chinese";
    break;
  case 0x1a:
    pcVar1 = "Traditional Chinese";
    break;
  case 0x1b:
    pcVar1 = "Japanese";
    break;
  case 0x1c:
    pcVar1 = "Korean";
    break;
  case 0x1d:
    pcVar1 = "Vietnamese";
    break;
  case 0x1e:
    pcVar1 = "Symbol";
    break;
  case 0x1f:
    pcVar1 = "Ogham";
    break;
  case 0x20:
    pcVar1 = "Runic";
    break;
  case 0x21:
    pcVar1 = "N\'Ko";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  QCoreApplication::translate((char *)this,"QFontDatabase",pcVar1,0);
  return this;
}

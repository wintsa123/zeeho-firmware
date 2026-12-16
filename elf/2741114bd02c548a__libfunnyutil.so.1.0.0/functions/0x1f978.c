// 功能：QMediaStringDefine：读取 LanguageString。
// 名称：getLanguageString
// 地址：0x1f978
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMediaStringDefine::getLanguageString(unsigned int) */

QMediaStringDefine * __thiscall
QMediaStringDefine::getLanguageString(QMediaStringDefine *this,uint param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "eng";
    break;
  case 1:
    pcVar1 = "spa";
    break;
  case 2:
    pcVar1 = "por";
    break;
  case 3:
    pcVar1 = "rus";
    break;
  case 4:
    pcVar1 = "ara";
    break;
  case 5:
    pcVar1 = "gre";
    break;
  case 6:
    pcVar1 = "tha";
    break;
  case 7:
    pcVar1 = "ger";
    break;
  case 8:
    pcVar1 = "ita";
    break;
  case 9:
    pcVar1 = "fre";
    break;
  case 10:
    pcVar1 = "vie";
    break;
  case 0xb:
    pcVar1 = "per";
    break;
  case 0xc:
    pcVar1 = "zho-CH";
    break;
  case 0xd:
    pcVar1 = "zho-TW";
    break;
  case 0xe:
    pcVar1 = "kor";
    break;
  case 0xf:
    pcVar1 = "jis";
    break;
  case 0x10:
    pcVar1 = "dan";
    break;
  case 0x11:
    pcVar1 = "dut";
    break;
  case 0x12:
    pcVar1 = "nor";
    break;
  default:
    pcVar1 = "und";
  }
  QString::QString((QString *)this,pcVar1);
  return this;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite，使用字符串 "epsilon"，按多分支选择处理路径。
// 名称：FUN_00083810
// 地址：0x83810
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00083810(FILE *param_1,undefined4 param_2)

{
  char *__ptr;
  size_t __n;

  switch(param_2) {
  case 1:
    __n = 8;
    __ptr = "epsilon ";
    break;
  case 2:
    __n = 8;
    __ptr = "charval ";
    break;
  case 3:
    __n = 7;
    __ptr = "ranges ";
    break;
  case 4:
    __n = 8;
    __ptr = "subexpr ";
    break;
  case 5:
    __n = 7;
    __ptr = "string ";
    break;
  case 6:
    __n = 8;
    __ptr = "anychar ";
    break;
  case 7:
    __n = 9;
    __ptr = "anyspace ";
    break;
  case 8:
    __n = 9;
    __ptr = "notspace ";
    break;
  case 9:
    __n = 9;
    __ptr = "initname ";
    break;
  case 10:
    __n = 0xc;
    __ptr = "notinitname ";
    break;
  case 0xb:
    __n = 9;
    __ptr = "namechar ";
    break;
  case 0xc:
    __n = 0xc;
    __ptr = "notnamechar ";
    break;
  case 0xd:
    __n = 8;
    __ptr = "decimal ";
    break;
  case 0xe:
    __n = 0xb;
    __ptr = "notdecimal ";
    break;
  case 0xf:
    __n = 9;
    __ptr = "realchar ";
    break;
  case 0x10:
    __n = 0xc;
    __ptr = "notrealchar ";
    break;
  default:
    return;
  case 100:
    __n = 7;
    __ptr = "LETTER ";
    break;
  case 0x65:
    __n = 0x11;
    __ptr = "LETTER_UPPERCASE ";
    break;
  case 0x66:
    __n = 0x11;
    __ptr = "LETTER_LOWERCASE ";
    break;
  case 0x67:
    __n = 0x11;
    __ptr = "LETTER_TITLECASE ";
    break;
  case 0x68:
    __n = 0x10;
    __ptr = "LETTER_MODIFIER ";
    break;
  case 0x69:
    __n = 0xe;
    __ptr = "LETTER_OTHERS ";
    break;
  case 0x6a:
    __n = 5;
    __ptr = "MARK ";
    break;
  case 0x6b:
    __n = 0x10;
    __ptr = "MARK_NONSPACING ";
    break;
  case 0x6c:
    __n = 0x14;
    __ptr = "MARK_SPACECOMBINING ";
    break;
  case 0x6d:
    __n = 0xf;
    __ptr = "MARK_ENCLOSING ";
    break;
  case 0x6e:
    __n = 7;
    __ptr = "NUMBER ";
    break;
  case 0x6f:
    __n = 0xf;
    __ptr = "NUMBER_DECIMAL ";
    break;
  case 0x70:
    __n = 0xe;
    __ptr = "NUMBER_LETTER ";
    break;
  case 0x71:
    __n = 0xe;
    __ptr = "NUMBER_OTHERS ";
    break;
  case 0x72:
    __n = 6;
    __ptr = "PUNCT ";
    break;
  case 0x73:
    __n = 0x10;
    __ptr = "PUNCT_CONNECTOR ";
    break;
  case 0x74:
    __n = 0xb;
    __ptr = "PUNCT_DASH ";
    break;
  case 0x75:
    __n = 0xb;
    __ptr = "PUNCT_OPEN ";
    break;
  case 0x76:
    __n = 0xc;
    __ptr = "PUNCT_CLOSE ";
    break;
  case 0x77:
    __n = 0x10;
    __ptr = "PUNCT_INITQUOTE ";
    break;
  case 0x78:
    __n = 0xf;
    __ptr = "PUNCT_FINQUOTE ";
    break;
  case 0x79:
    __n = 0xd;
    __ptr = "PUNCT_OTHERS ";
    break;
  case 0x7a:
    __n = 6;
    __ptr = "SEPAR ";
    break;
  case 0x7b:
    __n = 0xc;
    __ptr = "SEPAR_SPACE ";
    break;
  case 0x7c:
    __n = 0xb;
    __ptr = "SEPAR_LINE ";
    break;
  case 0x7d:
    __n = 0xb;
    __ptr = "SEPAR_PARA ";
    break;
  case 0x7e:
    __n = 7;
    __ptr = "SYMBOL ";
    break;
  case 0x7f:
    __n = 0xc;
    __ptr = "SYMBOL_MATH ";
    break;
  case 0x80:
    __n = 0x10;
    __ptr = "SYMBOL_CURRENCY ";
    break;
  case 0x81:
    __n = 0x10;
    __ptr = "SYMBOL_MODIFIER ";
    break;
  case 0x82:
    __n = 0xe;
    __ptr = "SYMBOL_OTHERS ";
    break;
  case 0x83:
    __n = 6;
    __ptr = "OTHER ";
    break;
  case 0x84:
    __n = 0xe;
    __ptr = "OTHER_CONTROL ";
    break;
  case 0x85:
    __n = 0xd;
    __ptr = "OTHER_FORMAT ";
    break;
  case 0x86:
    __n = 0xe;
    __ptr = "OTHER_PRIVATE ";
    break;
  case 0x87:
    __n = 9;
    __ptr = "OTHER_NA ";
    break;
  case 0x88:
    __n = 6;
    __ptr = "BLOCK ";
  }
  fwrite(__ptr,1,__n,param_1);
  return;
}

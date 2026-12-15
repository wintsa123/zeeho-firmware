// 功能：实现 xmlGetCharEncodingHandler：查询、读取或获取所需数据；调用 block、xmlInitCharEncodingHandlers、xmlFindCharEncodingHandler，使用字符串 "UCS-4"，并访问全局量 DAT_000d6df0，按多分支选择处理路径。
// 名称：xmlGetCharEncodingHandler
// 地址：0x2f8c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f92c) */

int xmlGetCharEncodingHandler(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;

  if (DAT_000d6df0 == 0) {
    xmlInitCharEncodingHandlers();
  }
  switch(param_1) {
  case 2:
    return DAT_000d6dfc;
  case 3:
    return DAT_000d6e00;
  case 4:
    iVar1 = xmlFindCharEncodingHandler(&DAT_000a68f6);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = xmlFindCharEncodingHandler("UCS-4");
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = "UCS4";
    break;
  case 5:
    iVar1 = xmlFindCharEncodingHandler(&DAT_000a68f6);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = xmlFindCharEncodingHandler("UCS-4");
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = "UCS4";
    break;
  case 6:
    iVar1 = xmlFindCharEncodingHandler("EBCDIC");
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = xmlFindCharEncodingHandler("ebcdic");
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = "EBCDIC-US";
    break;
  default:
    return 0;
  case 9:
    iVar1 = xmlFindCharEncodingHandler(&DAT_000a68e1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = xmlFindCharEncodingHandler("UCS-2");
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = "UCS2";
    break;
  case 10:
    pcVar2 = "ISO-8859-1";
    break;
  case 0xb:
    pcVar2 = "ISO-8859-2";
    break;
  case 0xc:
    pcVar2 = "ISO-8859-3";
    break;
  case 0xd:
    pcVar2 = "ISO-8859-4";
    break;
  case 0xe:
    pcVar2 = "ISO-8859-5";
    break;
  case 0xf:
    pcVar2 = "ISO-8859-6";
    break;
  case 0x10:
    pcVar2 = "ISO-8859-7";
    break;
  case 0x11:
    pcVar2 = "ISO-8859-8";
    break;
  case 0x12:
    pcVar2 = "ISO-8859-9";
    break;
  case 0x13:
    pcVar2 = "ISO-2022-JP";
    break;
  case 0x14:
    iVar1 = xmlFindCharEncodingHandler("SHIFT-JIS");
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = xmlFindCharEncodingHandler("SHIFT_JIS");
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = "Shift_JIS";
    break;
  case 0x15:
    pcVar2 = "EUC-JP";
  }
  iVar1 = xmlFindCharEncodingHandler(pcVar2);
  return iVar1;
}

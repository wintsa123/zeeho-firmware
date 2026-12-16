// 功能：实现 xmlNormalizeWindowsPath：处理相关业务逻辑；调用 xmlParseURI、xmlFreeURI、xmlStrdup、xmlStrstr、xmlURIEscapeStr，使用字符串 ":/?_.#&;="，并访问全局量 DAT_000c7258，根据条件分支处理。
// 名称：xmlNormalizeWindowsPath
// 地址：0x51124
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNormalizeWindowsPath(char *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (((*param_1 == '/') && (param_1[1] == '/')) && (param_1[2] != '/')) {
    param_1 = param_1 + 1;
  }
  iVar1 = xmlParseURI(param_1);
  if (iVar1 != 0) {
    xmlFreeURI();
    iVar1 = xmlStrdup(param_1);
    return iVar1;
  }
  iVar1 = xmlStrstr(param_1,&DAT_000c7258);
  if ((iVar1 != 0) && ((iVar1 - (int)param_1) - 1U < 0x14)) {
    pbVar4 = (byte *)(param_1 + -1);
    pbVar3 = pbVar4 + (iVar1 - (int)param_1);
    do {
      pbVar4 = pbVar4 + 1;
      if (0x19 < (*pbVar4 & 0xffffffdf) - 0x41) goto LAB_0005522c;
    } while (pbVar3 != pbVar4);
    iVar1 = xmlURIEscapeStr(param_1,":/?_.#&;=");
    if ((iVar1 != 0) && (iVar2 = xmlParseURI(), iVar2 != 0)) {
      xmlFreeURI();
      return iVar1;
    }
  }
LAB_0005522c:
  iVar1 = xmlStrdup(param_1);
  return iVar1;
}

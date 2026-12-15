// 功能：实现 xmlParseExtParsedEnt：解析输入并执行相应处理流程；调用 xmlDefaultSAXHandlerInit、FUN_00036510、FUN_00037af0、__xmlDefaultSAXLocator、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 LAB_00044492，根据条件分支处理。
// 名称：xmlParseExtParsedEnt
// 地址：0x443e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseExtParsedEnt(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  char local_14;
  char local_13;
  char local_12;
  char local_11;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  if (param_1[9] == 0) {
    return -1;
  }
  xmlDefaultSAXHandlerInit();
  FUN_00036510(param_1);
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00037af0(param_1);
  }
  if ((*param_1 != 0) && (pcVar4 = *(code **)(*param_1 + 0x2c), pcVar4 != (code *)0x0)) {
    iVar5 = param_1[1];
    uVar2 = __xmlDefaultSAXLocator();
    (*pcVar4)(iVar5,uVar2);
  }
  iVar5 = param_1[9];
  pcVar3 = *(char **)(iVar5 + 0x10);
  if (*(int *)(iVar5 + 0x14) - (int)pcVar3 < 4) {
    cVar1 = *pcVar3;
  }
  else {
    local_14 = *pcVar3;
    local_13 = pcVar3[1];
    local_12 = pcVar3[2];
    local_11 = pcVar3[3];
    iVar5 = xmlDetectCharEncoding(&local_14);
    if (iVar5 != 0) {
      xmlSwitchEncoding(param_1,iVar5);
    }
    iVar5 = param_1[9];
    pcVar3 = *(char **)(iVar5 + 0x10);
    cVar1 = *pcVar3;
  }
  if (cVar1 == '\0') {
    FUN_00035ac8(param_1,4);
    iVar5 = param_1[9];
    pcVar3 = *(char **)(iVar5 + 0x10);
  }
  if ((param_1[0x49] == 0) && (*(int *)(iVar5 + 0x14) - (int)pcVar3 < 0xfa)) {
    FUN_00037af0(param_1);
    pcVar3 = *(char **)(param_1[9] + 0x10);
  }
  if (((((*pcVar3 == '<') && (pcVar3[1] == '?')) && (pcVar3[2] == 'x')) &&
      ((pcVar3[3] == 'm' && (pcVar3[4] == 'l')))) &&
     (((byte)(pcVar3[5] - 9) < 0x18 &&
      ((int)((0x800013U >> (uint)(byte)(pcVar3[5] - 9)) << 0x1f) < 0)))) {
    xmlParseXMLDecl(param_1);
    if (param_1[0x15] == 0x20) {
      return -1;
    }
    xmlSkipBlankChars(param_1);
  }
  else {
    iVar5 = xmlCharStrdup("1.0");
    param_1[5] = iVar5;
  }
  if (((*param_1 != 0) && (pcVar4 = *(code **)(*param_1 + 0x30), pcVar4 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar4)(param_1[1]);
  }
  if (param_1[0x2b] == -1) {
    return -1;
  }
  param_1[0x2b] = 7;
  param_1[0x1a] = 0;
  param_1[0x45] = 0;
  param_1[0x3e] = 0;
  xmlParseContent(param_1);
  if (param_1[0x2b] == -1) {
    return -1;
  }
  cVar1 = **(char **)(param_1[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(param_1[9] + 0x10))[1] == '/') {
      FUN_00035ac8(param_1,0x55,0);
      goto LAB_00044492;
    }
  }
  else if (cVar1 == '\0') goto LAB_00044492;
  FUN_00035ac8(param_1,0x56,0);
LAB_00044492:
  if ((*param_1 != 0) && (pcVar4 = *(code **)(*param_1 + 0x34), pcVar4 != (code *)0x0)) {
    (*pcVar4)(param_1[1]);
  }
  return -(uint)(param_1[3] == 0);
}

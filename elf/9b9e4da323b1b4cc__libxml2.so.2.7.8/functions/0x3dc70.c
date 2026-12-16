// 功能：实现 xmlParseExtParsedEnt：解析输入并执行相应处理流程；调用 xmlDefaultSAXHandlerInit、FUN_000334c4、FUN_00034440、__xmlDefaultSAXLocator、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 LAB_0003ddce，根据条件分支处理。
// 名称：xmlParseExtParsedEnt
// 地址：0x3dc70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseExtParsedEnt(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_14;

  if ((param_1 == (int *)0x0) || (param_1[9] == 0)) {
    return -1;
  }
  local_14 = param_2;
  xmlDefaultSAXHandlerInit();
  FUN_000334c4(param_1);
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00034440(param_1);
  }
  if ((*param_1 != 0) && (pcVar5 = *(code **)(*param_1 + 0x2c), pcVar5 != (code *)0x0)) {
    iVar6 = param_1[1];
    uVar2 = __xmlDefaultSAXLocator();
    (*pcVar5)(iVar6,uVar2);
  }
  puVar3 = *(undefined4 **)(param_1[9] + 0x10);
  if (3 < *(int *)(param_1[9] + 0x14) - (int)puVar3) {
    local_14 = *puVar3;
    iVar6 = xmlDetectCharEncoding(&local_14);
    if (iVar6 != 0) {
      xmlSwitchEncoding(param_1,iVar6);
    }
  }
  if (**(char **)(param_1[9] + 0x10) == '\0') {
    FUN_0003282c(param_1,4);
  }
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00034440(param_1);
  }
  pcVar4 = *(char **)(param_1[9] + 0x10);
  if (((((*pcVar4 == '<') && (pcVar4[1] == '?')) && (pcVar4[2] == 'x')) &&
      ((pcVar4[3] == 'm' && (pcVar4[4] == 'l')))) &&
     (((byte)(pcVar4[5] - 9) < 0x18 &&
      ((int)((0x800013U >> (uint)(byte)(pcVar4[5] - 9)) << 0x1f) < 0)))) {
    xmlParseXMLDecl(param_1);
    if (param_1[0x15] == 0x20) {
      return -1;
    }
    xmlSkipBlankChars(param_1);
  }
  else {
    iVar6 = xmlCharStrdup("1.0");
    param_1[5] = iVar6;
  }
  if (((*param_1 != 0) && (pcVar5 = *(code **)(*param_1 + 0x30), pcVar5 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar5)(param_1[1]);
  }
  param_1[0x2b] = 7;
  param_1[0x1a] = 0;
  param_1[0x45] = 0;
  param_1[0x3e] = 0;
  xmlParseContent(param_1);
  cVar1 = **(char **)(param_1[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(param_1[9] + 0x10))[1] != '/') goto LAB_0003ddce;
    uVar2 = 0x55;
  }
  else {
    if (cVar1 == '\0') goto LAB_0003dda6;
LAB_0003ddce:
    uVar2 = 0x56;
  }
  FUN_0003282c(param_1,uVar2,0);
LAB_0003dda6:
  if ((*param_1 != 0) && (pcVar5 = *(code **)(*param_1 + 0x34), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1[1]);
  }
  return -(uint)(param_1[3] == 0);
}

// 功能：实现 xmlParseDocTypeDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlParseName，使用字符串 "xmlParseDocTypeDecl : no DOCTYPE name ! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseDocTypeDecl
// 地址：0x3a534
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseDocTypeDecl(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  param_1[0x32] = param_1[0x32] + 9;
  iVar3 = param_1[9];
  iVar1 = *(int *)(iVar3 + 0x10);
  *(int *)(iVar3 + 0x10) = iVar1 + 9;
  iVar2 = *(int *)(iVar3 + 0x20) + 9;
  *(int *)(iVar3 + 0x20) = iVar2;
  piVar5 = param_1;
  uStack_18 = param_3;
  if (*(char *)(iVar1 + 9) == '%') {
    xmlParserHandlePEReference();
    iVar2 = extraout_r2;
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar2 = xmlParserInputGrow(param_1[9],0xfa,iVar2,0,piVar5), iVar2 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar2 = xmlParseName(param_1);
  if (iVar2 == 0) {
    FUN_00033ec8(param_1,0x44,"xmlParseDocTypeDecl : no DOCTYPE name !\n");
  }
  param_1[0x37] = iVar2;
  xmlSkipBlankChars(param_1);
  iVar1 = xmlParseExternalID(param_1,&local_1c,1);
  if ((iVar1 != 0) || (local_1c != 0)) {
    param_1[0x16] = 1;
  }
  param_1[0x38] = iVar1;
  param_1[0x39] = local_1c;
  xmlSkipBlankChars(param_1);
  if ((((undefined4 *)*param_1 != (undefined4 *)0x0) &&
      (pcVar4 = *(code **)*param_1, pcVar4 != (code *)0x0)) && (param_1[0x35] == 0)) {
    (*pcVar4)(param_1[1],iVar2,local_1c,iVar1);
  }
  if (**(char **)(param_1[9] + 0x10) != '[') {
    if (**(char **)(param_1[9] + 0x10) != '>') {
      FUN_0003282c(param_1,0x3d,0);
    }
    xmlNextChar(param_1);
  }
  return;
}

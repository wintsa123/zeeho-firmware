// 功能：实现 htmlParseEntityRef：解析输入并执行相应处理流程；调用 xmlNextChar、FUN_0005c7cc、FUN_0005ae40、xmlParserInputGrow、xmlStrEqual，使用字符串 "htmlParseEntityRef: no name "，并访问全局量 LAB_0005de24，根据条件分支处理。
// 名称：htmlParseEntityRef
// 地址：0x5dde4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * htmlParseEntityRef(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;

  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == 0) {
    return (undefined *)0x0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    return (undefined *)0x0;
  }
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '&') {
    return (undefined *)0x0;
  }
  xmlNextChar(param_1);
  iVar1 = FUN_0005c7cc(param_1);
  if (iVar1 == 0) {
    FUN_0005ae40(param_1,0x44,"htmlParseEntityRef: no name\n",0,0);
    return (undefined *)0x0;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar6 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar6 + 0x10);
    if (0xf9 < *(int *)(iVar6 + 0x14) - (int)pcVar4) goto LAB_0005de24;
    xmlParserInputGrow(iVar6,0xfa);
  }
  pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
LAB_0005de24:
  if (*pcVar4 == ';') {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1;
    }
    iVar6 = 0;
    puVar3 = &DAT_000c3f78;
    puVar5 = &DAT_000f3c50;
    while( true ) {
      iVar2 = xmlStrEqual(iVar1,puVar3);
      if (iVar2 != 0) {
        xmlNextChar(param_1);
        return &DAT_000f3c40 + iVar6 * 0xc;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == 0xfd) break;
      puVar3 = (undefined *)*puVar5;
      puVar5 = puVar5 + 3;
    }
  }
  else {
    FUN_0005ae40(param_1,0x17,"htmlParseEntityRef: expecting \';\'\n",0,0);
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1;
      return (undefined *)0x0;
    }
  }
  return (undefined *)0x0;
}

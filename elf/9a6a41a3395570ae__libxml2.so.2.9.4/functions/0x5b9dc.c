// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、xmlParseCharEncoding、xmlFindCharEncodingHandler、FUN_0005ae40、xmlSwitchToEncoding，使用字符串 "htmlCheckEncoding: unknown encoding %s "，并访问全局量 LAB_0005ba4a，根据条件分支处理。
// 名称：FUN_0005b9dc
// 地址：0x5b9dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005b9dc(int param_1,char *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == (char *)0x0 || param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x168) << 10 < 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar3 + 0x2c) != 0) {
    return;
  }
  if (*param_2 == ' ' || *param_2 == '\t') {
    do {
      param_2 = param_2 + 1;
    } while (*param_2 == '\t' || *param_2 == ' ');
  }
  uVar1 = xmlStrdup(param_2);
  *(undefined4 *)(iVar3 + 0x2c) = uVar1;
  iVar3 = xmlParseCharEncoding(param_2);
  if (iVar3 == -1) {
    iVar3 = xmlFindCharEncodingHandler(param_2,0xffffffff);
    if (iVar3 == 0) {
      FUN_0005ae40(param_1,0x20,"htmlCheckEncoding: unknown encoding %s\n",param_2,0);
      goto LAB_0005ba4a;
    }
    xmlSwitchToEncoding(param_1,iVar3);
  }
  else if (((iVar3 - 2U < 4) && (**(int **)(param_1 + 0x24) != 0)) &&
          (*(int *)(**(int **)(param_1 + 0x24) + 0xc) == 0)) {
    FUN_0005ae40(param_1,0x51,"htmlCheckEncoding: wrong encoding meta\n",0,0);
  }
  else {
    xmlSwitchEncoding(param_1);
  }
  *(undefined4 *)(param_1 + 0x100) = 1;
LAB_0005ba4a:
  piVar2 = *(int **)(param_1 + 0x24);
  iVar3 = *piVar2;
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) ||
     ((*(int *)(iVar3 + 0x14) == 0 || (*(int *)(iVar3 + 0x10) == 0)))) {
    return;
  }
  xmlBufShrink(*(int *)(iVar3 + 0x10),piVar2[4] - piVar2[3]);
  iVar3 = xmlCharEncInput(**(undefined4 **)(param_1 + 0x24),1);
  if (iVar3 < 0) {
    FUN_0005ae40(param_1,0x51,"htmlCheckEncoding: encoder error\n",0,0);
  }
  xmlBufResetInput(*(undefined4 *)(**(int **)(param_1 + 0x24) + 0x10));
  return;
}

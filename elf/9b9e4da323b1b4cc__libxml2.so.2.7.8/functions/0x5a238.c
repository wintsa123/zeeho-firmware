// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrchr、xmlPatterncompile、xmlPatternStreamable、xmlFreePattern、FUN_00059c2c，使用字符串 "allocating namespaces array "，并访问全局量 LAB_0005a288，根据条件分支处理。
// 名称：FUN_0005a238
// 地址：0x5a238
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0005a238(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = xmlStrchr(param_2,0x5b);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = xmlStrchr(param_2,0x28);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = xmlStrchr(param_2,0x40);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = xmlStrchr(param_2,0x3a);
  if (iVar1 == 0) {
    if (param_1 != 0) goto LAB_0005a288;
    iVar1 = 0;
    iVar6 = 0;
  }
  else {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
    if (*(char *)(iVar1 + 1) == ':') {
      return 0;
    }
LAB_0005a288:
    iVar6 = *(int *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0x3c) < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*xmlMalloc)((*(int *)(param_1 + 0x3c) + 1) * 8);
      if (iVar1 == 0) {
        pcVar3 = "allocating namespaces array\n";
        goto LAB_0005a304;
      }
      uVar5 = *(uint *)(param_1 + 0x3c);
      for (iVar4 = 0; iVar4 < (int)uVar5; iVar4 = iVar4 + 1) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4);
        *(undefined4 *)(iVar1 + iVar4 * 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar1 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 0xc);
      }
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      *(undefined4 *)(iVar1 + uVar5 * 8) = 0;
      *(undefined4 *)(iVar1 + uVar5 * 8 + 4) = 0;
    }
  }
  iVar4 = xmlPatterncompile(param_2,iVar6,1,iVar1);
  if (iVar1 != 0) {
    (*xmlFree)(iVar1);
  }
  if ((iVar4 == 0) || (iVar1 = xmlPatternStreamable(iVar4), iVar1 != 1)) {
    xmlFreePattern(iVar4);
    return 0;
  }
  iVar1 = FUN_00059c2c();
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = iVar6;
    *(int *)(iVar1 + 0x18) = iVar4;
    if (iVar6 == 0) {
      return iVar1;
    }
    xmlDictReference(iVar6);
    return iVar1;
  }
  pcVar3 = "allocating streamable expression\n";
LAB_0005a304:
  FUN_00059b58(param_1,pcVar3);
  return 0;
}

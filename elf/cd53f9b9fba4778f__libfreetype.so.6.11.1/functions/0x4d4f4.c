// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004d51c、LAB_0004d550，根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe、0x1fffffff、0x7fffffff。
// 名称：FUN_0004d4f4
// 地址：0x4d4f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d4f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;

  psVar4 = *(short **)(param_1 + 0x14);
  if (psVar4 == (short *)0x0) {
    return;
  }
  iVar3 = (int)*psVar4;
  if (iVar3 < 2) {
    iVar2 = (int)psVar4[1];
    iVar1 = 0;
    if (1 < iVar2) goto LAB_0004d51c;
  }
  else {
    iVar2 = (int)psVar4[1];
    iVar1 = *(short *)(*(int *)(psVar4 + 6) + (iVar3 + 0x7ffffffe) * 2) + 1;
    if (iVar2 < 2) goto LAB_0004d550;
LAB_0004d51c:
    iVar5 = *(int *)(psVar4 + 2);
    if (((*(int *)(iVar5 + iVar1 * 8) == *(int *)(iVar5 + (iVar2 + 0x1fffffff) * 8)) &&
        (*(int *)(iVar5 + iVar1 * 8 + 4) == *(int *)(iVar5 + (iVar2 + 0x1fffffff) * 8 + 4))) &&
       (*(char *)(*(int *)(psVar4 + 4) + iVar2 + -1) == '\x01')) {
      psVar4[1] = (short)iVar2 + -1;
    }
  }
  if (iVar3 < 1) {
    return;
  }
  iVar2 = (int)psVar4[1];
LAB_0004d550:
  if (iVar2 + -1 == iVar1) {
    psVar4[1] = (short)iVar1;
    *psVar4 = *psVar4 + -1;
  }
  else {
    *(short *)(*(int *)(psVar4 + 6) + (iVar3 + 0x7fffffff) * 2) = (short)(iVar2 + -1);
  }
  return;
}

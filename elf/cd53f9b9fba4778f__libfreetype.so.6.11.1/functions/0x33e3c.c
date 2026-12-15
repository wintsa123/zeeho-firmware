// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00033e86，根据条件分支处理，读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_00033e3c
// 地址：0x33e3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00033e3c(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*param_2 == '\0') {
    return;
  }
  iVar2 = (int)*(short *)(param_1 + 0x38);
  if (0 < iVar2) {
    unaff_r4 = iVar2 + -0x80000000;
  }
  if (iVar2 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)*(short *)(*(int *)(param_1 + 0x44) + (unaff_r4 + -1) * 2);
  }
  iVar1 = *(short *)(param_1 + 0x3a) + -1;
  iVar5 = iVar1;
  if (iVar3 < iVar1) {
    iVar4 = *(int *)(param_1 + 0x3c);
    if ((*(int *)(iVar4 + iVar3 * 8) != *(int *)(iVar4 + iVar1 * 8)) ||
       (*(int *)(iVar4 + iVar3 * 8 + 4) != *(int *)(iVar4 + iVar1 * 8 + 4))) goto LAB_00033e86;
    iVar5 = *(short *)(param_1 + 0x3a) + -2;
    *(short *)(param_1 + 0x3a) = (short)iVar1;
  }
  if (iVar5 < iVar3) {
    *param_2 = '\0';
    return;
  }
LAB_00033e86:
  *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
  *(short *)(*(int *)(param_1 + 0x44) + iVar2 * 2) = (short)iVar5;
  *param_2 = '\0';
  return;
}

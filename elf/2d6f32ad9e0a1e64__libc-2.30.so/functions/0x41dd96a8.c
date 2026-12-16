// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dd9608，操作全局量 LAB_41dd9722、DAT_41e63078，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd96a8
// 地址：0x41dd96a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd96a8(int *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar1 = (byte *)*param_1;
  if ((*pbVar1 & 0xffffffdf) - 0x41 < 0x1a) {
    pbVar5 = pbVar1;
    do {
      pbVar5 = pbVar5 + 1;
    } while ((*pbVar5 & 0xffffffdf) - 0x41 < 0x1a);
    if (2 < (uint)((int)pbVar5 - (int)pbVar1)) goto LAB_41dd9722;
  }
  pbVar5 = pbVar1 + 1;
  if (*pbVar1 != 0x3c) {
    return 0;
  }
  do {
    do {
      pbVar4 = pbVar5;
      pbVar5 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
    } while ((uVar3 & 0xffffffdf) - 0x41 < 0x1a);
  } while ((uVar3 - 0x2b & 0xfd) == 0 || uVar3 - 0x30 < 10);
  if (uVar3 != 0x3e || (uint)((int)pbVar4 - (int)(pbVar1 + 1)) < 3) {
    return 0;
  }
LAB_41dd9722:
  iVar2 = FUN_41dd9608();
  if (iVar2 == 0) {
    return 0;
  }
  (&DAT_41e63078)[param_2 * 10] = iVar2;
  *param_1 = (int)pbVar5;
  return 1;
}

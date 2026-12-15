// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_Free、FUN_00020798、FUN_00026adc、gcoOS_DebugStatus2Name、gcoHAL_DestroyShBuffer，操作全局量 DAT_00055534、LAB_00020818，根据条件分支处理，包含循环遍历。
// 名称：FUN_000207ec
// 地址：0x207ec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000207ec(int param_1)

{
  int iVar1;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = *(int *)(param_1 + 0x1e0);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) goto LAB_00020818;
    iVar1 = *(int *)(param_1 + 0x1e0);
  }
  if ((*(uint *)(param_1 + 0x6c) & 0xfffffff7) != 0) {
    iVar1 = FUN_00020798(param_1);
    if ((iVar1 < 0) || (iVar1 = FUN_00026adc(param_1 + 0x6c), iVar1 < 0)) {
LAB_00020818:
      gcoOS_DebugStatus2Name(iVar1);
      DAT_00055534 = DAT_00055534 + 1;
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
    DAT_00055534 = DAT_00055534 + 1;
  }
  if (*(int *)(param_1 + 0x1f8) != 0) {
    gcoHAL_DestroyShBuffer();
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}

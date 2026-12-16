// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029818、gcoOS_DebugStatus2Name，操作全局量 DAT_00055554，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032cf4
// 地址：0x32cf4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00032cf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  DAT_00055554 = DAT_00055554 + 1;
  if (((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0xa8) == 0)) ||
     (*(int *)(param_1 + 0x7f4) != 0)) {
    iVar1 = 0xd;
  }
  else {
    iVar1 = FUN_00029818(param_1,0x12c4,param_2,0,param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_00029818(param_1,0x12e0,param_3);
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}

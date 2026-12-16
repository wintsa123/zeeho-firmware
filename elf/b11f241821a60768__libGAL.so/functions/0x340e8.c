// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033118、FUN_00029818、gcoOS_DebugStatus2Name，操作全局量 DAT_00055554，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000340e8
// 地址：0x340e8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000340e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;

  DAT_00055554 = DAT_00055554 + 1;
  local_14 = param_2;
  if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
    iVar1 = -0xd;
  }
  else if (*(int *)(param_1 + 0xa8) == 0) {
    iVar1 = FUN_00033118(param_3,1,&local_14);
    if (((-1 < iVar1) && (iVar1 = FUN_00029818(param_1,0x1268,0xff), -1 < iVar1)) &&
       (iVar1 = FUN_00029818(param_1,0x1270,local_14), -1 < iVar1)) {
      iVar1 = FUN_00029818(param_1,0x1274,local_14);
    }
  }
  else {
    iVar1 = FUN_00029818(param_1,0x12c0,param_2);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}

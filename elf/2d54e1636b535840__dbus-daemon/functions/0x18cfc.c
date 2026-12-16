// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020760、thunk_FUN_00036ed4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018cfc
// 地址：0x18cfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00018cfc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_14 [2];

  *param_2 = 0;
  *param_3 = 0;
  iVar1 = FUN_00020760(param_1,local_14);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = thunk_FUN_00036ed4(local_14[0],param_2,param_3);
  return iVar1 != 0;
}

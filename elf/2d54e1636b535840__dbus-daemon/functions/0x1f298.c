// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e7c、thunk_FUN_000307cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f298
// 地址：0x1f298
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f298(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00017e7c(*param_1,param_1 + 2,param_1[6],param_4,param_4);
  if (iVar1 == 0) {
    param_1[7] = 1;
    return 0;
  }
  thunk_FUN_000307cc(param_1 + 2,0);
  return 1;
}

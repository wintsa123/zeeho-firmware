// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003406c、FUN_000342b4、FUN_0003438c、FUN_00023ab8、FUN_0003407c，根据条件分支处理，返回处理结果。
// 名称：FUN_000343ec
// 地址：0x343ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000343ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_14 [2];

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_000342b4();
  if (((iVar1 == 0) || (iVar1 = FUN_0003438c(iVar1,param_2,local_14,0), iVar1 == 0)) ||
     (iVar1 = FUN_00023ab8(param_1,*local_14[0]), iVar1 == 0)) {
    FUN_0003407c();
    return 0;
  }
  FUN_0003407c();
  return 1;
}

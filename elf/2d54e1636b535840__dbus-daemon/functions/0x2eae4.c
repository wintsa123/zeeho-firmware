// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9f0、FUN_0002e74c、FUN_0002fb78、FUN_0002eaa4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002eae4
// 地址：0x2eae4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eae4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002f9f0();
  if (iVar1 != 0) {
    FUN_0002e74c(param_2);
    if ((*(code **)(param_1 + 4) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 4))(param_2,*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) {
      return 1;
    }
    FUN_0002fb78(param_1,param_2);
    FUN_0002eaa4(param_2);
  }
  return 0;
}

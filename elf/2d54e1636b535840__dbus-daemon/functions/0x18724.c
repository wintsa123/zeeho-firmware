// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f04c、FUN_0002f0ac、FUN_0002f10c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018724
// 地址：0x18724
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018724(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002f04c(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 + param_3 == 0) {
    FUN_0002f0ac(*(undefined4 *)(param_1 + 0x18),param_2);
    return 1;
  }
  uVar2 = FUN_0002f10c();
  return uVar2;
}

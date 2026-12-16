// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ede0、FUN_0002fc48、FUN_0002fb1c、thunk_FUN_000309b0、FUN_000309b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000263b4
// 地址：0x263b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000263b4(int param_1)

{
  undefined4 uVar1;

  FUN_0002ede0(param_1 + 0x60);
  FUN_0002fc48(param_1 + 0x54,0x261b1,param_1);
  FUN_0002fb1c(param_1 + 0x54);
  thunk_FUN_000309b0(param_1 + 4);
  FUN_000309b0(param_1 + 0x40);
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00026358(uVar1,param_1 + 0x70);
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  FUN_000305a8(uVar1);
  FUN_000305a8(param_1);
  return;
}

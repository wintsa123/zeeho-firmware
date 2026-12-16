// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000203b8、FUN_0002cfcc、FUN_00020ee8、FUN_0001f8a4、FUN_0002f9b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021c74
// 地址：0x21c74
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00021c74(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_000203b8();
  uVar3 = 0;
  if (iVar1 == 0) {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    FUN_00020ee8(param_1);
    if ((*(int *)(param_1 + 0x2c) < 1) || (iVar1 = FUN_0001f8a4(param_1), iVar1 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      FUN_0002f9b4();
    }
    FUN_0001f7ec(param_1);
    uVar2 = FUN_0001fb84(param_1);
    FUN_000210c0(param_1,uVar2);
  }
  return uVar3;
}

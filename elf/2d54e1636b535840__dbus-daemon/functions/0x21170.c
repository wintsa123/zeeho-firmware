// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_00020cc4、FUN_0001f900、FUN_0002d6c8、FUN_0002cfd4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021170
// 地址：0x21170
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00021170(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0002cfcc(*(undefined4 *)(param_3 + 4));
  *(byte *)(param_3 + 0x88) = *(byte *)(param_3 + 0x88) | 0x20;
  iVar1 = FUN_00020cc4(param_3,1);
  if (iVar1 == 0) {
    FUN_0001f900(param_3);
    return 1;
  }
  uVar2 = FUN_0002d6c8(*(undefined4 *)(param_3 + 0x34),param_1,param_2);
  FUN_0002cfd4(*(undefined4 *)(param_3 + 0x10));
  *(undefined4 *)(param_3 + 0x84) = 0;
  FUN_0002d020(*(undefined4 *)(param_3 + 0x14));
  FUN_0002cfe4(*(undefined4 *)(param_3 + 0x10));
  uVar3 = FUN_0001fb84(param_3);
  FUN_000210c0(param_3,uVar3);
  return uVar2;
}

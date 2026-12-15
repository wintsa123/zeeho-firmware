// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f588、FUN_000305c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002dac8
// 地址：0x2dac8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002dac8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  if ((param_2 == 0) || (iVar2 = FUN_0002f588(param_2), uVar3 = 0, iVar2 != 0)) {
    FUN_000305c4(*(undefined4 *)(iVar1 + 0x74));
    uVar3 = 1;
    *(int *)(iVar1 + 0x74) = iVar2;
  }
  return uVar3;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f548、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e44c
// 地址：0x1e44c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e44c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_0002f548(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = *(uint *)(param_1 + 8) & 0xffffff5f;
    if (param_3 == 0) {
      uVar3 = uVar3 | 0x20;
    }
    else {
      uVar3 = uVar3 | 0x80;
    }
    *(uint *)(param_1 + 8) = uVar3;
    FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
    uVar2 = 1;
    *(int *)(param_1 + 0x20) = iVar1;
  }
  return uVar2;
}

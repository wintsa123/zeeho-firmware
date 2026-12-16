// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003056c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000246d8
// 地址：0x246d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000246d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    return 0;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 0x10);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(), iVar1 == 0)) {
    uVar2 = FUN_0003056c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    return uVar2;
  }
  return 0;
}

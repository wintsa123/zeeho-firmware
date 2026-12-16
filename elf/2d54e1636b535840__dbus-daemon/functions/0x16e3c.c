// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fbdc、FUN_000305a8、FUN_0002fc48、FUN_0002fb1c、FUN_000309b0，操作全局量 LAB_00016e74，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016e3c
// 地址：0x16e3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00016e3c(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  while (iVar2 != 0) {
    while (piVar1 = (int *)FUN_0002fbdc(param_1 + 0x14), *piVar1 == 7) {
      FUN_000305a8(piVar1[2]);
      FUN_000305a8(piVar1);
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_00016e74;
    }
    FUN_000305a8(piVar1);
    iVar2 = *(int *)(param_1 + 0x14);
  }
LAB_00016e74:
  FUN_000305a8(*(undefined4 *)(param_1 + 0x18));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x7c));
  FUN_0002fc48(param_1 + 0x24,0x305a9,0);
  FUN_0002fb1c(param_1 + 0x24);
  FUN_0002fc48(param_1 + 0x2c,0x305a9,0);
  FUN_0002fb1c(param_1 + 0x2c);
  FUN_0002fc48(param_1 + 0x30,0x305a9,0);
  FUN_0002fb1c(param_1 + 0x30);
  FUN_0002fc48(param_1 + 0x28,0x305a9,0);
  FUN_0002fb1c(param_1 + 0x28);
  FUN_000309b0(param_1 + 4);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0001c974();
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0002eeb4();
  }
  FUN_000305a8(param_1);
  return;
}

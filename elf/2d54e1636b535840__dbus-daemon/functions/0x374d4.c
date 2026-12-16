// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000373cc、FUN_0002e974、FUN_000372c8、FUN_000372ec、FUN_00037310，操作全局量 LAB_0003750c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000374d4
// 地址：0x374d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000374d4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_000373cc(param_3);
  uVar4 = param_2 & 1;
  if ((int)(param_2 << 0x1d) < 0) {
    uVar4 = uVar4 | 8;
  }
  if ((int)(param_2 << 0x1c) < 0) {
    uVar4 = uVar4 | 0x10;
  }
  iVar2 = FUN_0002e974(param_1);
  if (*(int *)(iVar1 + 0xc) == iVar2) {
    FUN_000372c8(iVar1,uVar4);
    iVar3 = *(int *)(iVar1 + 8);
    goto LAB_0003750c;
  }
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 != iVar2) goto LAB_0003750c;
  FUN_000372ec(iVar1,uVar4);
  do {
    iVar3 = *(int *)(iVar1 + 8);
LAB_0003750c:
  } while (((-1 < iVar3) || (-1 < *(int *)(iVar1 + 0xc))) &&
          (iVar2 = FUN_00037310(iVar1), iVar2 != 0));
  iVar2 = FUN_000374b0(iVar1);
  if ((iVar2 != 0) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x24))(iVar1,*(undefined4 *)(iVar1 + 0x28));
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  FUN_000373d4(iVar1);
  return 1;
}

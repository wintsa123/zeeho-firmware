// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002ee38、FUN_00037a74、FUN_0002eeb4、FUN_000305a8，操作全局量 LAB_000352c4_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0003535c
// 地址：0x3535c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003535c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_0003059c(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = FUN_0002ee38(1,0,&LAB_000352c4_1);
  puVar1[1] = uVar2;
  puVar3 = (undefined4 *)FUN_00037a74(0);
  puVar1[2] = puVar3;
  if (puVar1[1] != 0) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar1 = 1;
      return puVar1;
    }
    FUN_0002eeb4(puVar1[1]);
    puVar3 = (undefined4 *)puVar1[2];
  }
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)();
  }
  FUN_000305a8(puVar1);
  return (undefined4 *)0x0;
}

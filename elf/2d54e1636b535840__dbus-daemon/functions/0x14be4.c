// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002be54、FUN_0002bf5c、FUN_0002be64，操作全局量 DAT_000592e0，根据条件分支处理，返回处理结果。
// 名称：FUN_00014be4
// 地址：0x14be4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014be4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002be54(&DAT_000592e0);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0002bf5c(param_1,DAT_000592e0);
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
  }
  FUN_0002be64(&DAT_000592e0);
  return uVar3;
}

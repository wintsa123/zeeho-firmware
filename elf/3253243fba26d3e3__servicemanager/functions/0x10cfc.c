// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000107c0，根据条件分支处理。
// 名称：FUN_00010cfc
// 地址：0x10cfc
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010cfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000107c0(param_1,4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  return;
}

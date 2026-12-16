// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b70d8，根据条件分支处理，返回处理结果。
// 名称：FUN_00077ca4
// 地址：0x77ca4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_00077ca4(int param_1)

{
  undefined *puVar1;

  puVar1 = &DAT_000b70d8;
  if (param_1 != 5) {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}

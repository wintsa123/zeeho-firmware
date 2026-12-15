// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d0234，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000325f0
// 地址：0x325f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000325f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = DAT_000d0234;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_000d0234) {
      return 0;
    }
    if (((puVar1[6] == param_1) && (puVar1[4] == param_2)) && (puVar1[5] == param_3)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}

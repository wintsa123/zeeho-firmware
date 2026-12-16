// 功能：实现 mmc_clock_opt_get：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x198。
// 名称：mmc_clock_opt_get
// 地址：0x19c48
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_clock_opt_get(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x198);
  param_2[1] = 0;
  return;
}

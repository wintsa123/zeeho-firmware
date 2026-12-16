// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00133138，使用常量 0x34769、0x7fffffff，返回处理结果。
// 名称：FUN_00023edc
// 地址：0x23edc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00023edc(void)

{
  int iVar1;

  iVar1 = DAT_00133138 * 0x34769;
  DAT_00133138 = DAT_00133138 + 0x47;
  return ((iVar1 + 0x269ec3U & 0x7fffffff) >> 0x10) % 100;
}

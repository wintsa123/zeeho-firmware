// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00133138，读写参数对象字段，使用常量 0x7fffffff、0x2250、0xb17d。
// 名称：FUN_00023eac
// 地址：0x23eac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00023eac(uint param_1)

{
  DAT_00133138 = ((DAT_00133138 & 0x7fffffff) >> 2) +
                 (param_1 >> 2) + 0x2250 + ((param_1 + DAT_00133138) * 4 + 0xb17d >> 1);
  return;
}

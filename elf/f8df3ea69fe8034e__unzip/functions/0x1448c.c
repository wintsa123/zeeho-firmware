// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d2a34，使用常量 0xffff，返回处理结果。
// 名称：FUN_0001448c
// 地址：0x1448c
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_0001448c(void)

{
  return (((ushort)DAT_000d2a34 | 2) * (((ushort)DAT_000d2a34 | 2) ^ 1) & 0xffff) >> 8;
}

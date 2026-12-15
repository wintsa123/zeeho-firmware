// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x7ff、0x7fff，返回处理结果。
// 名称：FUN_0006e016
// 地址：0x6e016
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0006e016(uint param_1)

{
  return (param_1 & 0x7ff) * (uint)(byte)(&_LANCHOR0)[(param_1 & 0x7fff) >> 0xc];
}

// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。
// 名称：FUN_42028f44
// 地址：0x42028f44
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42028f44(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

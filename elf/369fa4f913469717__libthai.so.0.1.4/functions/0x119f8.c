// 功能：返回表达式 (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x70) == 0x30 的值。
// 名称：th_isldvowel
// 地址：0x119f8
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_isldvowel(int param_1)

{
  return (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x70) == 0x30;
}

// 功能：返回表达式 *(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x200 的值。
// 名称：th_isthdigit
// 地址：0x11930
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

ushort th_isthdigit(int param_1)

{
  return *(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x200;
}

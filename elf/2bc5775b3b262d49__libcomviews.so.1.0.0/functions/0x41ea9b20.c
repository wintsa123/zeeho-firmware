// 功能：返回表达式 *(undefined4 *)(&DAT_41eb2594 + param_1 * 0x1c) 的值。
// 名称：QRspec_getWidth
// 地址：0x41ea9b20
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRspec_getWidth(int param_1)

{
  return *(undefined4 *)(&DAT_41eb2594 + param_1 * 0x1c);
}

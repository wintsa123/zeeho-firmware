// 功能：返回表达式 *(undefined4 *)(&DAT_001a8fa4 + param_1 * 0x14) 的值。
// 名称：MQRspec_getWidth
// 地址：0x179ef8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 MQRspec_getWidth(int param_1)

{
  return *(undefined4 *)(&DAT_001a8fa4 + param_1 * 0x14);
}

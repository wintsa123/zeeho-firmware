// 功能：实现 qIsInf：检查条件或比较数据并返回判断结果；调用 ABS，返回处理结果。
// 名称：qIsInf
// 地址：0x414dadee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsInf(float) */

bool qIsInf(float param_1)

{
  return (uint)ABS(param_1) >> 0x18 == 0x7f && ((uint)param_1 & 0xffffff) >> 0x10 == 0x80;
}

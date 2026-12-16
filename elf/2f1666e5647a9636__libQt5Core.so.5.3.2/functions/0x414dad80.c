// 功能：实现 qIsInf：检查条件或比较数据并返回判断结果；使用常量 0x7fffffff、0xffffff，返回处理结果。
// 名称：qIsInf
// 地址：0x414dad80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsInf(double) */

bool qIsInf(double param_1)

{
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)param_1 >> 0x20);
  return (uStack_4 & 0x7fffffff) >> 0x18 == 0x7f && (uStack_4 & 0xffffff) >> 0x10 == 0xf0;
}

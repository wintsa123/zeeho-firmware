// 功能：返回表达式 param_1 - 0x2500U < 0x80 的值。
// 名称：xmlUCSIsBoxDrawing
// 地址：0xa6fc4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsBoxDrawing(int param_1)

{
  return param_1 - 0x2500U < 0x80;
}

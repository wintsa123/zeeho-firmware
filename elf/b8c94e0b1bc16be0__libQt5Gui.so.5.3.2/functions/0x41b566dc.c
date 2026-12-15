// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QBezier::length、addIfClose，返回处理结果。
// 名称：length
// 地址：0x41b566dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::length(float) const */

float QBezier::length(float param_1)

{
  QBezier *in_r0;
  float local_c [2];

  local_c[0] = 0.0;
  addIfClose(in_r0,local_c,param_1);
  return local_c[0];
}

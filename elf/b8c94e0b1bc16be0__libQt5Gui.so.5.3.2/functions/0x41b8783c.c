// 功能：实现 pen：处理相关业务逻辑；调用 QPaintEngineState::pen、QPen::QPen，返回处理结果。
// 名称：pen
// 地址：0x41b8783c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::pen() const */

void QPaintEngineState::pen(void)

{
  QPen *in_r0;
  int in_r1;

  QPen::QPen(in_r0,(QPen *)(in_r1 + 0x1c));
  return;
}

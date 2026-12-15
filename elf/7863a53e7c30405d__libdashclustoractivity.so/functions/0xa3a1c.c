// 功能：通过过程链接表转发对 QPainter::drawLine 的调用。
// 名称：drawLine
// 地址：0xa3a1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QPainter::drawLine(QPainter *this,QPoint *param_1,QPoint *param_2)

{
  drawLine(this,param_1,param_2);
  return;
}

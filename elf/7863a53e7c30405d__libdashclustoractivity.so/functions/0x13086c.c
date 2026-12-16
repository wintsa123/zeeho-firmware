// 功能：QPainter：绘制 Line。
// 名称：drawLine
// 地址：0x13086c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawLine(int, int, int, int) */

void __thiscall QPainter::drawLine(QPainter *this,int param_1,int param_2,int param_3,int param_4)

{
  int local_18;
  int iStack_14;
  int local_10;
  int local_c;

  local_c = param_4;
  local_18 = param_1;
  iStack_14 = param_2;
  local_10 = param_3;
  QPainter::drawLines((QLine *)this,(int)&local_18);
  return;
}

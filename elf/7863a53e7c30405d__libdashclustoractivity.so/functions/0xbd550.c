// 功能：DrawSportMode：绘制 EleChart。
// 名称：drawEleChart
// 地址：0xbd550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::drawEleChart(QPainter*) */

void DrawSportMode::drawEleChart(QPainter *param_1)

{
  QPointF *in_r1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0x44368000;
  local_c = 0x43600000;
  QPainter::drawPixmap(in_r1,(QPixmap *)&local_10);
  return;
}

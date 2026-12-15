// 功能：QPainter：绘制 RoundedRect。
// 名称：drawRoundedRect
// 地址：0x15e354
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawRoundedRect(QRect const&, float, float, Qt::SizeMode) */

void QPainter::drawRoundedRect(undefined4 param_1,int *param_2)

{
  uint in_fpscr;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  local_18 = VectorSignedToFloat((param_2[2] - *param_2) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_14 = VectorSignedToFloat((param_2[3] - param_2[1]) + 1,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawRoundedRect(param_1,&local_20);
  return;
}

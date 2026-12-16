// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QPainter::setBrushOrigin。
// 名称：FUN_418beb04
// 地址：0x418beb04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418beb04(QPointF *param_1,undefined4 *param_2)

{
  uint in_fpscr;

  VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  QPainter::setBrushOrigin(param_1);
  return;
}

// 功能：实现 sourcePixmap：处理相关业务逻辑；调用 QGraphicsEffect::sourcePixmap、QPixmap::QPixmap、QGraphicsEffectSource::pixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sourcePixmap
// 地址：0x4198f794
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::sourcePixmap(Qt::CoordinateSystem, QPoint*, QGraphicsEffect::PixmapPadMode)
   const */

QPixmap * QGraphicsEffect::sourcePixmap(QPixmap *param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 4) + 0x40) == 0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    QGraphicsEffectSource::pixmap();
  }
  return param_1;
}

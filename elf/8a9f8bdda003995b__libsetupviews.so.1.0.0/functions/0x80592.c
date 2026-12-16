// 功能：TouchLight：设置 位置。
// 名称：setPosition
// 地址：0x80592
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::setPosition(QPoint) */

void TouchLight::setPosition(QPoint *param_1)

{
  QList<QPixmap>::at((QList<QPixmap> *)(param_1 + 0x1c),0);
  QPixmap::width();
  QList<QPixmap>::at((QList<QPixmap> *)(param_1 + 0x1c),0);
  QPixmap::height();
  QWidget::move(param_1);
  return;
}

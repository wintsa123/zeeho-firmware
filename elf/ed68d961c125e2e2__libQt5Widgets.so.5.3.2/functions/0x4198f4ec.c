// 功能：实现 opacityMask：处理相关业务逻辑；调用 QGraphicsOpacityEffect::opacityMask、QBrush::QBrush，返回处理结果。
// 名称：opacityMask
// 地址：0x4198f4ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::opacityMask() const */

void QGraphicsOpacityEffect::opacityMask(void)

{
  QBrush *in_r0;
  int in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(*(int *)(in_r1 + 4) + 0x5c));
  return;
}

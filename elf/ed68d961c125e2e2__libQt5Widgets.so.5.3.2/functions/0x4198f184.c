// 功能：实现 blurHints：处理相关业务逻辑；调用 QGraphicsBlurEffect::blurHints、QPixmapBlurFilter::blurHints，返回处理结果。
// 名称：blurHints
// 地址：0x4198f184
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::blurHints() const */

void QGraphicsBlurEffect::blurHints(void)

{
  int in_r0;

  QPixmapBlurFilter::blurHints(*(QPixmapBlurFilter **)(*(int *)(in_r0 + 4) + 0x58));
  return;
}

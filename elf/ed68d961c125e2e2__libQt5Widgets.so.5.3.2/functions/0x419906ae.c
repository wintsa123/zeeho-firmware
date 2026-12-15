// 功能：QPixmapBlurFilter：设置 BlurHints。
// 名称：setBlurHints
// 地址：0x419906ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapBlurFilter::setBlurHints(QFlags<QGraphicsBlurEffect::BlurHint>) */

void __thiscall QPixmapBlurFilter::setBlurHints(QPixmapBlurFilter *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x48) = param_2;
  return;
}

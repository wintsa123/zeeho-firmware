// 功能：将调用转交给 QWidget::hide，不传入参数。
// 名称：hide
// 地址：0xa000e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::hide() */

void SetupAudioEffect::hide(void)

{
  QWidget::hide();
  return;
}

// 功能：将调用转交给 QObject::deleteLater，不传入参数。
// 名称：timeOutSlot
// 地址：0x41e9a76c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::timeOutSlot() */

void ComVolumeView::timeOutSlot(void)

{
  QObject::deleteLater();
  return;
}

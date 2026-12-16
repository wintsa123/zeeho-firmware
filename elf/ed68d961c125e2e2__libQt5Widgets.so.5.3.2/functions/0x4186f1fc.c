// 功能：将调用转交给 cleanupMultitouch_sys，不传入参数。
// 名称：cleanupMultitouch
// 地址：0x4186f1fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::cleanupMultitouch() */

void QApplicationPrivate::cleanupMultitouch(void)

{
  cleanupMultitouch_sys();
  return;
}

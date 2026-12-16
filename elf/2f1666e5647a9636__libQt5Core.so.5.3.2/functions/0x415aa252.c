// 功能：QObject：删除 Later。
// 名称：deleteLater
// 地址：0x415aa252
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::deleteLater() */

void __thiscall QObject::deleteLater(QObject *this)

{
  QDeferredDeleteEvent *this_00;

  this_00 = operator_new(0x10);
  QDeferredDeleteEvent::QDeferredDeleteEvent(this_00);
  QCoreApplication::postEvent(this,(QEvent *)this_00,0);
  return;
}

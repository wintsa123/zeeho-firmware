// 功能：功能未能确认；可见对 isNull、data 的调用。
// 名称：start
// 地址：0x41fa51fe
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::start(int) */

void __thiscall spappframework::Notify::start(Notify *this,int param_1)

{
  int iVar1;

  iVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 0xc));
  if (iVar1 == 0) {
    QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0xc));
    QWidget::show();
    if (0 < param_1) {
      QTimer::start((int)(this + 0x14));
      return;
    }
  }
  return;
}

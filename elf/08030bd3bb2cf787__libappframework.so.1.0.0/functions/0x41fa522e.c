// 功能：Notify：通知 Finished。
// 名称：notifyFinished
// 地址：0x41fa522e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::notifyFinished() */

void __thiscall spappframework::Notify::notifyFinished(Notify *this)

{
  int iVar1;

  iVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 0xc));
  if (iVar1 == 0) {
    QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0xc));
    QObject::deleteLater();
  }
  *(undefined4 *)(this + 8) = 6;
  return;
}

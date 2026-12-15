// 功能：显示通知：弱指针 UI 对象有效时调用 QWidget::show；参数大于 0 时启动 this+0x14 的 QTimer 定时器。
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

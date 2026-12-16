// 功能：停止 Qt 定时器。
// 名称：stop
// 地址：0x415b013c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::stop() */

void __thiscall QTimer::stop(QTimer *this)

{
  if (*(int *)(this + 8) != -1) {
    QObject::killTimer((QObject *)this,*(int *)(this + 8));
    *(undefined4 *)(this + 8) = 0xffffffff;
  }
  return;
}

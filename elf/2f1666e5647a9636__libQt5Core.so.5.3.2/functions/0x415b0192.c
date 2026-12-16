// 功能：启动 Qt 定时器。
// 名称：start
// 地址：0x415b0192
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::start() */

void __thiscall QTimer::start(QTimer *this)

{
  QTimer QVar1;
  undefined4 uVar2;
  byte bVar3;

  if (*(int *)(this + 8) != -1) {
    stop(this);
  }
  if (*(int *)(this + 0xc) == 0) {
    bVar3 = (byte)this[0x14] & 1;
  }
  else {
    bVar3 = 0;
  }
  QVar1 = this[0x14];
  this[0x14] = (QTimer)((byte)QVar1 & 0xfd | bVar3 << 1);
  uVar2 = QObject::startTimer((QObject *)this,*(int *)(this + 0xc),((byte)QVar1 & 0xd) >> 2);
  *(undefined4 *)(this + 8) = uVar2;
  return;
}

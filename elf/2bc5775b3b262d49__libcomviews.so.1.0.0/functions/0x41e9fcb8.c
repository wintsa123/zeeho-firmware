// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41e9fcb8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupDeviceInfo>::~QSharedPointer() */

QSharedPointer<SetupDeviceInfo> * __thiscall
QSharedPointer<SetupDeviceInfo>::~QSharedPointer(QSharedPointer<SetupDeviceInfo> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41e9fc92();
  }
  return this;
}

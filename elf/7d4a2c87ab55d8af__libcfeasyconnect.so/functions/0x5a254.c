// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x5a254
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DrawSOCProgressbar>::~QSharedPointer() */

QSharedPointer<DrawSOCProgressbar> * __thiscall
QSharedPointer<DrawSOCProgressbar>::~QSharedPointer(QSharedPointer<DrawSOCProgressbar> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0005a21e();
  }
  return this;
}

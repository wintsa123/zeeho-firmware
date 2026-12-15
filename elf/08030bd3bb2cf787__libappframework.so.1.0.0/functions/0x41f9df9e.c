// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f9df9e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<EventPrivateData>::~QSharedPointer() */

QSharedPointer<EventPrivateData> * __thiscall
QSharedPointer<EventPrivateData>::~QSharedPointer(QSharedPointer<EventPrivateData> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41f9de40();
  }
  return this;
}

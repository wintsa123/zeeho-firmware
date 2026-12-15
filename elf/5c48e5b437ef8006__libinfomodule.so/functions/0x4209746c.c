// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x4209746c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<EventPrivateData>::~QSharedPointer() */

QSharedPointer<EventPrivateData> * __thiscall
QSharedPointer<EventPrivateData>::~QSharedPointer(QSharedPointer<EventPrivateData> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_4209722c();
  }
  return this;
}

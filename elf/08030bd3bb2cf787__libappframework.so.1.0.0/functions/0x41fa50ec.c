// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41fa50ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Notify>::~QSharedPointer() */

QSharedPointer<spappframework::Notify> * __thiscall
QSharedPointer<spappframework::Notify>::~QSharedPointer
          (QSharedPointer<spappframework::Notify> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41fa4fe0();
  }
  return this;
}

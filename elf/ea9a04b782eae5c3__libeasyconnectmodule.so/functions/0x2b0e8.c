// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x2b0e8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer() */

QSharedPointer<spappframework::ImplicitSource> * __thiscall
QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitSource> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0002b084();
  }
  return this;
}

// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x1448c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::~QSharedPointer() */

QSharedPointer<spappframework::Module> * __thiscall
QSharedPointer<spappframework::Module>::~QSharedPointer
          (QSharedPointer<spappframework::Module> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00014456();
  }
  return this;
}

// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f24
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer() */

QSharedPointer<spappframework::ModuleProperty> * __thiscall
QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleProperty> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00041e78();
  }
  return this;
}

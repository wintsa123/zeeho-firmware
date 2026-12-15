// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f9890c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer() */

QSharedPointer<spappframework::ModuleProperty> * __thiscall
QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleProperty> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41f988ae();
  }
  return this;
}

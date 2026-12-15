// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x2ce7c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer() */

QSharedPointer<spappframework::ModuleProperty> * __thiscall
QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleProperty> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0002ce20();
  }
  return this;
}

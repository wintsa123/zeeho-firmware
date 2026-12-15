// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x152b4
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleManager>::~QSharedPointer() */

QSharedPointer<spappframework::ModuleManager> * __thiscall
QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleManager> *this)

{
  deref(this);
  return this;
}

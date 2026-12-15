// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x4209896e
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::~QSharedPointer() */

QSharedPointer<spappframework::Module> * __thiscall
QSharedPointer<spappframework::Module>::~QSharedPointer
          (QSharedPointer<spappframework::Module> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_42098948();
  }
  return this;
}

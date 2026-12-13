// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f988d4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::~QSharedPointer() */

QSharedPointer<spappframework::Module> * __thiscall
QSharedPointer<spappframework::Module>::~QSharedPointer
          (QSharedPointer<spappframework::Module> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41f988ae();
  }
  return this;
}

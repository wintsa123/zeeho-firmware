// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f9df32
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer() */

QSharedPointer<spappframework::ActivityProperty> * __thiscall
QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
          (QSharedPointer<spappframework::ActivityProperty> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41f9de40();
  }
  return this;
}

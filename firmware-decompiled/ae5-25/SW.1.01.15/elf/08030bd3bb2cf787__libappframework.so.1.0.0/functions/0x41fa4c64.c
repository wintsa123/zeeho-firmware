// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41fa4c64
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer() */

QSharedPointer<spappframework::UIManagerIpml> * __thiscall
QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
          (QSharedPointer<spappframework::UIManagerIpml> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41fa4a0c();
  }
  return this;
}

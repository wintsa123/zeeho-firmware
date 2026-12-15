// 功能：返回表达式 *(int *)(this + 4) + 0x3c 的值。
// 名称：resultStoreBase
// 地址：0x414dd4e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::resultStoreBase() */

int __thiscall QFutureInterfaceBase::resultStoreBase(QFutureInterfaceBase *this)

{
  return *(int *)(this + 4) + 0x3c;
}

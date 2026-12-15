// 功能：返回表达式 *(int *)(this + 4) + 0x60 的值。
// 名称：exceptionStore
// 地址：0x414dd4e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::exceptionStore() */

int __thiscall QFutureInterfaceBase::exceptionStore(QFutureInterfaceBase *this)

{
  return *(int *)(this + 4) + 0x60;
}

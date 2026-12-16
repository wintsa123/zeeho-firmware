// 功能：QFutureInterfaceBase：设置 ExpectedResultCount。
// 名称：setExpectedResultCount
// 地址：0x414dda28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setExpectedResultCount(int) */

void __thiscall QFutureInterfaceBase::setExpectedResultCount(QFutureInterfaceBase *this,int param_1)

{
  if (*(char *)(*(int *)(this + 4) + 0x58) == '\0') {
    setProgressRange(this,0,param_1);
  }
  *(int *)(*(int *)(this + 4) + 0x5c) = param_1;
  return;
}

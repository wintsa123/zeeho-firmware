// 功能：通过过程链接表转发对 ECMutex::shareUnlock 的调用。
// 名称：shareUnlock
// 地址：0x3c578
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall ECMutex::shareUnlock(ECMutex *this)

{
  shareUnlock(this);
  return;
}

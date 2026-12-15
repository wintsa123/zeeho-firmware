// 功能：析构 IInterface 对象。
// 名称：~IInterface
// 地址：0x28e38
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IInterface::~IInterface() */

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}

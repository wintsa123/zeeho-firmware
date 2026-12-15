// 功能：析构 IInterface 对象。
// 名称：~IInterface
// 地址：0x28dfc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IInterface::~IInterface() */

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar1) = 0x44b38;
  *(undefined4 *)(this + iVar1 + 4) = 0x44b60;
  return;
}

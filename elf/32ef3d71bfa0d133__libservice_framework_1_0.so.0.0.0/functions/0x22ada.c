// 功能：析构 IServiceShell 对象。
// 名称：~IServiceShell
// 地址：0x22ada
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::IServiceShell::~IServiceShell() */

void __thiscall accessory::IServiceShell::~IServiceShell(IServiceShell *this)

{
  ~IServiceShell(this + *(int *)(*(int *)this + -0xc));
  return;
}

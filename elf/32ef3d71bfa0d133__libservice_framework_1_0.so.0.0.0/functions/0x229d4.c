// 功能：析构 IServiceShell 对象。
// 名称：~IServiceShell
// 地址：0x229d4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000229b6) */
/* WARNING: Removing unreachable block (ram,0x000229ae) */
/* WARNING: Removing unreachable block (ram,0x000229c0) */
/* accessory::IServiceShell::~IServiceShell() */

IServiceShell * __thiscall accessory::IServiceShell::~IServiceShell(IServiceShell *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}

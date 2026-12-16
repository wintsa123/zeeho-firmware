// 功能：析构 INotifierShell 对象。
// 名称：~INotifierShell
// 地址：0x21f24
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021dd4) */
/* WARNING: Removing unreachable block (ram,0x00021dce) */
/* WARNING: Removing unreachable block (ram,0x00021dde) */
/* WARNING: Removing unreachable block (ram,0x00021de8) */
/* accessory::INotifierShell::~INotifierShell() */

INotifierShell * __thiscall accessory::INotifierShell::~INotifierShell(INotifierShell *this)

{
  *(undefined4 *)this = 0x389a8;
  *(undefined4 *)(this + 8) = 0x389f0;
  *(undefined4 *)(this + 4) = 0x389c8;
  *(undefined **)(this + 4) = &DAT_000383cc;
  *(undefined **)(this + 8) = &DAT_000383f4;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}

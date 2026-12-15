// 功能：通过过程链接表转发对 (*const*std::__addressof(void(*const&)())) 的调用。
// 名称：(*const*std::__addressof<void(*const)()>(void(*const&)()))
// 地址：0x300f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __const_std____addressof<void(*const)()>_void__const______(void)

{
  __const_std____addressof<void(*const)()>_void__const______();
  return;
}

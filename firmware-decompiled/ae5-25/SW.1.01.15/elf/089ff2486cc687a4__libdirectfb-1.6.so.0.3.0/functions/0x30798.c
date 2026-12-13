// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::WaitVSync 的调用。
// 名称：WaitVSync
// 地址：0x30798
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IScreen_Requestor::WaitVSync(IScreen_Requestor *this)

{
  WaitVSync(this);
  return;
}

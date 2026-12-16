// 功能：通过过程链接表转发对 DirectFB::ICore_Requestor::ClipboardGetTimestamp 的调用。
// 名称：ClipboardGetTimestamp
// 地址：0x32e4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ICore_Requestor::ClipboardGetTimestamp(ICore_Requestor *this,ulonglong *param_1)

{
  ClipboardGetTimestamp(this,param_1);
  return;
}

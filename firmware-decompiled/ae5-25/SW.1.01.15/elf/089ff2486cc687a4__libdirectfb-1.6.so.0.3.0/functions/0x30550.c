// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::GetVSyncCount 的调用。
// 名称：GetVSyncCount
// 地址：0x30550
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::GetVSyncCount(IScreen_Requestor *this,ulonglong *param_1)

{
  GetVSyncCount(this,param_1);
  return;
}

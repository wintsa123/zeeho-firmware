// 功能：通过过程链接表转发对 DirectFB::IInputDevice_Requestor::SetConfiguration 的调用。
// 名称：SetConfiguration
// 地址：0x315d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IInputDevice_Requestor::SetConfiguration
          (IInputDevice_Requestor *this,DFBInputDeviceConfig *param_1)

{
  SetConfiguration(this,param_1);
  return;
}

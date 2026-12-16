// 功能：通过过程链接表转发对 DirectFB::IInputDevice_Requestor::SetKeymapEntry 的调用。
// 名称：SetKeymapEntry
// 地址：0x31ef8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IInputDevice_Requestor::SetKeymapEntry
          (IInputDevice_Requestor *this,int param_1,DFBInputDeviceKeymapEntry *param_2)

{
  SetKeymapEntry(this,param_1,param_2);
  return;
}

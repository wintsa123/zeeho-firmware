// 功能：功能未能确认；可见对 CoreInputDevice_Call、direct_messages_derror 的调用。
// 名称：SetConfiguration
// 地址：0x3ccf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IInputDevice_Requestor::SetConfiguration(DFBInputDeviceConfig const*) */

int __thiscall
DirectFB::IInputDevice_Requestor::SetConfiguration
          (IInputDevice_Requestor *this,DFBInputDeviceConfig *param_1)

{
  int iVar1;
  undefined4 local_810;
  undefined4 uStack_80c;
  int local_410 [257];

  local_810 = *(undefined4 *)param_1;
  uStack_80c = *(undefined4 *)(param_1 + 4);
  iVar1 = CoreInputDevice_Call(*(undefined4 *)(this + 8),0,3,&local_810,8,local_410,4,0);
  if (iVar1 == 0) {
    iVar1 = local_410[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreInputDevice_Call( CoreInputDevice_SetConfiguration ) failed!\n",
               "SetConfiguration");
    return iVar1;
  }
  return iVar1;
}

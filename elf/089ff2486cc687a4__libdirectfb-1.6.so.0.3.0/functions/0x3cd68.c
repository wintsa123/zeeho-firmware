// 功能：实现 CoreInputDevice_SetKeymapEntry：设置、写入或发送数据；调用 DirectFB::IInputDevice_Real::SetKeymapEntry、DirectFB::IInputDevice_Requestor::SetKeymapEntry，操作全局量 PTR_SetKeymapEntry_000bd854、PTR_SetKeymapEntry_000bd834，根据条件分支处理，读写参数对象字段。
// 名称：CoreInputDevice_SetKeymapEntry
// 地址：0x3cd68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreInputDevice_SetKeymapEntry
               (undefined4 param_1,DFBInputDeviceKeymapEntry *param_2,
               DFBInputDeviceKeymapEntry *param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetKeymapEntry_000bd854;
    DirectFB::IInputDevice_Real::SetKeymapEntry((int)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_SetKeymapEntry_000bd834;
  DirectFB::IInputDevice_Requestor::SetKeymapEntry
            ((IInputDevice_Requestor *)&local_1c,(int)param_2,param_3);
  return;
}

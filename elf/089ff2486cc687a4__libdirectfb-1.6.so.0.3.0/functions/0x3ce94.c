// 功能：实现 CoreInputDeviceDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreInputDeviceDispatch__Dispatch、Core_PushIdentity、IInputDevice_Real::ReloadKeymap、IInputDevice_Real::SetConfiguration、Core_PopIdentity，操作全局量 PTR_SetKeymapEntry_000bd854，根据条件分支处理，读写参数对象字段。
// 名称：CoreInputDeviceDispatch__Dispatch
// 地址：0x3ce94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreInputDeviceDispatch__Dispatch(__DFB_CoreInputDevice*, unsigned long, int, void*,
   unsigned int, void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CoreInputDeviceDispatch__Dispatch
          (__DFB_CoreInputDevice *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
          void *param_6,uint param_7,uint *param_8)

{
  undefined4 uVar1;
  undefined **local_1c;
  undefined4 local_18;
  __DFB_CoreInputDevice *local_14;

  Core_PushIdentity(param_2);
  local_18 = core_dfb;
  local_1c = &PTR_SetKeymapEntry_000bd854;
  local_14 = param_1;
  if (param_3 == 2) {
    uVar1 = IInputDevice_Real::ReloadKeymap((IInputDevice_Real *)&local_1c);
  }
  else {
    if (param_3 == 3) {
      uVar1 = IInputDevice_Real::SetConfiguration((DFBInputDeviceConfig *)&local_1c);
      *(undefined4 *)param_6 = uVar1;
      *param_8 = 4;
      Core_PopIdentity();
      return 0;
    }
    if (param_3 != 1) {
      Core_PopIdentity();
      return 0x192fa3c4;
    }
    uVar1 = IInputDevice_Real::SetKeymapEntry((int)&local_1c,*(DFBInputDeviceKeymapEntry **)param_4)
    ;
  }
  *(undefined4 *)param_6 = uVar1;
  *param_8 = 4;
  Core_PopIdentity();
  return 0;
}

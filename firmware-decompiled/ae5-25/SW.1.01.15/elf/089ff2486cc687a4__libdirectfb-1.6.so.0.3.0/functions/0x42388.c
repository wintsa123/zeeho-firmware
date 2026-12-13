// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：ChangeGrab
// 地址：0x42388
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::ChangeGrab(CoreWMGrabTarget, bool) */

int __thiscall
DirectFB::IWindow_Requestor::ChangeGrab
          (IWindow_Requestor *this,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_810;
  undefined1 local_80c;
  int local_410 [256];

  local_810 = param_2;
  local_80c = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),8,&local_810,8,
                     local_410,4,0);
  if (iVar1 == 0) {
    iVar1 = local_410[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_ChangeGrab ) failed!\n","ChangeGrab");
    return iVar1;
  }
  return iVar1;
}

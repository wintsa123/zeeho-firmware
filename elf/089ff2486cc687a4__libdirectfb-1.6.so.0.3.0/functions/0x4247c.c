// 功能：实现 UngrabKey：处理相关业务逻辑；调用 DirectFB::IWindow_Requestor::UngrabKey、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_UngrabKey ) f…"，根据条件分支处理，返回处理结果。
// 名称：UngrabKey
// 地址：0x4247c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::UngrabKey(DFBInputDeviceKeySymbol, DFBInputDeviceModifierMask) */

int __thiscall
DirectFB::IWindow_Requestor::UngrabKey
          (IWindow_Requestor *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_818;
  undefined4 uStack_814;
  int local_418 [257];

  local_818 = param_2;
  uStack_814 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),10,&local_818,8,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_UngrabKey ) failed!\n","UngrabKey");
    return iVar1;
  }
  return iVar1;
}

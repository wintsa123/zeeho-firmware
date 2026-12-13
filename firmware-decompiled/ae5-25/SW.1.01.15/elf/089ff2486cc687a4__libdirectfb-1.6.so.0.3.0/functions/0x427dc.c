// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：ChangeOptions
// 地址：0x427dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::ChangeOptions(DFBWindowOptions, DFBWindowOptions) */

int __thiscall
DirectFB::IWindow_Requestor::ChangeOptions
          (IWindow_Requestor *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_818;
  undefined4 uStack_814;
  int local_418 [257];

  local_818 = param_2;
  uStack_814 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x11,&local_818,
                     8,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_ChangeOptions ) failed!\n","ChangeOptions");
    return iVar1;
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：SetColorKey
// 地址：0x428d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::SetColorKey(unsigned int) */

int __thiscall DirectFB::IWindow_Requestor::SetColorKey(IWindow_Requestor *this,uint param_1)

{
  int iVar1;
  uint local_818 [256];
  int local_418 [257];

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x13,local_818,4
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetColorKey ) failed!\n","SetColorKey");
    return iVar1;
  }
  return iVar1;
}

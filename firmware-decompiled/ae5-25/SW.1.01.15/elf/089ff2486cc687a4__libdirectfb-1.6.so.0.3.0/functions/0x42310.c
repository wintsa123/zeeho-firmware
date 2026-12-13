// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：RequestFocus
// 地址：0x42310
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::RequestFocus() */

int __thiscall DirectFB::IWindow_Requestor::RequestFocus(IWindow_Requestor *this)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),7,auStack_818,1,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_RequestFocus ) failed!\n","RequestFocus");
    return iVar1;
  }
  return iVar1;
}

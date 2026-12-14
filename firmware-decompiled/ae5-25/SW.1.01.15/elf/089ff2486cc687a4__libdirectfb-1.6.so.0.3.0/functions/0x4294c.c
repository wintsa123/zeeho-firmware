// 功能：实现 SetOpaque：设置、写入或发送数据；调用 DirectFB::IWindow_Requestor::SetOpaque、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_SetOpaque ) f…"，根据条件分支处理，读写参数对象字段。
// 名称：SetOpaque
// 地址：0x4294c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::SetOpaque(DFBRegion const*) */

int __thiscall DirectFB::IWindow_Requestor::SetOpaque(IWindow_Requestor *this,DFBRegion *param_1)

{
  int iVar1;
  undefined4 local_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  int local_418 [257];

  local_818 = *(undefined4 *)param_1;
  uStack_814 = *(undefined4 *)(param_1 + 4);
  uStack_810 = *(undefined4 *)(param_1 + 8);
  uStack_80c = *(undefined4 *)(param_1 + 0xc);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x14,&local_818,
                     0x10,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetOpaque ) failed!\n","SetOpaque");
    return iVar1;
  }
  return iVar1;
}

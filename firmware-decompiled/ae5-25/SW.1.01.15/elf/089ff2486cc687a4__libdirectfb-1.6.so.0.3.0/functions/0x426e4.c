// 功能：实现 SetCursorPosition：设置、写入或发送数据；调用 DirectFB::IWindow_Requestor::SetCursorPosition、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_SetCursorPosi…"，根据条件分支处理，返回处理结果。
// 名称：SetCursorPosition
// 地址：0x426e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::SetCursorPosition(int, int) */

int __thiscall
DirectFB::IWindow_Requestor::SetCursorPosition(IWindow_Requestor *this,int param_1,int param_2)

{
  int iVar1;
  int local_818;
  int iStack_814;
  int local_418 [257];

  local_818 = param_1;
  iStack_814 = param_2;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0xf,&local_818,8
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetCursorPosition ) failed!\n",
               "SetCursorPosition");
    return iVar1;
  }
  return iVar1;
}

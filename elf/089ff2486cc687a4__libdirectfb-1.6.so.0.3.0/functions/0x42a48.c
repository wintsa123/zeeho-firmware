// 功能：实现 SetStacking：设置、写入或发送数据；调用 DirectFB::IWindow_Requestor::SetStacking、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_SetStacking )…"，根据条件分支处理，返回处理结果。
// 名称：SetStacking
// 地址：0x42a48
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::SetStacking(DFBWindowStackingClass) */

int __thiscall DirectFB::IWindow_Requestor::SetStacking(IWindow_Requestor *this,undefined4 param_2)

{
  int iVar1;
  undefined4 local_818 [256];
  int local_418 [257];

  local_818[0] = param_2;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x16,local_818,4
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetStacking ) failed!\n","SetStacking");
    return iVar1;
  }
  return iVar1;
}

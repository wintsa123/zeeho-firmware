// 功能：实现 SetOpacity：设置、写入或发送数据；调用 DirectFB::IWindow_Requestor::SetOpacity、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_SetOpacity ) …"，根据条件分支处理，返回处理结果。
// 名称：SetOpacity
// 地址：0x429d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::SetOpacity(unsigned char) */

int __thiscall DirectFB::IWindow_Requestor::SetOpacity(IWindow_Requestor *this,uchar param_1)

{
  int iVar1;
  uchar local_818 [1024];
  int local_418 [257];

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x15,local_818,1
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetOpacity ) failed!\n","SetOpacity");
    return iVar1;
  }
  return iVar1;
}

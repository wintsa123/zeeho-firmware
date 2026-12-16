// 功能：实现 SetLevel：设置、写入或发送数据；调用 DirectFB::ILayer_Requestor::SetLevel、fusion_call_execute3、direct_messages_derror、CoreLayer_Call，使用字符串 "%s: CoreLayer_Call( CoreLayer_SetLevel ) fail…"，根据条件分支处理，返回处理结果。
// 名称：SetLevel
// 地址：0x3d06c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Requestor::SetLevel(int) */

int __thiscall DirectFB::ILayer_Requestor::SetLevel(ILayer_Requestor *this,int param_1)

{
  int iVar1;
  int local_818 [256];
  int local_418 [257];

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0xd0,*(undefined4 *)(dfb_config + 0x6c0),5,local_818,4,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreLayer_Call( CoreLayer_SetLevel ) failed!\n","SetLevel");
    return iVar1;
  }
  return iVar1;
}

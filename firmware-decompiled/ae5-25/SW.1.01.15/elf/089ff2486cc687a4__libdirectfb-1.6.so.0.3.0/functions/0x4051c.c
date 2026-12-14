// 功能：实现 SetPalette：设置、写入或发送数据；调用 DirectFB::ISurface_Requestor::SetPalette、fusion_call_execute3、direct_messages_derror、CoreSurface_Call，使用字符串 "%s: CoreSurface_Call( CoreSurface_SetPalette …"，根据条件分支处理，读写参数对象字段。
// 名称：SetPalette
// 地址：0x4051c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Requestor::SetPalette(_CorePalette*) */

int __thiscall
DirectFB::ISurface_Requestor::SetPalette(ISurface_Requestor *this,_CorePalette *param_1)

{
  int iVar1;
  undefined4 local_810 [256];
  int local_410 [256];

  local_810[0] = *(undefined4 *)(param_1 + 0x14);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x20c,*(undefined4 *)(dfb_config + 0x6c0),4,local_810,4,
                     local_410,4,0);
  if (iVar1 == 0) {
    iVar1 = local_410[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreSurface_Call( CoreSurface_SetPalette ) failed!\n","SetPalette");
    return iVar1;
  }
  return iVar1;
}

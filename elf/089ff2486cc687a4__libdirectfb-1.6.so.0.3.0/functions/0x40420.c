// 功能：实现 SetConfig：设置、写入或发送数据；调用 DirectFB::ISurface_Requestor::SetConfig、memcpy、fusion_call_execute3、direct_messages_derror、CoreSurface_Call，使用字符串 "%s: CoreSurface_Call( CoreSurface_SetConfig )…"，根据条件分支处理，返回处理结果。
// 名称：SetConfig
// 地址：0x40420
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Requestor::SetConfig(CoreSurfaceConfig const*) */

int __thiscall
DirectFB::ISurface_Requestor::SetConfig(ISurface_Requestor *this,CoreSurfaceConfig *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  pvVar1 = memcpy(auStack_818,param_1,0x9c);
  iVar2 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x20c,*(undefined4 *)(dfb_config + 0x6c0),1,pvVar1,0x9c,
                     local_418,4,0);
  if (iVar2 == 0) {
    iVar2 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar2,"%s: CoreSurface_Call( CoreSurface_SetConfig ) failed!\n","SetConfig");
    return iVar2;
  }
  return iVar2;
}

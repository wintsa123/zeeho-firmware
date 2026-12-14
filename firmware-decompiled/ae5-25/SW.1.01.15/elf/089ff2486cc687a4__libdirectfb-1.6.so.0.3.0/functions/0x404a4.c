// 功能：实现 Flip：处理相关业务逻辑；调用 DirectFB::ISurface_Requestor::Flip、fusion_call_execute3、direct_messages_derror、CoreSurface_Call，使用字符串 "%s: CoreSurface_Call( CoreSurface_Flip ) fail…"，并访问全局量 DAT_0009b4f4，根据条件分支处理。
// 名称：Flip
// 地址：0x404a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Requestor::Flip(bool) */

int __thiscall DirectFB::ISurface_Requestor::Flip(ISurface_Requestor *this,bool param_1)

{
  int iVar1;
  undefined1 local_818 [1024];
  int local_418 [257];

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x20c,*(undefined4 *)(dfb_config + 0x6c0),2,local_818,1,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreSurface_Call( CoreSurface_Flip ) failed!\n",&DAT_0009b4f4)
    ;
    return iVar1;
  }
  return iVar1;
}

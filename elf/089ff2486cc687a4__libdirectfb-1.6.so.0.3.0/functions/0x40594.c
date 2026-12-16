// 功能：实现 SetAlphaRamp：设置、写入或发送数据；调用 DirectFB::ISurface_Requestor::SetAlphaRamp、fusion_call_execute3、direct_messages_derror、CoreSurface_Call，使用字符串 "%s: CoreSurface_Call( CoreSurface_SetAlphaRam…"，根据条件分支处理，返回处理结果。
// 名称：SetAlphaRamp
// 地址：0x40594
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Requestor::SetAlphaRamp(unsigned char, unsigned char, unsigned char, unsigned
   char) */

int __thiscall
DirectFB::ISurface_Requestor::SetAlphaRamp
          (ISurface_Requestor *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  int iVar1;
  uchar local_818;
  uchar local_817;
  uchar local_816;
  uchar local_815;
  int local_418 [257];

  local_815 = param_4;
  local_818 = param_1;
  local_817 = param_2;
  local_816 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x20c,*(undefined4 *)(dfb_config + 0x6c0),5,&local_818,4,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreSurface_Call( CoreSurface_SetAlphaRamp ) failed!\n","SetAlphaRamp");
    return iVar1;
  }
  return iVar1;
}

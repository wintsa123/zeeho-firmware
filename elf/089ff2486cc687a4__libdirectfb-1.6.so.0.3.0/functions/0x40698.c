// 功能：实现 BackToFrontCopy：复制、移动或整理数据；调用 DirectFB::ISurface_Requestor::BackToFrontCopy、fusion_call_execute3、direct_messages_derror、CoreSurface_Call，使用字符串 "%s: CoreSurface_Call( CoreSurface_BackToFront…"，根据条件分支处理，返回处理结果。
// 名称：BackToFrontCopy
// 地址：0x40698
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Requestor::BackToFrontCopy(DFBSurfaceStereoEye, DFBRegion const*, DFBRegion
   const*) */

int __thiscall
DirectFB::ISurface_Requestor::BackToFrontCopy
          (ISurface_Requestor *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_818;
  undefined1 local_814;
  undefined4 local_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined1 local_800;
  undefined4 local_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  int local_418 [257];

  local_814 = param_3 != (undefined4 *)0x0;
  if ((bool)local_814) {
    local_810 = *param_3;
    uStack_80c = param_3[1];
    uStack_808 = param_3[2];
    uStack_804 = param_3[3];
  }
  local_800 = param_4 != (undefined4 *)0x0;
  if ((bool)local_800) {
    local_7fc = *param_4;
    uStack_7f8 = param_4[1];
    uStack_7f4 = param_4[2];
    uStack_7f0 = param_4[3];
  }
  local_818 = param_2;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x20c,*(undefined4 *)(dfb_config + 0x6c0),0xd,&local_818,
                     0x2c,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreSurface_Call( CoreSurface_BackToFrontCopy ) failed!\n",
               "BackToFrontCopy");
    return iVar1;
  }
  return iVar1;
}

// 功能：实现 SetMixerConfig：设置、写入或发送数据；调用 DirectFB::IScreen_Requestor::SetMixerConfig、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_SetMixerConfi…"，根据条件分支处理，读写参数对象字段。
// 名称：SetMixerConfig
// 地址：0x3f958
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::SetMixerConfig(unsigned int, DFBScreenMixerConfig const*) */

int __thiscall
DirectFB::IScreen_Requestor::SetMixerConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenMixerConfig *param_2)

{
  int iVar1;
  uint local_818;
  undefined4 local_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 local_804;
  int local_418 [256];

  local_814 = *(undefined4 *)param_2;
  uStack_810 = *(undefined4 *)(param_2 + 4);
  uStack_80c = *(undefined4 *)(param_2 + 8);
  uStack_808 = *(undefined4 *)(param_2 + 0xc);
  local_804 = *(undefined4 *)(param_2 + 0x10);
  local_818 = param_1;
  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),5,&local_818,
                     0x18,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_SetMixerConfig ) failed!\n","SetMixerConfig");
    return iVar1;
  }
  return iVar1;
}

// 功能：实现 TestMixerConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen_Requestor::TestMixerConfig、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_TestMixerConf…"，根据条件分支处理，读写参数对象字段。
// 名称：TestMixerConfig
// 地址：0x3f8ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::TestMixerConfig(unsigned int, DFBScreenMixerConfig const*,
   DFBScreenMixerConfigFlags*) */

int __thiscall
DirectFB::IScreen_Requestor::TestMixerConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenMixerConfig *param_2,
          DFBScreenMixerConfigFlags *param_3)

{
  int iVar1;
  uint local_820;
  undefined4 local_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 local_80c;
  int local_420;
  undefined4 local_41c;

  local_81c = *(undefined4 *)param_2;
  uStack_818 = *(undefined4 *)(param_2 + 4);
  uStack_814 = *(undefined4 *)(param_2 + 8);
  uStack_810 = *(undefined4 *)(param_2 + 0xc);
  local_80c = *(undefined4 *)(param_2 + 0x10);
  local_820 = param_1;
  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),4,&local_820,
                     0x18,&local_420,8,0);
  if (iVar1 == 0) {
    iVar1 = local_420;
    if ((local_420 == 0) && (param_3 != (DFBScreenMixerConfigFlags *)0x0)) {
      *(undefined4 *)param_3 = local_41c;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_TestMixerConfig ) failed!\n","TestMixerConfig"
              );
    return iVar1;
  }
  return iVar1;
}

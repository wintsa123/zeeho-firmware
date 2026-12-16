// 功能：实现 TestConfiguration：检查条件或比较数据并返回判断结果；调用 DirectFB::ILayerContext_Requestor::TestConfiguration、fusion_call_execute3、direct_messages_derror、CoreLayerContext_Call，使用字符串 "%s: CoreLayerContext_Call( CoreLayerContext_T…"，根据条件分支处理，读写参数对象字段。
// 名称：TestConfiguration
// 地址：0x3d734
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Requestor::TestConfiguration(DFBDisplayLayerConfig const*,
   DFBDisplayLayerConfigFlags*) */

int __thiscall
DirectFB::ILayerContext_Requestor::TestConfiguration
          (ILayerContext_Requestor *this,DFBDisplayLayerConfig *param_1,
          DFBDisplayLayerConfigFlags *param_2)

{
  int iVar1;
  undefined4 local_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 local_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 local_800;
  int local_420;
  undefined4 local_41c;

  local_820 = *(undefined4 *)param_1;
  uStack_81c = *(undefined4 *)(param_1 + 4);
  uStack_818 = *(undefined4 *)(param_1 + 8);
  uStack_814 = *(undefined4 *)(param_1 + 0xc);
  local_810 = *(undefined4 *)(param_1 + 0x10);
  uStack_80c = *(undefined4 *)(param_1 + 0x14);
  uStack_808 = *(undefined4 *)(param_1 + 0x18);
  uStack_804 = *(undefined4 *)(param_1 + 0x1c);
  local_800 = *(undefined4 *)(param_1 + 0x20);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),2,&local_820,
                     0x24,&local_420,8,0);
  if (iVar1 == 0) {
    iVar1 = local_420;
    if ((local_420 == 0) && (param_2 != (DFBDisplayLayerConfigFlags *)0x0)) {
      *(undefined4 *)param_2 = local_41c;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerContext_Call( CoreLayerContext_TestConfiguration ) failed!\n",
               "TestConfiguration");
    return iVar1;
  }
  return iVar1;
}

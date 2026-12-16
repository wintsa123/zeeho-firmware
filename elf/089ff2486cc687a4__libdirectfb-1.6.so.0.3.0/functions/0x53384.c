// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_at、dfb_layer_region_disable、dfb_layer_context_remove_region、fusion_reactor_detach_global、fusion_ref_down，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053384
// 地址：0x53384
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00053384(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar3;

  piVar1 = (int *)dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  iVar3 = *piVar1;
  if (*(int *)(param_1 + 200) << 0x1e < 0) {
    dfb_layer_region_disable(param_1);
  }
  dfb_layer_context_remove_region(*(undefined4 *)(param_1 + 0xa8),param_1);
  if (*(int *)(param_1 + 0x130) != 0) {
    fusion_reactor_detach_global(*(undefined4 *)(*(int *)(param_1 + 0x130) + 0x80),param_1 + 0x134);
    iVar2 = *(int *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x130) = 0;
    fusion_ref_down(iVar2 + 0x20,1);
  }
  iVar2 = *(int *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  fusion_ref_down(iVar2 + 0x20,1);
  if (*(int *)(param_1 + 0x14c) != 0) {
    fusion_shfree(*(undefined4 *)(iVar3 + 0xcc));
  }
  CoreLayerRegion_Deinit_Dispatch(param_1 + 0x154);
  fusion_skirmish_destroy(param_1 + 0xac);
  fusion_object_destroy(param_1,extraout_r1,extraout_r2,param_4);
  return;
}

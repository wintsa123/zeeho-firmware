// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_gettid、fusion_object_pool_destroy、fusion_stop_dispatcher、dfb_wm_close_all_stacks、dfb_core_part_shutdown，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000453a0
// 地址：0x453a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000453a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  if (dfb_input_core[0x2c] != '\0') {
    (*(code *)dfb_input_core._28_4_)(dfb_input_core._36_4_);
  }
  uVar1 = direct_gettid();
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(param_1 + 0xc));
  fusion_stop_dispatcher(*(undefined4 *)(param_1 + 0xc),param_2);
  if (dfb_wm_core[0x2c] != '\0') {
    dfb_wm_close_all_stacks(dfb_wm_core._36_4_);
  }
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0xc));
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(param_1 + 0xc));
  dfb_core_part_shutdown(param_1,dfb_wm_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_layer_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_screen_core,param_2);
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(param_1 + 0xc));
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(param_1 + 0xc));
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(param_1 + 0xc));
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(param_1 + 0xc));
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(param_1 + 0xc));
  fusion_object_pool_destroy(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(param_1 + 0xc));
  dfb_core_part_shutdown(param_1,dfb_graphics_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_surface_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_input_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_system_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_colorhash_core,param_2);
  dfb_core_part_shutdown(param_1,dfb_clipboard_core,param_2);
  fusion_shm_pool_destroy(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 0x30));
  direct_hash_destroy(*(undefined4 *)(param_1 + 0x30));
  direct_mutex_deinit(param_1 + 0x68);
  return 0;
}

// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dfb_core_part_leave、CoreSlave_Deinit_Dispatch、direct_hash_destroy、direct_mutex_deinit，操作全局量 DAT_000bddac、PTR_BackgroundSetColorIndex_000bdd8c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045350
// 地址：0x45350
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00045350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  undefined **extraout_r3;
  undefined **ppuVar3;

  ppuVar2 = &__DT_PLTGOT;
  puVar1 = dfb_wm_core;
  for (ppuVar3 = (undefined **)&DAT_000bddac;
      dfb_core_part_leave(param_1,puVar1,param_2,ppuVar2,param_4),
      ppuVar3 != &PTR_BackgroundSetColorIndex_000bdd8c; ppuVar3 = ppuVar3 + -1) {
    puVar1 = *ppuVar3;
    ppuVar2 = extraout_r3;
  }
  CoreSlave_Deinit_Dispatch(param_1 + 0x4c);
  direct_hash_destroy(*(undefined4 *)(param_1 + 0x30));
  direct_mutex_deinit(param_1 + 0x68);
  return 0;
}

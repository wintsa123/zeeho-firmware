// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fusion_ref_stat、dfb_gfxcard_flush_texture_cache、dfb_gfxcard_wait_serial、dfb_gfxcard_flush_read_cache，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000416dc
// 地址：0x416dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000416dc(int param_1,int param_2,uint param_3)

{
  int local_1c [2];

  fusion_ref_stat(param_1 + 0x20,local_1c);
  if (param_2 == 2) {
    if ((((param_3 & 3) != 0) && ((*(uint *)(param_1 + 0xe4) & 3) != 0)) &&
       (dfb_gfxcard_flush_texture_cache(), local_1c[0] == 1)) {
      *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffc;
    }
  }
  else {
    if (*(int *)(param_1 + 0xe8) << 0x1e < 0) {
      dfb_gfxcard_wait_serial(param_1 + 0x1e4);
      dfb_gfxcard_flush_read_cache();
      if (local_1c[0] == 1) {
        *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xfffffffc;
      }
    }
    if ((((int)(param_3 << 0x1e) < 0) && (*(int *)(param_1 + 0xe8) << 0x1f < 0)) &&
       (dfb_gfxcard_wait_serial(param_1 + 0x1e4), local_1c[0] == 1)) {
      *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xfffffffe;
    }
  }
  param_1 = param_1 + param_2 * 4;
  *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | param_3;
  return;
}

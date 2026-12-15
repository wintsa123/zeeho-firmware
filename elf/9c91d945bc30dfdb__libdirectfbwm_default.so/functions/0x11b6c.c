// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_region_flip_update、dfb_gfx_copy_regions，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011b6c
// 地址：0x11b6c
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00011b6c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xb4);
  if (iVar2 == 0) {
    dfb_layer_region_flip_update(*(undefined4 *)(param_1 + 0x350),0,4);
    return;
  }
  (*direct_memcpy)(param_1 + 0x148,param_1 + 0xa8,0x20);
  (*direct_memcpy)(param_1 + 0x168,param_1 + 200,*(int *)(param_1 + 0xb4) << 4);
  *(int *)(param_1 + 0x14c) = param_1 + 0x168;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  dfb_layer_region_flip_update(*(undefined4 *)(param_1 + 0x350),0,4);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x350) + 0x130);
  dfb_gfx_copy_regions(uVar1,0,uVar1,1,*(undefined4 *)(param_1 + 0x14c),iVar2,0,0);
  return;
}

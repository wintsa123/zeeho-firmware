// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_shmpool、dfb_gfxcard_lock、direct_module_unref、fusion_shfree、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048a3c
// 地址：0x48a3c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00048a3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = dfb_core_shmpool(*(undefined4 *)(param_1 + 4));
  iVar3 = *(int *)(param_1 + 8);
  dfb_gfxcard_lock(2);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x10))
              (param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    (**(code **)(iVar2 + 0x14))(param_1,*(undefined4 *)(param_1 + 0x14));
    direct_module_unref(*(undefined4 *)(param_1 + 0xc));
    fusion_shfree(uVar1,*(undefined4 *)(card + 0x18));
    direct_free(*(undefined4 *)(card + 0x14));
  }
  fusion_skirmish_destroy(iVar3 + 0x1d4);
  if (*(int *)(iVar3 + 0x10) != 0) {
    fusion_shfree(uVar1);
  }
  card = 0;
  return;
}

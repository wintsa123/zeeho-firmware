// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037860、close、FUN_00025684、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037888
// 地址：0x37888
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00037888(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x10);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)((int)param_1 + 0x10)) {
    FUN_00037860();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    close(*(int *)((int)param_1 + 0xc));
    FUN_00025684(*(undefined4 *)((int)param_1 + 0xc),0);
  }
  free(*(void **)((int)param_1 + 0x18));
  free(param_1);
  return;
}

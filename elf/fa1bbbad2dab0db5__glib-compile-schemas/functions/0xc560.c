// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slice_alloc0、g_variant_type_copy、g_string_new_len、g_variant_ref，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000c560
// 地址：0xc560
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000c560(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = g_slice_alloc0(0x44);
  uVar2 = g_variant_type_copy(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(iVar1 + 4) = uVar2;
  *(uint *)(iVar1 + 8) = (uint)(param_2 != 0);
  uVar2 = g_string_new_len(**(undefined4 **)(param_1 + 0x1c),
                           *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x38) = 1;
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = g_variant_ref(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    uVar2 = g_variant_ref(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  return iVar1;
}

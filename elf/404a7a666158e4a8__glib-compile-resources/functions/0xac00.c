// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_variant_new_variant、g_variant_byteswap、g_variant_unref、g_variant_get_normal_form、g_variant_get_size，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000ac00
// 地址：0xac00
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000ac00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_c;

  if (*(int *)(param_1 + 0x10) == 0) {
    local_c = g_variant_new_variant(param_2);
  }
  else {
    uVar1 = g_variant_byteswap(param_2);
    local_c = g_variant_new_variant(uVar1);
    g_variant_unref(uVar1);
  }
  uVar1 = g_variant_get_normal_form(local_c);
  g_variant_unref(local_c);
  uVar2 = g_variant_get_size(uVar1);
  uVar2 = FUN_0000aac8(param_1,8,uVar2,param_3);
  g_variant_store(uVar1,uVar2);
  g_variant_unref(uVar1);
  return;
}

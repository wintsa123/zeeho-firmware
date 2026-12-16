// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slice_alloc0、g_strdup，返回处理结果。
// 名称：FUN_0000c674
// 地址：0xc674
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000c674(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_slice_alloc0(0x44);
  uVar2 = g_strdup(param_1);
  *puVar1 = uVar2;
  return puVar1;
}

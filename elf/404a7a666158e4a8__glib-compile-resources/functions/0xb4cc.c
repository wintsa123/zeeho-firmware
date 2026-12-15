// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slice_alloc、g_queue_new，返回处理结果。
// 名称：FUN_0000b4cc
// 地址：0xb4cc
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000b4cc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_slice_alloc(0x18);
  uVar2 = g_queue_new();
  *puVar1 = uVar2;
  puVar1[2] = 0x18;
  puVar1[3] = 0;
  puVar1[4] = param_1;
  return puVar1;
}

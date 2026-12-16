// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_malloc0_n、g_strdup，返回处理结果。
// 名称：FUN_0000b398
// 地址：0xb398
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000b398(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_malloc0_n(1,0x24);
  uVar2 = g_strdup(param_1);
  *puVar1 = uVar2;
  return puVar1;
}

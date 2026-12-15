// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 kmem_cache_alloc、__mutex_init，使用字符串 "&buf->mutex"，根据条件分支处理，返回处理结果。
// 名称：FUN_00010b9c
// 地址：0x10b9c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00010b9c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_000181ac,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = param_2;
    __mutex_init(puVar1 + 2,"&buf->mutex",&_LANCHOR1);
  }
  return puVar1;
}

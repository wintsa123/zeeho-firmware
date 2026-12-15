// 功能：实现 regulatory_hint_core：处理相关业务逻辑；调用 kmem_cache_alloc、FUN_00013c0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：regulatory_hint_core
// 地址：0x13c64
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint_core(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;

  iVar3 = kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined1 *)(iVar3 + 0x14) = uVar1;
  *(undefined1 *)(iVar3 + 0x15) = uVar2;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  FUN_00013c0c();
  return 0;
}

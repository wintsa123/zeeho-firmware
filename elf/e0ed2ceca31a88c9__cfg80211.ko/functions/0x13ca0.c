// 功能：实现 regulatory_hint_user：处理相关业务逻辑；调用 warn_slowpath_null、kmem_cache_alloc、FUN_00013c0c，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT_00038910，根据条件分支处理。
// 名称：regulatory_hint_user
// 地址：0x13ca0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint_user(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;

  if (param_1 == (undefined1 *)0x0) {
    warn_slowpath_null("net/wireless/reg.c",0x911);
    return 0xffffffea;
  }
  iVar3 = kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined4 *)(iVar3 + 0x10) = param_2;
  *(undefined1 *)(iVar3 + 0x14) = uVar1;
  *(undefined1 *)(iVar3 + 0x15) = uVar2;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0xc) = 1;
  DAT_00038910 = 0;
  FUN_00013c0c();
  return 0;
}

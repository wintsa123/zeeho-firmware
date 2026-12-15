// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kmem_cache_alloc、__memzero、FUN_0001e2bc、cfg80211_validate_key_settings、memcpy，操作全局量 LAB_00023432、LAB_0002342e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023338
// 地址：0x23338
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00023338(undefined4 param_1,ushort *param_2,undefined1 *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  uint uVar5;
  int iVar6;
  void *local_40 [2];
  size_t local_38;
  uint local_30;
  uint local_2c;
  char local_24;
  char local_23;
  char local_22;
  char local_21;

  iVar3 = kmem_cache_alloc(_flush_work,0x24080c0);
  if (iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    uVar1 = *param_2;
    *(undefined4 *)(iVar3 + 0x84) = 0xffffffff;
    iVar6 = uVar1 - 4;
    if (3 < iVar6) {
      param_2 = param_2 + 2;
      bVar2 = false;
      do {
        if ((*param_2 < 4) || (iVar6 < (int)(uint)*param_2)) break;
        __memzero(local_40,0x20);
        local_2c = 0xffffffff;
        iVar4 = FUN_0001e2bc(param_2,local_40);
        if (iVar4 != 0) goto LAB_00023432;
        if ((local_40[0] == (void *)0x0) || (3 < local_2c)) goto LAB_0002342e;
        if (local_24 == '\0') {
          if (local_23 != '\0') goto LAB_0002342e;
        }
        else {
          if (((bVar2) || (*(uint *)(iVar3 + 0x84) = local_2c, local_22 == '\0')) ||
             (local_21 == '\0')) goto LAB_0002342e;
          bVar2 = true;
        }
        iVar4 = cfg80211_validate_key_settings(param_1,local_40,local_2c,0,0);
        if (iVar4 != 0) goto LAB_00023432;
        if ((local_30 & 0xfffffffb) != 0xfac01) goto LAB_0002342e;
        iVar4 = iVar3 + local_2c * 0x14;
        __dest = (void *)(local_2c * 0xd + iVar3 + 0x50);
        *(uint *)(iVar4 + 0x10) = local_30;
        *(size_t *)(iVar4 + 8) = local_38;
        *(void **)(iVar3 + local_2c * 0x14) = __dest;
        memcpy(__dest,local_40[0],local_38);
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
        uVar5 = *param_2 + 3 & 0xfffffffc;
        iVar6 = iVar6 - uVar5;
        param_2 = (ushort *)((int)param_2 + uVar5);
      } while (3 < iVar6);
      if (-1 < *(int *)(iVar3 + 0x84)) {
        return iVar3;
      }
    }
LAB_0002342e:
    iVar4 = -0x16;
LAB_00023432:
    kfree(iVar3);
  }
  return iVar4;
}

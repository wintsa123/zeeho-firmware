// 功能：实现 cfg80211_connect：初始化、分配或创建对象并建立所需关联；调用 memcmp、cfg80211_oper_and_ht_capa、warn_slowpath_null、memcpy、software_udf，使用字符串 "net/wireless/sme.c"，并访问全局量 LAB_0002a322，根据条件分支处理。
// 名称：cfg80211_connect
// 地址：0x2a00c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cfg80211_connect(int *param_1,int param_2,void *param_3,int param_4,int *param_5)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *__dest;
  size_t __n;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;

  piVar12 = *(int **)(param_2 + 0x1cc);
  uVar8 = (uint)*(byte *)((int)piVar12 + 0x56);
  if ((uVar8 != 0) &&
     ((uVar8 != *(uint *)((int)param_3 + 0x14) ||
      (iVar3 = memcmp((void *)((int)piVar12 + 0x36),*(void **)((int)param_3 + 0x10),uVar8),
      iVar3 != 0)))) {
    return -0x72;
  }
  iVar3 = piVar12[0x23];
  if (iVar3 != 0) {
    if (param_5 == (int *)0x0) {
      return -0x72;
    }
    if ((short)param_5[1] != *(short *)(iVar3 + 0x6c) || *param_5 != *(int *)(iVar3 + 0x68)) {
      return -0x6b;
    }
  }
  if (piVar12[0x18] != 0) {
    return -0x73;
  }
  cfg80211_oper_and_ht_capa((int)param_3 + 0x92,param_1[0xd6]);
  if (param_4 != 0) {
    iVar3 = *(int *)(param_4 + 0x84);
    if (iVar3 < 0) {
      warn_slowpath_null("net/wireless/sme.c",0x43e);
      return -0x16;
    }
    iVar4 = param_4 + iVar3 * 0x14;
    uVar8 = *(uint *)(iVar4 + 0x10);
    if ((uVar8 & 0xfffffffb) == 0xfac01) {
      *(char *)((int)param_3 + 0x6d) = (char)iVar3;
      *(undefined4 *)((int)param_3 + 0x68) = *(undefined4 *)(param_4 + iVar3 * 0x14);
      *(char *)((int)param_3 + 0x6c) = (char)*(undefined4 *)(iVar4 + 8);
      if (*(int *)((int)param_3 + 0x30) == 0) {
        *(uint *)((int)param_3 + 0x30) = uVar8;
      }
      if (*(int *)((int)param_3 + 0x34) == 0) {
        *(uint *)((int)param_3 + 0x38) = uVar8;
        *(undefined4 *)((int)param_3 + 0x34) = 1;
      }
    }
    *(int *)((int)param_3 + 0x60) = param_4;
    *(undefined4 *)((int)param_3 + 100) = *(undefined4 *)(param_4 + 0x84);
  }
  piVar12[0x18] = param_4;
  memcpy((void *)((int)piVar12 + 0x36),*(void **)((int)param_3 + 0x10),
         *(size_t *)((int)param_3 + 0x14));
  *(char *)((int)piVar12 + 0x56) = (char)*(undefined4 *)((int)param_3 + 0x14);
  piVar12[0x19] = (uint)*(byte *)((int)param_3 + 0xc4);
  if (*(code **)(*param_1 + 0xa8) == (code *)0x0) {
    if (*piVar12 == 0) {
LAB_0002a322:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2a322);
      (*pcVar1)();
    }
    iVar3 = *(int *)(*piVar12 + -0x140);
    if ((*(int *)(iVar3 + 0x98) == 0) || (*(int *)(iVar3 + 0x9c) == 0)) {
      iVar3 = -0x5f;
    }
    else {
      if (piVar12[0x23] != 0) {
        piVar9 = (int *)(piVar12[0x23] + 0x30);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar14 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar14);
        *piVar9 = iVar3 + -1;
        if (iVar3 + -1 < 0) {
          warn_slowpath_null("net/wireless/core.h",0xae);
        }
        cfg80211_put_bss(*piVar12,piVar12[0x23] + 0x48);
        piVar12[0x23] = 0;
        FUN_00029060(piVar12);
      }
      if (piVar12[0x17] == 0) {
        pvVar5 = (void *)kmem_cache_alloc(_DAT_0003a218,0x24080c0);
        piVar12[0x17] = (int)pvVar5;
        if (pvVar5 == (void *)0x0) {
          iVar3 = -0xc;
        }
        else {
          memcpy(pvVar5,param_3,0xd8);
          if (*(int *)((int)param_3 + 8) != 0) {
            *(int *)(piVar12[0x17] + 8) = piVar12[0x17] + 0xdc;
            puVar10 = *(undefined4 **)((int)param_3 + 8);
            iVar3 = piVar12[0x17];
            *(undefined4 *)(iVar3 + 0xdc) = *puVar10;
            *(undefined2 *)(iVar3 + 0xe0) = *(undefined2 *)(puVar10 + 1);
          }
          iVar3 = *piVar12;
          pvVar5 = *(void **)((int)param_3 + 0x1c);
          iVar4 = *(int *)((int)param_3 + 0x20);
          iVar13 = piVar12[0x17];
          if (iVar3 == 0) goto LAB_0002a322;
          uVar8 = (uint)*(byte *)(iVar3 + 0xb4);
          if (uVar8 == 0) {
LAB_0002a10e:
            iVar3 = kmemdup(pvVar5,iVar4,0x24000c0);
            *(int *)(iVar13 + 0xe8) = iVar3;
            if (iVar3 == 0) goto LAB_0002a3a2;
            *(int *)(iVar13 + 0x20) = iVar4;
          }
          else {
            if (pvVar5 != (void *)0x0) {
              iVar6 = cfg80211_find_ie_match(0x7f,pvVar5,iVar4,0,0,0);
              if (iVar6 != 0) goto LAB_0002a10e;
              uVar8 = (uint)*(byte *)(iVar3 + 0xb4);
            }
            __dest = (undefined1 *)__kmalloc(uVar8 + iVar4 + 2,0x24000c0);
            if (__dest == (undefined1 *)0x0) {
LAB_0002a3a2:
              iVar3 = -0xc;
              kfree(piVar12[0x17]);
              piVar12[0x17] = 0;
              goto LAB_0002a19a;
            }
            iVar7 = 1;
            iVar6 = 2;
            puVar11 = __dest;
            if (iVar4 != 0) {
              __n = ieee80211_ie_split_ric(pvVar5,iVar4,"0.F6;H",6,0,0,0);
              memcpy(__dest,pvVar5,__n);
              memcpy(__dest + *(byte *)(iVar3 + 0xb4) + 2 + __n,(void *)((int)pvVar5 + __n),
                     iVar4 - __n);
              puVar11 = __dest + __n;
              iVar7 = __n + 1;
              iVar6 = __n + 2;
            }
            *puVar11 = 0x7f;
            bVar2 = *(byte *)(iVar3 + 0xb4);
            __dest[iVar7] = bVar2;
            memcpy(__dest + iVar6,*(void **)(iVar3 + 0xac),(uint)bVar2);
            *(undefined1 **)(iVar13 + 0xe8) = __dest;
            *(uint *)(iVar13 + 0x20) = (uint)*(byte *)(iVar3 + 0xb4) + iVar4 + 2;
          }
          *(undefined4 *)(piVar12[0x17] + 0x1c) = *(undefined4 *)(piVar12[0x17] + 0xe8);
          bVar14 = *(int *)((int)param_3 + 0x18) == 5;
          iVar3 = piVar12[0x17];
          if (bVar14) {
            *(undefined1 *)(iVar3 + 0xf0) = 1;
            iVar3 = piVar12[0x17];
          }
          else {
            *(undefined1 *)(iVar3 + 0xf0) = 0;
          }
          if (bVar14) {
            *(undefined4 *)(iVar3 + 0x18) = 0;
          }
          *(void **)(piVar12[0x17] + 0x10) = (void *)((int)piVar12 + 0x36);
          *(uint *)(piVar12[0x17] + 0x14) = (uint)*(byte *)((int)piVar12 + 0x56);
          iVar4 = FUN_000295f0(piVar12);
          if (param_5 != (int *)0x0) {
            iVar3 = piVar12[0x17];
            *(int *)(iVar3 + 0xe2) = *param_5;
            *(short *)(iVar3 + 0xe6) = (short)param_5[1];
            *(undefined1 *)(piVar12[0x17] + 0xf1) = 1;
          }
          if (iVar4 == 0) {
            iVar3 = FUN_00029080(piVar12);
            if (iVar3 == -0x10) {
              *(undefined4 *)(piVar12[0x17] + 0xd8) = 1;
              return 0;
            }
          }
          else {
            iVar3 = FUN_00029254();
            cfg80211_put_bss(*piVar12,iVar4);
          }
          if (iVar3 == 0) goto LAB_0002a104;
          FUN_00029060(piVar12);
        }
      }
      else {
        iVar3 = -0x73;
        warn_slowpath_null("net/wireless/sme.c",0x203);
      }
    }
LAB_0002a19a:
    piVar12[0x18] = 0;
    if (piVar12[0x23] == 0) {
      *(undefined1 *)((int)piVar12 + 0x56) = 0;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xa8))(param_1 + 0x50,param_2,param_3);
    if (iVar3 != 0) goto LAB_0002a19a;
LAB_0002a104:
    iVar3 = 0;
  }
  return iVar3;
}

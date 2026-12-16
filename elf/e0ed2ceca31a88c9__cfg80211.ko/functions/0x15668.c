// 功能：实现 regulatory_hint_found_beacon：处理相关业务逻辑；调用 ieee80211_channel_to_frequency、__local_bh_enable_ip、__kmalloc、kmem_cache_alloc、queue_work_on，操作全局量 LAB_000156c0、DAT_00035360，根据条件分支处理，包含循环遍历。
// 名称：regulatory_hint_found_beacon
// 地址：0x15668
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint_found_beacon(undefined4 param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_98 [128];

  if ((char)param_2[6] != '\0') {
    return 0;
  }
  if (param_2[2] << 0x1c < 0) {
LAB_000156c0:
    uVar3 = 0;
  }
  else {
    if (*param_2 == 0) {
      uVar11 = (uint)*(ushort *)(param_2 + 1);
      uVar4 = ieee80211_channel_to_frequency(0xc,0);
      if (((uVar11 != uVar4) && (uVar4 = ieee80211_channel_to_frequency(0xd,0), uVar11 != uVar4)) &&
         (uVar4 = ieee80211_channel_to_frequency(0xe,0), uVar11 != uVar4)) goto LAB_000156c0;
    }
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
      puVar7 = DAT_00035360;
      do {
        if (*(short *)(puVar7 + 3) == (short)param_2[1]) {
          __local_bh_enable_ip(0x156aa,0x200);
          goto LAB_000156c0;
        }
        puVar7 = (undefined4 *)*puVar7;
      } while ((undefined4 **)puVar7 != &DAT_00035360);
    }
    __local_bh_enable_ip(0x156aa,0x200);
    if ((int)(param_3 << 0x1f) < 0) {
      puVar7 = (undefined4 *)__kmalloc(0x3c,param_3 | 0x8000);
    }
    else {
      puVar7 = (undefined4 *)kmem_cache_alloc(_DAT_0003a210);
    }
    if (puVar7 != (undefined4 *)0x0) {
      piVar9 = param_2;
      piVar12 = puVar7 + 2;
      do {
        piVar10 = piVar9 + 4;
        iVar5 = piVar9[1];
        iVar6 = piVar9[2];
        piVar13 = piVar12 + 4;
        iVar8 = piVar9[3];
        *piVar12 = *piVar9;
        piVar12[1] = iVar5;
        piVar12[2] = iVar6;
        piVar12[3] = iVar8;
        piVar9 = piVar10;
        piVar12 = piVar13;
      } while (piVar10 != param_2 + 0xc);
      *piVar13 = *piVar10;
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      puVar1 = DAT_00035364;
      *puVar7 = &DAT_00035360;
      puVar2 = puVar7;
      puVar7[1] = DAT_00035364;
      DAT_00035364 = puVar2;
      *puVar1 = puVar7;
      __local_bh_enable_ip(0x15712,0x200);
      queue_work_on(1,system_wq,&DAT_0003531c);
      return 0;
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}

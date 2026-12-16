// 功能：实现 ieee80211_amsdu_to_8023s：处理相关业务逻辑；调用 skb_copy_bits、__netdev_alloc_skb、skb_put、FUN_00012310、kfree_skb，操作全局量 LAB_0001264e、LAB_0001246a，根据条件分支处理，包含循环遍历。
// 名称：ieee80211_amsdu_to_8023s
// 地址：0x12374
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void ieee80211_amsdu_to_8023s
               (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
               int *param_6,int *param_7)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  bool bVar22;
  uint local_3c;
  int local_36;
  short local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  short sStack_2c;
  ushort local_2a;

  uVar9 = *(byte *)((int)param_1 + 0x62) & 0x20;
  bVar22 = (*(byte *)((int)param_1 + 0x62) & 0x20) != 0;
  if (bVar22) {
    uVar9 = param_1[0x28];
  }
  if (bVar22) {
    uVar9 = (uint)(*(int *)(uVar9 + 8) == 0);
  }
  iVar17 = 0;
  local_3c = 0;
  do {
    skb_copy_bits(param_1,iVar17,&local_36,0xe);
    uVar5 = param_1[0x15] - iVar17;
    uVar15 = (local_2a & 0xff) << 8 | (uint)(local_2a >> 8);
    uVar10 = uVar15 + 0xe;
    uVar18 = -uVar10 & 3;
    if (uVar5 < uVar10) goto LAB_0001264e;
    iVar17 = iVar17 + 0xe;
    if ((((param_6 == (int *)0x0) || (local_36 << 0x1f < 0)) ||
        (local_36 == *param_6 && (short)param_6[1] == local_32)) &&
       ((param_7 == (int *)0x0 ||
        ((short)param_7[1] == sStack_2c && *param_7 == CONCAT22(uStack_2e,uStack_30))))) {
      if (param_1[0x16] != 0) {
LAB_0001246a:
        if (uVar15 <= (uint)(param_1[0x15] - iVar17)) {
          uVar11 = uVar15;
          if ((uVar9 != 0) && (0x1f < uVar15)) {
            uVar11 = 0x20;
          }
          iVar19 = (param_5 + 3U & 0xfffffffc) + 0x10;
          puVar2 = (undefined4 *)__netdev_alloc_skb(0,iVar19 + uVar11,0x2080020);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[0x2a] = puVar2[0x2a] + iVar19;
            puVar2[0x27] = puVar2[0x27] + iVar19;
            uVar3 = skb_put(puVar2,uVar11);
            skb_copy_bits(param_1,iVar17,uVar3,uVar11);
            iVar19 = uVar15 - uVar11;
            if (iVar19 != 0) {
              iVar20 = iVar17 + uVar11;
              piVar16 = (int *)(param_1[0x28] + 0x28);
              iVar6 = mem_map + (param_1[0x29] + 0x40000000 >> 0xc) * 0x20;
              uVar11 = param_1[0x15] - param_1[0x16];
              if ((*(uint *)(iVar6 + 0x14) & 1) != 0) {
                iVar6 = *(uint *)(iVar6 + 0x14) - 1;
              }
              iVar4 = param_1[0x2a];
              if ((int)uVar11 <= iVar20) {
                piVar8 = (int *)(param_1[0x28] + 0x30);
                do {
                  piVar16 = piVar8;
                  iVar6 = piVar16[-2];
                  iVar20 = iVar20 - uVar11;
                  uVar11 = (uint)*(ushort *)((int)piVar16 + -2);
                  piVar8 = piVar16 + 2;
                } while ((int)uVar11 <= iVar20);
                iVar4 = (__pv_phys_pfn_offset + (iVar6 - mem_map >> 5)) * 0x1000 + 0x7f000000 +
                        (uint)*(ushort *)(piVar16 + -1);
              }
              iVar12 = iVar19;
              if ((int)(uVar11 - iVar20) <= iVar19) {
                iVar12 = uVar11 - iVar20;
              }
              FUN_00012310(puVar2,iVar6,iVar4 + iVar20,iVar12,uVar11);
              for (uVar11 = iVar19 - iVar12; 0 < (int)uVar11; uVar11 = uVar11 - uVar13) {
                uVar21 = (uint)*(ushort *)((int)piVar16 + 6);
                uVar13 = uVar21;
                if ((int)uVar11 <= (int)uVar21) {
                  uVar13 = uVar11;
                }
                FUN_00012310(puVar2,*piVar16,
                             (__pv_phys_pfn_offset + (*piVar16 - mem_map >> 5)) * 0x1000 +
                             0x7f000000 + (uint)*(ushort *)(piVar16 + 1),uVar13,uVar21);
                piVar16 = piVar16 + 2;
              }
            }
            iVar17 = uVar18 + uVar15 + iVar17;
            goto LAB_000125b0;
          }
        }
LAB_0001264e:
        piVar16 = (int *)*param_2;
        while ((piVar16 != param_2 && (piVar16 != (int *)0x0))) {
          param_2[2] = param_2[2] + -1;
          iVar17 = *piVar16;
          piVar8 = (int *)piVar16[1];
          *piVar16 = 0;
          piVar16[1] = 0;
          *(int **)(iVar17 + 4) = piVar8;
          *piVar8 = iVar17;
          kfree_skb(piVar16);
          piVar16 = (int *)*param_2;
        }
        goto LAB_0001263a;
      }
      if (uVar10 + uVar18 < uVar5) {
        uVar11 = 0;
      }
      else {
        uVar11 = (uVar9 ^ 1) & 1;
      }
      if (uVar11 == 0) goto LAB_0001246a;
      skb_pull(param_1,iVar17);
      puVar2 = param_1;
      local_3c = uVar11;
LAB_000125b0:
      puVar7 = (uint *)puVar2[0x2a];
      *(short *)(puVar2 + 0x26) = (short)puVar7 - (short)puVar2[0x29];
      puVar2[5] = param_1[5];
      puVar2[0x1c] = param_1[0x1c];
      sVar1 = CONCAT11(*(byte *)((int)puVar7 + 6),*(undefined1 *)((int)puVar7 + 7));
      if ((short)puVar7[1] == 0 && (*puVar7 ^ 0x3aaaa) == 0) {
        if (sVar1 != -0x7f0d && sVar1 != -0x7ec9) goto LAB_000125ec;
      }
      else if ((*puVar7 ^ 0x3aaaa) == 0 && (short)puVar7[1] == -0x800) {
LAB_000125ec:
        local_2a = sVar1 << 8 | (ushort)*(byte *)((int)puVar7 + 6);
        skb_pull(puVar2,8);
      }
      piVar16 = (int *)skb_push(puVar2,0xe);
      piVar16[1] = CONCAT22(uStack_30,local_32);
      piVar16[2] = CONCAT22(sStack_2c,uStack_2e);
      *piVar16 = local_36;
      *(ushort *)(piVar16 + 3) = local_2a;
      puVar14 = (undefined4 *)param_2[1];
      *puVar2 = param_2;
      puVar2[1] = puVar14;
      *puVar14 = puVar2;
      param_2[1] = (int)puVar2;
      param_2[2] = param_2[2] + 1;
    }
    else {
      iVar17 = uVar18 + uVar15 + iVar17;
    }
    if (uVar5 <= uVar10 + uVar18) {
      if (local_3c != 0) {
        return;
      }
LAB_0001263a:
      consume_skb(param_1);
      return;
    }
  } while( true );
}

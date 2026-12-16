// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7a88、av_malloc、memset、VectorShiftRight、CARRY4，操作全局量 LAB_0020f212、LAB_0020f1ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_0020ef40
// 地址：0x20ef40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0020ef40(int *param_1,int *param_2,size_t param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  int local_6c;
  ushort *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;

  if (param_3 == 0) {
LAB_0020f212:
    puVar4 = (uint *)0x0;
    uVar28 = 0xfffffff4;
    local_64 = 0;
    local_60 = 0;
    local_68 = (ushort *)0x0;
  }
  else {
    uVar3 = FUN_003e7a88(0x7fffffff,param_3);
    if (uVar3 < 0x11) {
      if (uVar3 < 9) {
        if (2 < uVar3) {
          puVar4 = (uint *)0x0;
          local_60 = 0;
          uVar28 = 0xfffffff4;
          local_64 = av_malloc(param_3 << 1);
          local_68 = (ushort *)av_malloc(param_3 << 1);
          goto LAB_0020f1ea;
        }
        goto LAB_0020f212;
      }
      local_60 = av_malloc(param_3 << 3);
      puVar4 = (uint *)0x0;
      local_64 = av_malloc(param_3 << 1);
      local_68 = (ushort *)av_malloc(param_3 << 1);
    }
    else {
      puVar4 = (uint *)av_malloc(param_3 << 4);
      local_60 = av_malloc(param_3 * 8);
      local_64 = av_malloc(param_3 << 1);
      local_68 = (ushort *)av_malloc(param_3 << 1);
      if (local_64 != 0 && (puVar4 != (uint *)0x0 && local_60 != 0)) {
        uVar3 = 0;
        if ((int)param_3 < 1) {
          iVar8 = -2;
          local_5c = -1;
          local_54 = 0xffffffff;
          local_58 = -3;
          iVar5 = 0;
        }
        else {
          if (param_2 < (int *)((int)param_1 + param_3) && param_1 < param_2 + param_3 * 2) {
            uVar3 = 0;
            puVar25 = (undefined1 *)((int)param_1 + -1);
            puVar15 = puVar25;
            piVar7 = param_2 + -2;
            do {
              puVar15 = puVar15 + 1;
              *puVar15 = 0xff;
              if ((piVar7[3] != 0 || piVar7[2] != 0) || param_4 == 0) {
                local_68[uVar3] = ((short)puVar15 + -1) - (short)puVar25;
                uVar3 = uVar3 + 1;
              }
              piVar7 = piVar7 + 2;
            } while (puVar25 + param_3 != puVar15);
          }
          else {
            memset(param_1,0xff,param_3);
            uVar11 = 0;
            piVar7 = param_2;
            do {
              iVar5 = *piVar7;
              piVar1 = piVar7 + 1;
              piVar7 = piVar7 + 2;
              if ((*piVar1 != 0 || iVar5 != 0) || param_4 == 0) {
                local_68[uVar3] = uVar11;
                uVar3 = uVar3 + 1;
              }
              uVar11 = uVar11 + 1;
            } while (param_2 + param_3 * 2 != piVar7);
          }
          iVar5 = uVar3 * 2;
          iVar8 = iVar5 + -2;
          local_58 = iVar5 + -3;
          local_5c = ((int)uVar3 >> 1) + -1;
          local_54 = iVar5 - 1;
        }
        local_6c = 1;
        do {
          if (uVar3 != 0) {
            uVar17 = 0;
            uVar31 = VectorShiftRight(CONCAT44(local_6c,local_6c),0x20);
            puVar6 = puVar4;
            do {
              puVar6[2] = uVar17;
              uVar17 = uVar17 + 1;
              puVar6 = puVar6 + 4;
            } while (uVar3 != uVar17);
            puVar6 = puVar4;
            puVar10 = local_68;
            do {
              puVar9 = puVar10 + 1;
              uVar17 = param_2[(uint)*puVar10 * 2];
              uVar18 = (param_2 + (uint)*puVar10 * 2)[1];
              uVar12 = uVar17 * 0x4000;
              *puVar6 = (uint)uVar31 + uVar12;
              puVar6[1] = (int)((ulonglong)uVar31 >> 0x20) + (uVar18 << 0xe | uVar17 >> 0x12) +
                          (uint)CARRY4((uint)uVar31,uVar12);
              puVar6 = puVar6 + 4;
              puVar10 = puVar9;
            } while ((ushort *)((int)local_68 + iVar5) != puVar9);
          }
          if (local_5c != -1) {
            iVar26 = local_5c;
            iVar27 = local_5c * 2 + 1;
            do {
              iVar24 = iVar26 << 1;
              iVar2 = iVar26;
              iVar29 = iVar27;
              while (iVar29 < (int)uVar3) {
                puVar6 = puVar4 + iVar29 * 4;
                uVar17 = *puVar6;
                uVar12 = puVar6[1];
                puVar22 = puVar4 + (iVar24 + 2) * 4;
                iVar23 = iVar29;
                if (iVar29 < (int)(uVar3 - 1)) {
                  uVar18 = puVar22[1];
                  bVar30 = uVar12 <= uVar18;
                  if (uVar18 == uVar12) {
                    bVar30 = uVar17 <= *puVar22;
                  }
                  if (!bVar30) {
                    uVar17 = *puVar22;
                    uVar12 = uVar18;
                    puVar6 = puVar22;
                    iVar23 = iVar24 + 2;
                  }
                }
                puVar22 = puVar4 + iVar2 * 4;
                iVar24 = iVar23 * 2;
                iVar29 = iVar24 + 1;
                bVar30 = puVar22[1] <= uVar12;
                if (uVar12 == puVar22[1]) {
                  bVar30 = *puVar22 <= uVar17;
                }
                if (bVar30) break;
                uVar17 = *puVar6;
                uVar12 = puVar6[1];
                uVar21 = puVar6[2];
                uVar19 = puVar6[3];
                uVar18 = puVar22[1];
                uVar13 = puVar22[2];
                uVar20 = puVar22[3];
                *puVar6 = *puVar22;
                puVar6[1] = uVar18;
                puVar6[2] = uVar13;
                puVar6[3] = uVar20;
                *puVar22 = uVar17;
                puVar22[1] = uVar12;
                puVar22[2] = uVar21;
                puVar22[3] = uVar19;
                iVar2 = iVar23;
              }
              iVar26 = iVar26 + -1;
              iVar27 = iVar27 + -2;
            } while (iVar26 != -1);
          }
          if ((int)uVar3 < (int)local_54) {
            uVar31 = 0x7fffffffffffffff;
            uVar17 = uVar3;
            do {
              uVar32 = *(undefined8 *)puVar4;
              *(uint *)(local_60 + puVar4[2] * 4) = uVar17;
              *(undefined8 *)puVar4 = uVar31;
              FUN_0020ed64(puVar4,uVar3);
              uVar18 = *puVar4;
              uVar21 = puVar4[1];
              uVar12 = puVar4[2];
              puVar4[2] = uVar17;
              *(uint *)(local_60 + uVar12 * 4) = uVar17;
              uVar17 = uVar17 + 1;
              *puVar4 = (uint)uVar32 + uVar18;
              puVar4[1] = (int)((ulonglong)uVar32 >> 0x20) + uVar21 + CARRY4((uint)uVar32,uVar18);
              FUN_0020ed64(puVar4,uVar3);
            } while (uVar17 != local_54);
          }
          *(undefined1 *)(local_64 + iVar8) = 0;
          if ((int)uVar3 <= local_58) {
            pcVar14 = (char *)(local_58 + 1 + local_64);
            piVar7 = (int *)(local_60 + local_58 * 4);
            do {
              pcVar14 = pcVar14 + -1;
              *pcVar14 = *(char *)(local_64 + *piVar7) + '\x01';
              piVar7 = piVar7 + -1;
            } while ((char *)(local_64 + uVar3) != pcVar14);
          }
          uVar28 = 0;
          if (uVar3 == 0) goto LAB_0020f1ea;
          uVar17 = 0;
          piVar7 = (int *)(local_60 + -4);
          puVar10 = local_68 + -1;
          while( true ) {
            piVar7 = piVar7 + 1;
            puVar10 = puVar10 + 1;
            bVar16 = *(char *)(local_64 + *piVar7) + 1;
            *(byte *)((int)param_1 + (uint)*puVar10) = bVar16;
            if (0x1f < bVar16) break;
            uVar17 = uVar17 + 1;
            if (uVar17 == uVar3) goto LAB_0020f1e6;
          }
          if (uVar17 == uVar3) goto LAB_0020f1e6;
          local_6c = local_6c << 1;
        } while( true );
      }
    }
    uVar28 = 0xfffffff4;
  }
LAB_0020f1ea:
  av_free(puVar4);
  av_free(local_60);
  av_free(local_64);
  av_free(local_68);
  return uVar28;
LAB_0020f1e6:
  uVar28 = 0;
  goto LAB_0020f1ea;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_00340694、software_udf、memset、VectorSignedToFloat，使用字符串 "Not enough data to decode! "，并访问全局量 LAB_0008f9ee，根据条件分支处理。
// 名称：FUN_0008f508
// 地址：0x8f508
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0008f508(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ushort *puVar17;
  uint *puVar18;
  ushort *puVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  float fVar28;
  uint *local_100;
  uint local_fc;
  uint *local_f4;
  uint *local_f0;
  int local_e4;
  byte *local_e0;
  int local_dc;
  uint *local_d8;
  ushort *local_d4;
  int local_ac;
  undefined4 local_9c;
  byte local_98 [51];
  byte abStack_65 [57];

  local_100 = *(uint **)(param_4 + 0x18);
  puVar10 = *(uint **)(param_1 + 0x3c);
  local_9c = param_3;
  if (*(int *)(param_4 + 0x1c) < *(int *)(param_1 + 0x1a0) * 0xd4) {
    av_log(param_1,0x10,"Not enough data to decode!\n");
    iVar2 = -0x41444e49;
  }
  else {
    *(undefined4 *)(param_2 + 0x4c) = 0x200;
    iVar2 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0x1a0) < 1) {
LAB_0008f9ee:
        *local_9c = 1;
        return *(int *)(param_1 + 0x1b0);
      }
      local_ac = 0;
      puVar23 = puVar10;
LAB_0008f570:
      if (local_100 == (uint *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x8fa4c);
        (*pcVar1)();
      }
      uVar11 = *local_100;
      if (-1 < (int)((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) << 1)) {
        *puVar23 = 2 - ((uVar11 & 0xff) >> 6);
        uVar11 = *local_100;
        if (-1 < (int)((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                       | uVar11 >> 0x18) << 3)) {
          puVar23[1] = 2 - ((uVar11 << 0x18 & 0x3fffffff) >> 0x1c);
          uVar11 = (*local_100 << 0x18 & 0xfffffff) >> 0x1a;
          if (uVar11 == 3 || (*local_100 << 0x18 & 0xc000000) == 0) {
            puVar23[2] = 3 - uVar11;
            uVar15 = (uint)(byte)(&DAT_00401c28)[(*(uint *)((int)local_100 + 1) & 0xff) >> 5];
            puVar23[3] = uVar15;
            uVar11 = *(int *)((int)local_100 + 1) << 0x18;
            iVar2 = uVar15 * 10 + (uint)(byte)(&DAT_00401c30)[(uVar11 & 0x1fffffff) >> 0x1b] + 0x20
                    + (uint)(byte)(&DAT_00401c34)[(uVar11 & 0x7ffffff) >> 0x18] * 2;
            if (uVar15 == 0) {
              uVar11 = 0x10;
            }
            else {
              pbVar7 = (byte *)((int)&local_9c + 3);
              uVar11 = 0x10;
              pbVar6 = pbVar7 + uVar15;
              do {
                uVar12 = uVar11 >> 3;
                uVar3 = uVar11 & 7;
                uVar11 = uVar11 + 4;
                uVar12 = *(uint *)((int)local_100 + uVar12);
                if (0x6a7 < uVar11) {
                  uVar11 = 0x6a8;
                }
                pbVar7 = pbVar7 + 1;
                *pbVar7 = (byte)(((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                   (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << uVar3) >> 0x1c)
                ;
              } while (pbVar6 != pbVar7);
              pbVar7 = abStack_65;
              pbVar6 = pbVar7 + uVar15;
              do {
                uVar12 = uVar11 >> 3;
                uVar3 = uVar11 & 7;
                uVar11 = uVar11 + 6;
                uVar12 = *(uint *)((int)local_100 + uVar12);
                if (0x6a7 < uVar11) {
                  uVar11 = 0x6a8;
                }
                pbVar7 = pbVar7 + 1;
                *pbVar7 = (byte)(((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                   (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << uVar3) >> 0x1a)
                ;
              } while (pbVar6 != pbVar7);
              if (0x33 < uVar15) goto LAB_0008f692;
            }
            memset(abStack_65 + uVar15 + 1,0,0x34 - uVar15);
            memset(local_98 + uVar15,0,0x34 - uVar15);
LAB_0008f692:
            local_fc = 0x14;
            local_e0 = &DAT_00401c3e;
            uVar15 = 0;
            local_f4 = puVar23;
            do {
              if (uVar15 < local_fc) {
                uVar12 = (uint)(byte)(&DAT_00401c40)[uVar15];
                uVar3 = (uint)local_98[uVar15];
                if (uVar3 != 0) {
                  uVar3 = uVar3 + 1;
                }
                iVar2 = uVar12 * uVar3 + iVar2;
                fVar26 = *(float *)(&DAT_00a5c1c0 + (uint)abStack_65[uVar15 + 1] * 4);
                if (iVar2 < 0x6a1) {
                  pbVar6 = &DAT_00401c40 + uVar15;
                  pbVar7 = local_98 + uVar15;
                  pbVar20 = abStack_65 + uVar15 + 1;
                  puVar19 = &DAT_00401c74 + (short)uVar15;
                  puVar17 = (ushort *)(&UNK_00401cdc + (short)uVar15 * 2);
                  do {
                    if (*local_f4 == 0) {
                      uVar15 = (uint)*puVar17;
                      if (uVar3 != 0) goto LAB_0008f776;
LAB_0008f722:
                      memset(puVar10 + uVar15 + 0xb00,uVar3,uVar12 << 2);
                    }
                    else {
                      uVar15 = (uint)*puVar19;
                      if (uVar3 == 0) goto LAB_0008f722;
LAB_0008f776:
                      fVar27 = (float)VectorSignedToFloat((1 << (uVar3 - 1 & 0xff)) + -1,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      if (uVar12 != 0) {
                        pfVar4 = (float *)(puVar10 + uVar15 + 0xb00);
                        do {
                          uVar8 = uVar11 >> 3;
                          uVar25 = uVar11 & 7;
                          uVar11 = uVar11 + uVar3;
                          uVar8 = *(uint *)((int)local_100 + uVar8);
                          if (0x6a7 < uVar11) {
                            uVar11 = 0x6a8;
                          }
                          fVar28 = (float)VectorSignedToFloat((int)((uVar8 << 0x18 |
                                                                     (uVar8 >> 8 & 0xff) << 0x10 |
                                                                     (uVar8 >> 0x10 & 0xff) << 8 |
                                                                    uVar8 >> 0x18) << uVar25) >>
                                                              (0x20 - uVar3 & 0xff),
                                                              (byte)(in_fpscr >> 0x16) & 3);
                          *pfVar4 = fVar28 * fVar26 * (1.0 / fVar27);
                          pfVar4 = pfVar4 + 1;
                        } while (pfVar4 != (float *)(puVar10 + uVar12 + uVar15 + 0xb00));
                      }
                    }
                    if (pbVar6 == &DAT_00401c3f + local_fc) goto LAB_0008f7ee;
                    pbVar7 = pbVar7 + 1;
                    uVar3 = (uint)*pbVar7;
                    puVar19 = puVar19 + 1;
                    pbVar6 = pbVar6 + 1;
                    uVar12 = (uint)*pbVar6;
                    puVar17 = puVar17 + 1;
                    if (uVar3 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    pbVar20 = pbVar20 + 1;
                    iVar2 = uVar3 * uVar12 + iVar2;
                    fVar26 = *(float *)(&DAT_00a5c1c0 + (uint)*pbVar20 * 4);
                    if (0x6a0 < iVar2) break;
                  } while( true );
                }
                break;
              }
LAB_0008f7ee:
              local_f4 = local_f4 + 1;
              if (local_e0 == &DAT_00401c40) goto code_r0x0008f7fe;
              uVar15 = local_fc;
              local_fc = (uint)*local_e0;
              local_e0 = local_e0 + 1;
            } while( true );
          }
        }
      }
LAB_0008f75e:
      iVar2 = -0x41444e49;
    }
  }
  return iVar2;
code_r0x0008f7fe:
  uVar11 = 0x80;
  local_f4 = (uint *)0x0;
  local_e4 = 0;
  local_fc = 0;
  local_d4 = &DAT_00401d4a;
  local_f0 = puVar10 + 0x1100;
  local_d8 = puVar23;
  do {
    uVar15 = *local_d8;
    iVar2 = 1 << (uVar15 & 0xff);
    if (uVar15 == 0) {
      uVar3 = (uint)(byte)(&DAT_00401d44)[(int)local_f4];
      if ((uVar3 & 0xfd) == 5) {
        iVar16 = uVar3 - 5;
        iVar21 = 1 << uVar3;
        if (6 < uVar3) {
          iVar16 = uVar3 - 6;
        }
        iVar16 = iVar16 * 0x40;
        local_e0 = (byte *)(iVar21 / 2);
        iVar13 = iVar16 + 0x440c;
      }
      else {
        if (uVar3 != 8) goto LAB_0008f75e;
        iVar21 = 0x100;
        iVar16 = 0x80;
        local_e0 = (byte *)0x80;
        iVar13 = 0x448c;
      }
      iVar24 = puVar23[5] + (uVar11 + local_fc + 0x3ffffff0) * 4;
      uVar3 = uVar11;
LAB_0008f87c:
      puVar18 = puVar10 + local_e4 + 0xb00;
      iVar22 = local_fc * 4;
      uVar12 = puVar23[4];
      local_dc = 0;
      do {
        if ((local_f4 != (uint *)0x0) && (1 < iVar21)) {
          puVar5 = puVar18 + iVar21;
          iVar14 = 0;
          puVar9 = puVar18;
          do {
            iVar14 = iVar14 + 1;
            puVar5 = puVar5 + -1;
            uVar25 = *puVar5;
            *puVar5 = *puVar9;
            *puVar9 = uVar25;
            puVar9 = puVar9 + 1;
          } while (iVar14 < (int)local_e0);
        }
        (**(code **)((int)puVar10 + iVar16 + 0x4438))((int)puVar10 + iVar13,uVar12 + iVar22,puVar18)
        ;
        local_dc = local_dc + 1;
        (**(code **)(puVar10[0x1133] + 0x10))
                  (local_fc * -4 + iVar22 + *local_f0,iVar24,puVar23[4] + iVar22,&DAT_00b09b40,0x10)
        ;
        iVar24 = iVar22 + 0x40;
        uVar12 = puVar23[4];
        puVar18 = puVar18 + uVar3;
        iVar22 = iVar22 + uVar3 * 4;
        iVar24 = iVar24 + uVar12;
      } while (local_dc < iVar2);
      iVar24 = iVar2 + -1;
      if (iVar2 < 1) {
        iVar24 = 0;
      }
      local_e4 = uVar3 * iVar24 + local_e4 + uVar3;
      if (uVar15 == 0) {
        memcpy((void *)(*local_f0 + 0x80),(void *)(uVar12 + (local_fc + 0x10) * 4),0x3c0);
      }
    }
    else {
      iVar24 = puVar23[5] + (uVar11 + local_fc + 0x3ffffff0) * 4;
      if (0 < iVar2) {
        iVar21 = 0x20;
        iVar13 = 0x440c;
        uVar3 = 0x20;
        iVar16 = 0;
        local_e0 = (byte *)0x10;
        goto LAB_0008f87c;
      }
    }
    local_fc = uVar11 + local_fc;
    local_f4 = (uint *)((int)local_f4 + 1);
    local_f0 = local_f0 + 1;
    if (local_f4 == (uint *)0x3) break;
    uVar11 = (uint)*local_d4;
    local_d8 = local_d8 + 1;
    local_d4 = local_d4 + 1;
  } while( true );
  uVar11 = puVar23[4];
  iVar24 = *(int *)(param_2 + 0x40);
  local_100 = local_100 + 0x35;
  puVar23[4] = puVar23[5];
  puVar23[5] = uVar11;
  iVar2 = local_ac * 4;
  local_ac = local_ac + 1;
  FUN_0008f494(puVar10,puVar23,*(undefined4 *)(iVar24 + iVar2));
  puVar23 = puVar23 + 0x580;
  if (*(int *)(param_1 + 0x1a0) <= local_ac) goto LAB_0008f9ee;
  goto LAB_0008f570;
}

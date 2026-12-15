// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0033fa10、FUN_003409a8、av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000a1628，按多分支选择处理路径。
// 名称：FUN_000a15ac
// 地址：0xa15ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000a15ac(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int iVar15;
  void *pvVar16;
  uint *puVar17;
  void *pvVar18;
  uint *puVar19;
  byte *pbVar20;
  int iVar21;
  undefined1 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined1 *__dest;
  undefined1 *puVar27;
  int *piVar28;
  uint uVar29;
  int iVar30;
  int *piVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  size_t sVar36;
  undefined1 *puVar37;
  int iVar38;
  uint *puVar39;
  uint *puVar40;
  size_t sVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined1 *local_c0;
  uint local_bc;
  int local_b8;
  int local_ac;
  uint *local_a8;
  uint local_a0;
  int local_9c;
  uint local_90;
  undefined1 *local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  int local_50;
  int local_48;
  uint local_38;
  undefined1 local_30 [12];

  iVar26 = *(int *)(param_1 + 0x3c);
  puVar39 = *(uint **)(param_4 + 0x18);
  iVar21 = *(int *)(param_4 + 0x1c);
  piVar28 = *(int **)(iVar26 + *(uint *)(iVar26 + 8) * 4);
  piVar31 = *(int **)(iVar26 + (*(uint *)(iVar26 + 8) ^ 1) * 4);
  iVar15 = FUN_0033fa10(param_1,0x140,0xc0);
  if (iVar15 < 0) {
    return iVar15;
  }
  *(uint *)(iVar26 + 8) = *(uint *)(iVar26 + 8) ^ 1;
  iVar15 = FUN_003409a8(param_1,piVar28);
  if (iVar15 < 0) {
    return iVar15;
  }
  iVar15 = piVar28[8];
  if (iVar21 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar21 == 0) {
    local_38 = 0;
    puVar40 = puVar39;
  }
  else {
    puVar40 = (uint *)((int)puVar39 + 1);
    local_38 = (uint)(byte)*puVar39;
    if ((int)(local_38 << 0x1e) < 0) {
      piVar28[0x15] = 1;
      piVar28[0x16] = 1;
      goto LAB_000a1628;
    }
  }
  piVar28[0x16] = 2;
  piVar28[0x15] = 0;
LAB_000a1628:
  local_48 = 0;
  local_bc = 0;
  local_90 = 0;
  do {
    local_b8 = 0;
    iVar26 = *piVar28;
    do {
      __dest = (undefined1 *)(iVar26 + local_48 + local_b8);
      local_c0 = (undefined1 *)*piVar31;
      uVar24 = local_bc;
      if (local_bc == 0) {
        if ((int)((int)puVar39 + (iVar21 - (int)puVar40)) < 1) goto LAB_000a1a16;
        local_bc = (uint)(byte)*puVar40;
        uVar24 = local_bc & 0xf;
        puVar40 = (uint *)((int)puVar40 + 1);
      }
      switch(uVar24) {
      case 2:
        if ((int)((int)puVar39 + (iVar21 - (int)puVar40)) < 2) {
          if (local_c0 != (undefined1 *)0x0) {
            uVar24 = 0;
            sVar41 = 8;
            iVar30 = 0;
            goto LAB_000a1b50;
          }
        }
        else {
          puVar19 = (uint *)((int)puVar40 + 2);
          uVar25 = (uint)(ushort)*puVar40;
          uVar24 = uVar25 % 0x140;
          sVar36 = uVar24 - 0x138;
          puVar40 = puVar19;
          if (local_c0 != (undefined1 *)0x0) {
            if (0xe73f < uVar25) {
              av_log(param_1,0x10,"invalid offset %d during C93 decoding\n");
              return -0x41444e49;
            }
            iVar30 = (uVar25 / 0x140) * iVar15;
            if ((int)sVar36 < 1) {
              sVar41 = 8;
            }
            else {
              sVar41 = 8 - sVar36;
              puVar37 = __dest + sVar41;
              iVar38 = 8;
              pvVar18 = (void *)((int)local_c0 + iVar30);
              do {
                pvVar16 = memcpy(puVar37,pvVar18,sVar36);
                iVar38 = iVar38 + -1;
                puVar37 = (undefined1 *)((int)pvVar16 + iVar15);
                pvVar18 = (void *)((int)pvVar18 + iVar15);
              } while (iVar38 != 0);
            }
LAB_000a1b50:
            iVar38 = 8;
            pvVar18 = (void *)((int)local_c0 + iVar30 + uVar24);
            do {
              memcpy(__dest,pvVar18,sVar41);
              iVar38 = iVar38 + -1;
              __dest = __dest + iVar15;
              pvVar18 = (void *)((int)pvVar18 + iVar15);
            } while (iVar38 != 0);
          }
        }
        break;
      default:
        local_bc = uVar24;
LAB_000a1a16:
        av_log(param_1,0x10,"unexpected type %x at %dx%d\n",local_bc,local_b8,local_90);
        return -0x41444e49;
      case 7:
        local_c0 = (undefined1 *)*piVar28;
      case 6:
        local_a0 = local_90;
        local_9c = 0;
        local_a8 = puVar40;
        do {
          puVar37 = __dest + local_9c;
          local_ac = 0;
          do {
            if ((int)((int)puVar39 + (iVar21 - (int)local_a8)) < 2) {
              uVar23 = 0;
              uVar29 = 0;
              uVar25 = 0;
            }
            else {
              uVar25 = (uint)(ushort)*local_a8;
              uVar23 = uVar25 / 0x140;
              uVar29 = uVar25 % 0x140;
              local_a8 = (uint *)((int)local_a8 + 2);
            }
            if ((uVar24 == 7) && (uVar23 == local_a0)) {
              iVar30 = (uVar29 - local_b8) - local_ac;
              if (iVar30 + 3U < 7) {
LAB_000a1d20:
                avpriv_request_sample
                          (param_1,"block overlap %d %d %d %d\n",uVar29,local_ac + local_b8,uVar23,
                           local_a0);
                return -0x41444e49;
              }
              if (iVar30 < 0) {
                iVar30 = -iVar30;
              }
              if (0x13c < iVar30) goto LAB_000a1d20;
            }
            sVar41 = uVar29 - 0x13c;
            if (local_c0 != (undefined1 *)0x0) {
              if (0xec3f < uVar25) {
                av_log(param_1,0x10,"invalid offset %d during C93 decoding\n",uVar25);
                return -0x41444e49;
              }
              if ((int)sVar41 < 1) {
                sVar36 = 4;
              }
              else {
                sVar36 = 4 - sVar41;
                puVar22 = puVar37 + sVar36;
                iVar30 = 4;
                pvVar18 = (void *)((int)local_c0 + uVar23 * iVar15);
                do {
                  pvVar16 = memcpy(puVar22,pvVar18,sVar41);
                  iVar30 = iVar30 + -1;
                  puVar22 = (undefined1 *)((int)pvVar16 + iVar15);
                  pvVar18 = (void *)((int)pvVar18 + iVar15);
                } while (iVar30 != 0);
              }
              iVar30 = 4;
              puVar22 = puVar37;
              pvVar18 = (void *)(uVar23 * iVar15 + uVar29 + (int)local_c0);
              do {
                pvVar16 = memcpy(puVar22,pvVar18,sVar36);
                iVar30 = iVar30 + -1;
                puVar22 = (undefined1 *)((int)pvVar16 + iVar15);
                pvVar18 = (void *)((int)pvVar18 + iVar15);
              } while (iVar30 != 0);
            }
            puVar37 = puVar37 + 4;
            local_ac = local_ac + 4;
          } while (local_ac != 8);
          local_a0 = local_a0 + 4;
          local_9c = local_9c + iVar15 * 4;
        } while (local_90 + 8 != local_a0);
        puVar40 = local_a8;
        break;
      case 8:
        pbVar20 = (byte *)((int)puVar39 + (iVar21 - (int)puVar40));
        if ((byte *)0x1 < pbVar20) {
          pbVar20 = (byte *)0x2;
        }
        memcpy(local_30,puVar40,(size_t)pbVar20);
        iVar30 = 8;
        puVar19 = (uint *)((int)puVar40 + (int)pbVar20);
        do {
          if ((int)((int)puVar39 + (iVar21 - (int)puVar19)) < 1) {
            puVar37 = local_30;
            puVar22 = local_30;
            puVar40 = puVar19;
            puVar33 = local_30;
            puVar42 = local_30;
            puVar32 = local_30;
            puVar34 = local_30;
            puVar43 = local_30;
            puVar44 = local_30;
          }
          else {
            puVar40 = (uint *)((int)puVar19 + 1);
            uVar24 = (uint)(byte)*puVar19;
            puVar43 = local_30 + (uVar24 & 1);
            puVar44 = local_30 + -((int)(uVar24 << 0x1e) >> 0x1f);
            puVar34 = local_30 + -((int)(uVar24 << 0x1d) >> 0x1f);
            puVar32 = local_30 + -((int)(uVar24 << 0x1c) >> 0x1f);
            puVar42 = local_30 + -((int)(uVar24 << 0x1b) >> 0x1f);
            puVar37 = local_30 + -((int)(uVar24 << 0x1a) >> 0x1f);
            puVar22 = local_30 + -((int)(uVar24 << 0x19) >> 0x1f);
            puVar33 = local_30 + (byte)((byte)*puVar19 >> 7);
          }
          iVar30 = iVar30 + -1;
          uVar7 = *puVar44;
          uVar1 = *puVar34;
          uVar2 = *puVar32;
          uVar3 = *puVar42;
          uVar4 = *puVar37;
          uVar5 = *puVar22;
          uVar6 = *puVar33;
          *__dest = *puVar43;
          __dest[1] = uVar7;
          __dest[2] = uVar1;
          __dest[3] = uVar2;
          __dest[4] = uVar3;
          __dest[5] = uVar4;
          __dest[6] = uVar5;
          __dest[7] = uVar6;
          __dest = __dest + iVar15;
          puVar19 = puVar40;
        } while (iVar30 != 0);
        break;
      case 10:
      case 0xb:
      case 0xd:
        local_50 = 2;
        while( true ) {
          puVar42 = __dest + iVar15;
          puVar33 = puVar42 + iVar15;
          puVar22 = puVar33 + iVar15;
          puVar37 = puVar22;
          puVar19 = puVar40;
          local_c0 = __dest;
          do {
            local_a8 = (uint *)local_30;
            local_80 = local_30;
            local_7c = local_30;
            local_78 = local_30;
            local_74 = local_30;
            local_70 = local_30;
            local_6c = local_30;
            local_68 = local_30;
            if (uVar24 == 10) {
              pbVar20 = (byte *)((int)puVar39 + (iVar21 - (int)puVar19));
              if ((byte *)0x1 < pbVar20) {
                pbVar20 = (byte *)0x2;
              }
              puVar40 = (uint *)(pbVar20 + (int)puVar19);
              memcpy(local_30,puVar19,(size_t)pbVar20);
              if ((int)((int)puVar39 + (iVar21 - (int)puVar40)) < 2) {
                puVar32 = local_30;
                puVar34 = local_30;
                puVar43 = local_30;
                puVar44 = local_30;
                puVar27 = local_30;
                puVar35 = local_30;
                puVar45 = local_30;
                puVar46 = local_30;
              }
              else {
                uVar25 = (uint)(ushort)*puVar40;
                puVar32 = local_30 + -((int)(uVar25 << 0x1b) >> 0x1f);
                puVar34 = local_30 + -((int)(uVar25 << 0x1a) >> 0x1f);
                puVar43 = local_30 + ((uVar25 & 0x7f) >> 6);
                puVar44 = local_30 + (ushort)((ushort)*puVar40 >> 0xf);
                puVar27 = local_30 + -((int)(uVar25 << 0x1c) >> 0x1f);
                puVar35 = local_30 + -((int)(uVar25 << 0x1e) >> 0x1f);
                puVar40 = (uint *)((int)puVar40 + 2);
                puVar45 = local_30 + (uVar25 & 1);
                puVar46 = local_30 + -((int)(uVar25 << 0x18) >> 0x1f);
                local_a8 = (uint *)(local_30 + -((int)(uVar25 << 0x1d) >> 0x1f));
                local_80 = local_30 + ((uVar25 & 0x1ff) >> 8);
                local_7c = local_30 + ((uVar25 & 0x3ff) >> 9);
                local_78 = local_30 + ((uVar25 & 0x7ff) >> 10);
                local_74 = local_30 + ((uVar25 & 0xfff) >> 0xb);
                local_70 = local_30 + ((uVar25 & 0x1fff) >> 0xc);
                local_6c = local_30 + ((uVar25 & 0x3fff) >> 0xd);
                local_68 = local_30 + ((uVar25 & 0x7fff) >> 0xe);
              }
              uVar1 = *puVar44;
              uVar25 = *local_a8;
              uVar2 = *puVar35;
              uVar3 = *puVar27;
              uVar4 = *puVar32;
              uVar5 = *puVar34;
              uVar6 = *local_80;
              uVar7 = *puVar43;
              uVar14 = *puVar46;
              uVar8 = *local_7c;
              uVar11 = *local_78;
              uVar12 = *local_74;
              uVar9 = *local_70;
              uVar10 = *local_6c;
              uVar13 = *local_68;
              *local_c0 = *puVar45;
              local_c0[1] = uVar2;
              local_c0[3] = uVar3;
              local_c0[2] = (char)uVar25;
              *puVar42 = uVar4;
              puVar42[1] = uVar5;
              puVar42[2] = uVar7;
              puVar42[3] = uVar14;
              *puVar33 = uVar6;
              puVar33[1] = uVar8;
              puVar33[2] = uVar11;
              puVar33[3] = uVar12;
              *puVar37 = uVar9;
              puVar37[1] = uVar10;
              puVar37[3] = uVar1;
              puVar37[2] = uVar13;
            }
            else {
              local_64 = local_30;
              if (uVar24 == 0xd) {
                pbVar20 = (byte *)((int)puVar39 + (iVar21 - (int)puVar19));
                if ((byte *)0x3 < pbVar20) {
                  pbVar20 = (byte *)0x4;
                }
                puVar40 = (uint *)(pbVar20 + (int)puVar19);
                memcpy(local_30,puVar19,(size_t)pbVar20);
                if ((int)((int)puVar39 + (iVar21 - (int)puVar40)) < 4) {
                  puVar32 = local_30;
                  puVar34 = local_30;
                  puVar43 = local_30;
                  puVar44 = local_30;
                  puVar27 = local_30;
                  puVar35 = local_30;
                  puVar45 = local_30;
                }
                else {
                  uVar25 = *puVar40;
                  puVar32 = local_30 + ((uVar25 & 0x3ff) >> 8);
                  puVar34 = local_30 + ((uVar25 & 0xfff) >> 10);
                  puVar43 = local_30 + ((uVar25 & 0x3fff) >> 0xc);
                  puVar44 = local_30 + ((uVar25 & 0xff) >> 6);
                  puVar27 = local_30 + ((uVar25 & 0xf) >> 2);
                  puVar40 = puVar40 + 1;
                  puVar35 = local_30 + (uVar25 & 3);
                  puVar45 = local_30 + ((uVar25 & 0xffff) >> 0xe);
                  local_a8 = (uint *)(local_30 + ((uVar25 & 0x3f) >> 4));
                  local_80 = local_30 + ((uVar25 & 0x3ffff) >> 0x10);
                  local_7c = local_30 + ((uVar25 & 0xfffff) >> 0x12);
                  local_78 = local_30 + ((uVar25 & 0x3fffff) >> 0x14);
                  local_74 = local_30 + ((uVar25 & 0xffffff) >> 0x16);
                  local_70 = local_30 + ((uVar25 & 0x3ffffff) >> 0x18);
                  local_6c = local_30 + ((uVar25 & 0xfffffff) >> 0x1a);
                  local_68 = local_30 + ((uVar25 & 0x3fffffff) >> 0x1c);
                  local_64 = local_30 + (uVar25 >> 0x1e);
                }
                uVar1 = *puVar27;
                uVar2 = *puVar44;
                uVar3 = *puVar32;
                uVar25 = *local_a8;
                uVar4 = *puVar43;
                uVar5 = *local_80;
                uVar6 = *local_70;
                uVar7 = *local_7c;
                uVar13 = *puVar34;
                uVar8 = *local_6c;
                uVar11 = *local_78;
                uVar12 = *local_74;
                uVar14 = *puVar45;
                uVar9 = *local_68;
                uVar10 = *local_64;
                *local_c0 = *puVar35;
                local_c0[1] = uVar1;
                local_c0[2] = (char)uVar25;
                local_c0[3] = uVar2;
                puVar42[1] = uVar13;
                puVar42[2] = uVar4;
                *puVar42 = uVar3;
                puVar42[3] = uVar14;
                puVar33[3] = uVar12;
                *puVar33 = uVar5;
                puVar33[1] = uVar7;
                puVar33[2] = uVar11;
                *puVar37 = uVar6;
                puVar37[1] = uVar8;
                puVar37[3] = uVar10;
                puVar37[2] = uVar9;
              }
              else {
                pbVar20 = (byte *)((int)puVar39 + (iVar21 - (int)puVar19));
                if ((byte *)0x3 < pbVar20) {
                  pbVar20 = (byte *)0x4;
                }
                puVar40 = (uint *)(pbVar20 + (int)puVar19);
                memcpy(local_30 + 4,puVar19,(size_t)pbVar20);
                if ((int)((int)puVar39 + (iVar21 - (int)puVar40)) < 2) {
                  puVar32 = local_30;
                  puVar34 = local_30;
                  puVar43 = local_30;
                  puVar44 = local_30;
                  puVar27 = local_30;
                  puVar35 = local_30;
                  local_60 = local_30;
                  local_5c = local_30;
                }
                else {
                  uVar25 = *puVar40;
                  uVar23 = (uint)(ushort)uVar25;
                  puVar32 = local_30 + -((int)(uVar23 << 0x17) >> 0x1f);
                  puVar34 = local_30 + -((int)(uVar23 << 0x16) >> 0x1f);
                  puVar43 = local_30 + ((uVar23 & 0xff) >> 7);
                  puVar44 = local_30 + -((int)(uVar23 << 0x1a) >> 0x1f);
                  puVar40 = (uint *)((int)puVar40 + 2);
                  puVar27 = local_30 + -((int)(uVar23 << 0x1b) >> 0x1f);
                  puVar35 = local_30 + -((int)(uVar23 << 0x1c) >> 0x1f);
                  local_80 = local_30 + (uVar23 & 1);
                  local_7c = local_30 + ((uVar23 & 3) >> 1);
                  local_78 = local_30 + ((uVar23 & 7) >> 2);
                  local_74 = local_30 + ((uVar23 & 0x7f) >> 6);
                  local_70 = local_30 + ((uVar23 & 0x7ff) >> 10);
                  local_6c = local_30 + -((int)(uVar23 << 0x14) >> 0x1f);
                  local_68 = local_30 + ((uVar23 & 0x1fff) >> 0xc);
                  local_64 = local_30 + ((uVar23 & 0x3fff) >> 0xd);
                  local_60 = local_30 + ((uVar23 & 0x7fff) >> 0xe);
                  local_5c = local_30 + (ushort)((ushort)uVar25 >> 0xf);
                }
                uVar1 = *local_7c;
                local_30[0] = local_30[4];
                local_30[1] = local_30[6];
                uVar11 = *puVar35;
                uVar2 = *local_78;
                uVar12 = *puVar27;
                uVar3 = *puVar44;
                uVar4 = *local_74;
                uVar5 = *puVar43;
                local_30[1] = local_30[5];
                local_30[0] = local_30[7];
                uVar6 = *puVar32;
                uVar7 = *puVar34;
                uVar8 = *local_70;
                *local_c0 = *local_80;
                local_c0[3] = uVar11;
                local_c0[1] = uVar1;
                local_c0[2] = uVar2;
                puVar42[3] = uVar5;
                *puVar42 = uVar12;
                puVar42[2] = uVar4;
                puVar42[1] = uVar3;
                puVar33[1] = uVar7;
                *puVar33 = uVar6;
                uVar1 = *local_6c;
                uVar2 = *local_64;
                uVar3 = *local_68;
                uVar4 = *local_5c;
                uVar5 = *local_60;
                puVar33[2] = uVar8;
                puVar33[3] = uVar1;
                *puVar37 = uVar3;
                puVar37[1] = uVar2;
                puVar37[2] = uVar5;
                puVar37[3] = uVar4;
              }
            }
            puVar42 = puVar42 + 4;
            puVar33 = puVar33 + 4;
            local_c0 = local_c0 + 4;
            puVar37 = puVar37 + 4;
            puVar19 = puVar40;
          } while (__dest + 8 != local_c0);
          __dest = puVar22 + iVar15;
          if (local_50 == 1) break;
          local_50 = 1;
        }
        break;
      case 0xe:
        break;
      case 0xf:
        iVar30 = 8;
        puVar19 = puVar40;
        do {
          pbVar20 = (byte *)((int)puVar39 + (iVar21 - (int)puVar19));
          if ((byte *)0x7 < pbVar20) {
            pbVar20 = (byte *)0x8;
          }
          puVar40 = (uint *)((int)puVar19 + (int)pbVar20);
          memcpy(__dest,puVar19,(size_t)pbVar20);
          iVar30 = iVar30 + -1;
          __dest = __dest + iVar15;
          puVar19 = puVar40;
        } while (iVar30 != 0);
      }
      local_b8 = local_b8 + 8;
      local_bc = (int)local_bc >> 4;
    } while (local_b8 != 0x140);
    local_90 = local_90 + 8;
    local_48 = local_48 + iVar15 * 8;
  } while (local_90 != 0xc0);
  if ((int)(local_38 << 0x1f) < 0) {
    puVar19 = (uint *)(piVar28[1] + -4);
    puVar17 = (uint *)(piVar28[1] + 0x3fc);
    pbVar20 = (byte *)((int)puVar39 + (iVar21 - (int)puVar40));
    do {
      while (2 < (int)pbVar20) {
        puVar19 = puVar19 + 1;
        *puVar19 = (uint)*(byte *)((int)puVar40 + 1) << 8 | (uint)(byte)*puVar40 << 0x10 |
                   (uint)*(byte *)((int)puVar40 + 2) | 0xff000000;
        if (puVar19 == puVar17) goto LAB_000a1800;
        pbVar20 = (byte *)((int)puVar39 + (iVar21 - ((int)puVar40 + 3)));
        puVar40 = (uint *)((int)puVar40 + 3);
      }
      puVar19 = puVar19 + 1;
      *puVar19 = 0xff000000;
    } while (puVar17 != puVar19);
LAB_000a1800:
    piVar28[0x4c] = 1;
  }
  else {
    pvVar18 = (void *)piVar31[1];
    if (pvVar18 != (void *)0x0) {
      memcpy((void *)piVar28[1],pvVar18,0x400);
    }
  }
  iVar15 = av_frame_ref(param_2,piVar28);
  if (-1 < iVar15) {
    *param_3 = 1;
    iVar15 = iVar21;
  }
  return iVar15;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、undefined1、CARRY4、VectorShiftRight，操作全局量 DAT_00007a3c、LAB_002012ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0020086c
// 地址：0x20086c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0020086c(int param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  undefined2 *puVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  char cVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ushort *puVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  bool bVar43;
  undefined8 uVar44;
  int local_298;
  uint local_274;
  uint local_270;
  uint local_26c;
  int local_258;
  int local_254;
  int local_250;
  int local_24c;
  int local_248;
  ushort local_23c [2];
  undefined1 local_238 [2];
  undefined4 local_236;
  undefined4 local_232;
  undefined4 local_22e;
  undefined4 local_22a;
  uint local_226 [3];
  uint local_21a;
  ushort uStack_218;
  undefined2 local_1b4;
  undefined2 local_1b2;
  undefined2 local_1b0;
  undefined2 local_1ae;
  undefined2 local_1ac;
  undefined2 local_1aa;
  undefined2 local_1a8;
  undefined2 local_1a6;
  undefined2 local_1a4;
  undefined2 local_1a2;
  undefined2 local_1a0;
  undefined2 local_19e;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined2 local_198;
  undefined2 local_196;
  ushort local_194;
  ushort local_130;
  uint local_12e;
  uint local_12a;
  ushort uStack_128;
  uint local_126;
  uint local_122;
  int local_11e;
  int local_11a;
  int local_116;
  int local_112;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  ushort local_8c;

  iVar21 = *(int *)(param_1 + 0xb4);
  iVar12 = param_4 * 4 + iVar21;
  uVar29 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  uVar4 = *(uint *)(iVar21 + 0x3310);
  uVar22 = *(uint *)(iVar12 + 0x337c);
  uVar26 = *(uint *)(iVar12 + 0x3370);
  uVar19 = *(uint *)(iVar21 + 0x336c);
  uVar13 = (int)param_3 >> (uVar4 & 0xff) & uVar19;
  uVar27 = uVar29 >> 1;
  iVar32 = uVar19 + 2;
  iVar23 = *(int *)(param_1 + 0xb8);
  iVar39 = iVar32 * uVar13;
  iVar40 = *(int *)(iVar23 + 0x694);
  uVar28 = (int)param_2 >> (uVar4 & 0xff) & uVar19;
  puVar35 = *(ushort **)(iVar40 + (uVar28 + iVar39) * 4);
  iVar37 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4) +
           (uVar27 * ((int)param_3 >> (uVar22 & 0xff)) + ((int)param_2 >> (uVar26 & 0xff))) * 2;
  iVar30 = 8 << (uVar26 & 0xff);
  iVar12 = 8 << (uVar22 & 0xff);
  iVar6 = *(int *)(iVar21 + 0x3364);
  iVar7 = *(int *)(param_1 + 0x88);
  if (param_4 == 0) {
    local_258 = *(int *)(iVar7 + 0x120);
  }
  else {
    local_258 = *(int *)(iVar7 + 0x124);
  }
  local_270 = *(uint *)(iVar7 + 0x7a34);
  if (local_270 != 0) {
    local_270 = (uint)(*(int *)(iVar40 + (iVar32 * (uVar13 + (iVar12 >> (uVar4 & 0xff)) & uVar19) +
                                          uVar28 + -1) * 4) < (int)puVar35);
  }
  local_274 = *(uint *)(iVar7 + 0x7a38);
  local_26c = *(uint *)(iVar7 + 0x7a40);
  iVar36 = *(int *)(&DAT_00007a3c + iVar7);
  if (*(int *)(iVar7 + 0x7a44) == 0) {
    bVar3 = false;
  }
  else if (*(int *)(iVar40 + ((iVar39 - iVar32) + ((iVar30 >> (uVar4 & 0xff)) + uVar28 & uVar19)) *
                             4) < (int)puVar35) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  iVar32 = param_3 + iVar12 * 2;
  iVar7 = iVar12 + param_3;
  if (*(int *)(iVar21 + 0x3344) < iVar32) {
    iVar32 = *(int *)(iVar21 + 0x3344) - iVar7;
  }
  else {
    iVar32 = iVar32 - iVar7;
  }
  iVar39 = param_2 + iVar30;
  iVar40 = *(int *)(iVar21 + 0x3340);
  bVar43 = *(char *)(iVar23 + 0x14) == '\x01';
  if (!bVar43) {
    puVar35 = &local_130;
  }
  iVar32 = iVar32 >> (uVar22 & 0xff);
  if (bVar43) {
    uVar4 = *(uint *)(iVar21 + 0x331c);
    iVar12 = iVar12 >> (uVar4 & 0xff);
    uVar13 = (1 << (uVar4 & 0xff)) - 1;
    uVar19 = (uint)((param_2 & uVar13) == 0);
    bVar43 = (param_3 & uVar13) == 0;
    iVar38 = iVar30 >> (uVar4 & 0xff);
    if (iVar38 == 0) {
      iVar38 = 1;
    }
    if ((local_270 & uVar19) != 0) {
      iVar33 = iVar7 >> (uVar4 & 0xff);
      iVar20 = (int)(param_2 - 1) >> (uVar4 & 0xff);
      iVar5 = *(int *)(iVar21 + 0x3368) - iVar33;
      if (iVar12 <= iVar5) {
        iVar5 = iVar12;
      }
      if (iVar5 < 1) {
        local_270 = 0;
      }
      else {
        iVar17 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar6 == 1) {
          iVar20 = (iVar20 + iVar33) * 0xc;
          iVar33 = iVar20 + iVar17;
          local_270 = 0;
          do {
            pcVar1 = (char *)(iVar33 + 10);
            iVar33 = iVar33 + 0x18;
            if (*pcVar1 == '\0') {
              local_270 = 1;
            }
          } while ((iVar5 - 1U >> 1) * 0x18 + iVar17 + 0x18 + iVar20 != iVar33);
        }
        else {
          iVar34 = 0;
          iVar17 = (iVar33 * iVar6 + iVar20) * 0xc + iVar17;
          local_270 = 0;
          do {
            pcVar1 = (char *)(iVar17 + 10);
            iVar34 = iVar34 + 2;
            iVar17 = iVar17 + iVar6 * 0x18;
            if (*pcVar1 == '\0') {
              local_270 = 1;
            }
          } while (iVar34 < iVar5);
        }
      }
    }
    if (local_274 != 1) {
      uVar19 = 0;
    }
    if (uVar19 != 0) {
      iVar20 = (int)param_3 >> (uVar4 & 0xff);
      iVar5 = *(int *)(iVar21 + 0x3368) - iVar20;
      if (iVar5 <= iVar12) {
        iVar12 = iVar5;
      }
      iVar5 = (int)(param_2 - 1) >> (uVar4 & 0xff);
      if (iVar12 < 1) {
        local_274 = 0;
      }
      else {
        iVar33 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar6 == 1) {
          iVar5 = (iVar5 + iVar20) * 0xc;
          iVar20 = iVar5 + iVar33;
          local_274 = 0;
          do {
            pcVar1 = (char *)(iVar20 + 10);
            iVar20 = iVar20 + 0x18;
            if (*pcVar1 == '\0') {
              local_274 = 1;
            }
          } while ((iVar12 - 1U >> 1) * 0x18 + iVar33 + 0x18 + iVar5 != iVar20);
        }
        else {
          local_274 = 0;
          iVar17 = 0;
          iVar33 = (iVar20 * iVar6 + iVar5) * 0xc + iVar33;
          do {
            pcVar1 = (char *)(iVar33 + 10);
            iVar17 = iVar17 + 2;
            iVar33 = iVar33 + iVar6 * 0x18;
            if (*pcVar1 == '\0') {
              local_274 = 1;
            }
          } while (iVar17 < iVar12);
        }
      }
    }
    if (local_26c == 1) {
      local_26c = (uint)(*(char *)((iVar6 * ((int)(param_3 - 1) >> (uVar4 & 0xff)) +
                                   ((int)(param_2 - 1) >> (uVar4 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (iVar36 == 1 && bVar43) {
      iVar5 = (int)param_2 >> (uVar4 & 0xff);
      iVar12 = iVar6 - iVar5;
      if (iVar38 <= iVar12) {
        iVar12 = iVar38;
      }
      if (iVar12 < 1) {
        iVar36 = 0;
      }
      else {
        iVar36 = 0;
        iVar5 = (((int)(param_3 - 1) >> (uVar4 & 0xff)) * iVar6 + iVar5) * 0xc;
        iVar33 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar20 = iVar5 + iVar33;
        do {
          pcVar1 = (char *)(iVar20 + 10);
          iVar20 = iVar20 + 0x18;
          if (*pcVar1 == '\0') {
            iVar36 = 1;
          }
        } while ((iVar12 - 1U >> 1) * 0x18 + iVar33 + 0x18 + iVar5 != iVar20);
      }
    }
    if ((bool)(bVar43 & bVar3)) {
      iVar5 = iVar39 >> (uVar4 & 0xff);
      iVar12 = iVar6 - iVar5;
      if (iVar12 <= iVar38) {
        iVar38 = iVar12;
      }
      if (iVar38 < 1) {
        bVar3 = false;
      }
      else {
        iVar12 = (((int)(param_3 - 1) >> (uVar4 & 0xff)) * iVar6 + iVar5) * 0xc;
        iVar5 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar20 = iVar5 + iVar12;
        bVar3 = false;
        do {
          pcVar1 = (char *)(iVar20 + 10);
          iVar20 = iVar20 + 0x18;
          if (*pcVar1 == '\0') {
            bVar3 = true;
          }
        } while ((iVar38 - 1U >> 1) * 0x18 + iVar5 + 0x18 + iVar12 != iVar20);
      }
    }
    puVar35 = &local_130;
    memset(&local_236,0x80,0x80);
    memset(&local_12e,0x80,0x80);
    local_130 = 0x80;
  }
  if (local_26c != 0) {
    local_238 = *(undefined1 (*) [2])(iVar37 + ~uVar27 * 2);
    *puVar35 = (ushort)local_238;
  }
  if (iVar36 != 0) {
    puVar18 = (uint *)(iVar37 - (uVar29 & 0xfffffffe));
    local_12e = *puVar18;
    local_12a = puVar18[1];
    local_126 = puVar18[2];
    local_122 = puVar18[3];
  }
  if (bVar3) {
    if (iVar40 < iVar30 + iVar39) {
      iVar40 = iVar40 - iVar39;
    }
    else {
      iVar40 = (iVar30 + iVar39) - iVar39;
    }
    iVar12 = iVar37 + (8 - uVar27) * 2;
    iVar40 = iVar40 >> (uVar26 & 0xff);
    local_11e = *(int *)(iVar37 + (8 - uVar27) * 2);
    local_11a = *(int *)(iVar12 + 4);
    local_112 = *(int *)(iVar12 + 0xc);
    local_116 = *(int *)(iVar12 + 8);
    uVar4 = (uint)*(ushort *)(iVar37 + ((iVar40 + 7) - uVar27) * 2);
    if (0 < -iVar40 + 8) {
      puVar8 = puVar35 + iVar40 + 9;
      do {
        *(uint *)puVar8 = uVar4 * 0x10001;
        puVar9 = puVar8 + 4;
        *(uint *)(puVar8 + 2) =
             ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
             (uint)CARRY4(uVar4 * 0x10000,uVar4);
        puVar8 = puVar9;
      } while ((ushort *)((int)&local_116 + ((-iVar40 + 7U & 0xfffffffc) + iVar40) * 2) != puVar9);
    }
  }
  if (local_274 != 0) {
    local_236 = CONCAT22(*(undefined2 *)(iVar37 + (uVar27 - 1) * 2),*(undefined2 *)(iVar37 + -2));
    local_232 = CONCAT22(*(undefined2 *)(iVar37 + (uVar27 * 3 + -1) * 2),
                         *(undefined2 *)(iVar37 + (uVar27 * 2 + -1) * 2));
    local_22e = CONCAT22(*(undefined2 *)(iVar37 + (uVar27 * 5 + -1) * 2),
                         *(undefined2 *)(iVar37 + (uVar27 * 4 + -1) * 2));
    local_22a = CONCAT22(*(undefined2 *)(iVar37 + (uVar27 * 7 + -1) * 2),
                         *(undefined2 *)(iVar37 + (uVar27 * 6 + -1) * 2));
  }
  if (local_270 == 0) {
    if (*(char *)(iVar23 + 0x14) == '\x01') {
      uVar4 = local_26c | local_274;
      if ((iVar36 != 0 || bVar3) || uVar4 != 0) {
        uVar13 = local_274;
        goto LAB_002012ec;
      }
LAB_002014b6:
      uVar13 = 0x200;
      local_11e = 0x2000200;
      local_11a = 0x2000200;
      local_238 = (undefined1  [2])0x200;
      local_116 = 0x2000200;
      local_112 = 0x2000200;
      local_226[0] = 0x2000200;
      local_226[1] = 0x2000200;
      local_226[2] = 0x2000200;
      local_21a = 0x2000200;
      local_236 = 0x2000200;
      local_232 = 0x2000200;
      local_22e = 0x2000200;
      local_22a = 0x2000200;
      goto LAB_00200b5c;
    }
LAB_00200c2e:
    if (local_274 != 0) {
      uVar4 = local_22a >> 0x10;
      local_226[0] = uVar4 * 0x10001;
      local_226[1] = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                     (uint)CARRY4(uVar4 * 0x10000,uVar4);
      local_21a = local_226[1];
      local_226[2] = uVar4 * 0x10001;
      goto joined_r0x00200c72;
    }
    if (local_26c != 0) {
      uVar13 = (uint)(ushort)local_238;
      uVar4 = (uint)(ushort)local_238;
      local_236 = uVar4 * 0x10001;
      local_232 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                  (uint)CARRY4(uVar4 * 0x10000,uVar4);
      local_22e = local_236;
      local_22a = local_232;
      local_226[0] = local_236;
      local_226[1] = local_232;
      local_226[2] = local_236;
      local_21a = local_232;
      goto LAB_00200b56;
    }
    if (iVar36 != 0) {
      local_238 = (undefined1  [2])puVar35[1];
      uVar13 = (uint)(ushort)local_238;
      uVar4 = (uint)(ushort)local_238;
      local_236 = uVar4 * 0x10001;
      local_232 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                  (uint)CARRY4(uVar4 * 0x10000,uVar4);
      local_22e = local_236;
      local_22a = local_232;
      local_226[0] = local_236;
      local_226[1] = local_232;
      local_226[2] = local_236;
      local_21a = local_232;
      goto LAB_00200b96;
    }
    if (!bVar3) goto LAB_002014b6;
    local_238 = (undefined1  [2])puVar35[9];
    uVar13 = (uint)(ushort)local_238;
    uVar4 = (uint)(ushort)local_238;
    local_126 = uVar4 * 0x10001;
    local_122 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                (uint)CARRY4(uVar4 * 0x10000,uVar4);
    local_12e = local_126;
    local_12a = local_122;
    local_236 = local_126;
    local_232 = local_122;
    local_22e = local_126;
    local_22a = local_122;
    local_226[0] = local_126;
    local_226[1] = local_122;
    local_226[2] = local_126;
    local_21a = local_122;
  }
  else {
    if (0 < iVar32) {
      iVar12 = iVar37 + uVar27 * 0x10;
      puVar18 = local_226;
      do {
        puVar2 = (undefined2 *)(iVar12 + -2);
        iVar12 = iVar12 + uVar27 * 2;
        puVar14 = (uint *)((int)puVar18 + 2);
        *(undefined2 *)puVar18 = *puVar2;
        puVar18 = puVar14;
      } while ((uint *)((int)local_226 + iVar32 * 2) != puVar14);
    }
    uVar4 = (uint)*(ushort *)(iVar37 + (uVar27 * (iVar32 + 7) + -1) * 2);
    if (0 < -iVar32 + 8) {
      piVar15 = (int *)(local_238 + (iVar32 + 9) * 2);
      do {
        *piVar15 = uVar4 * 0x10001;
        piVar16 = piVar15 + 2;
        piVar15[1] = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                     (uint)CARRY4(uVar4 * 0x10000,uVar4);
        piVar15 = piVar16;
      } while ((int *)((int)local_226 + ((-iVar32 + 7U & 0xfffffffc) + iVar32) * 2 + 8) != piVar16);
    }
    if (*(char *)(iVar23 + 0x14) == '\x01') {
      uVar4 = local_26c | local_274 | 1;
      uVar13 = local_274 | 1;
LAB_002012ec:
      iVar12 = *(int *)(iVar21 + 0x3340);
      if ((int)((0x10 << (uVar26 & 0xff)) + param_2) < iVar12) {
        local_24c = 0x10;
      }
      else {
        local_24c = (int)(iVar12 - param_2) >> (uVar26 & 0xff);
      }
      iVar23 = *(int *)(iVar21 + 0x3344);
      if ((int)((0x10 << (uVar22 & 0xff)) + param_3) < iVar23) {
        local_254 = 0x10;
      }
      else {
        local_254 = (int)(iVar23 - param_3) >> (uVar22 & 0xff);
      }
      if (local_270 == 0) {
        if (!bVar3) {
          if (iVar39 < iVar12) {
            local_24c = 8;
          }
          else {
            local_24c = (int)(iVar12 - param_2) >> (uVar26 & 0xff);
          }
        }
        if (iVar7 < iVar23) {
          local_254 = 8;
        }
        else {
          local_254 = (int)(iVar23 - param_3) >> (uVar22 & 0xff);
        }
        if (uVar4 != 0) {
          iVar32 = 7;
          goto LAB_0020134e;
        }
        if (local_24c < 1) {
LAB_002018d8:
          local_238 = (undefined1  [2])*puVar35;
        }
        else {
          uVar4 = *(uint *)(iVar21 + 0x331c);
          iVar23 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar7 = iVar6 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff));
          iVar12 = 0;
          do {
            cVar10 = *(char *)((((int)((iVar12 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff)) +
                               iVar7) * 0xc + iVar23 + 10);
            if (cVar10 == '\0') {
              if (iVar12 == 0) goto LAB_002018d8;
              iVar12 = iVar12 + -1;
              cVar10 = *(char *)((((int)((iVar12 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff)) +
                                 iVar7) * 0xc + iVar23 + 10);
              goto LAB_0020189e;
            }
            iVar12 = iVar12 + 1;
          } while (local_24c != iVar12);
          iVar12 = local_24c + -1;
LAB_0020189e:
          if (0 < (int)param_2) {
            while( true ) {
              if (cVar10 != '\0') {
                puVar35[iVar12 + 1] = puVar35[iVar12 + 2];
              }
              if (iVar12 == -1) break;
              cVar10 = *(char *)((((int)((iVar12 + -1 << (uVar26 & 0xff)) + param_2) >>
                                  (uVar4 & 0xff)) + iVar7) * 0xc + iVar23 + 10);
              iVar12 = iVar12 + -1;
            }
            goto LAB_002018d8;
          }
          while( true ) {
            iVar30 = iVar12 + -1;
            if (cVar10 != '\0') {
              puVar35[iVar12 + 1] = puVar35[iVar12 + 2];
            }
            if (iVar30 == -1) break;
            cVar10 = *(char *)((((int)((iVar30 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff)) +
                               iVar7) * 0xc + iVar23 + 10);
            iVar12 = iVar30;
          }
          local_238 = (undefined1  [2])puVar35[1];
          *puVar35 = (ushort)local_238;
        }
LAB_002018de:
        uVar4 = (uint)(ushort)local_238;
        local_236 = uVar4 * 0x10001;
        local_232 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                    (uint)CARRY4(uVar4,uVar4 * 0x10000);
        local_22e = uVar4 * 0x10001;
        local_22a = local_232;
      }
      else {
        iVar32 = iVar32 + 7;
        if (!bVar3) {
          if (iVar39 < iVar12) {
            local_24c = 8;
          }
          else {
            local_24c = (int)(iVar12 - param_2) >> (uVar26 & 0xff);
          }
        }
        if (iVar32 < 0) {
          local_298 = *(int *)(param_1 + 0xda0);
          local_248 = (-1 << (uVar26 & 0xff)) + param_2;
          uVar4 = *(uint *)(iVar21 + 0x331c);
          iVar12 = *(int *)(local_298 + 0x10);
          local_250 = local_248 >> (uVar4 & 0xff);
        }
        else {
LAB_0020134e:
          local_298 = *(int *)(param_1 + 0xda0);
          local_248 = (-1 << (uVar26 & 0xff)) + param_2;
          uVar4 = *(uint *)(iVar21 + 0x331c);
          iVar12 = *(int *)(local_298 + 0x10);
          local_250 = local_248 >> (uVar4 & 0xff);
          if (iVar6 == 1) {
            do {
              iVar7 = iVar32 << (uVar22 & 0xff);
              iVar32 = iVar32 + -1;
              if (*(char *)((((int)(iVar7 + param_3) >> (uVar4 & 0xff)) + local_250) * 0xc + iVar12
                           + 10) == '\0') goto LAB_002013b2;
            } while (iVar32 != -1);
          }
          else {
            do {
              iVar7 = iVar32 << (uVar22 & 0xff);
              iVar32 = iVar32 + -1;
              if (*(char *)((iVar6 * ((int)(iVar7 + param_3) >> (uVar4 & 0xff)) + local_250) * 0xc +
                            iVar12 + 10) == '\0') goto LAB_002013b2;
            } while (iVar32 != -1);
          }
        }
        if (*(char *)((iVar6 * ((int)((iVar32 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff)) +
                      local_250) * 0xc + iVar12 + 10) != '\0') {
          if (local_24c < 1) {
            iVar7 = -1;
            iVar23 = 0;
            iVar30 = iVar6 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff));
            cVar10 = *(char *)((iVar30 + local_250) * 0xc + iVar12 + 10);
          }
          else {
            iVar23 = 0;
            iVar30 = iVar6 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff));
            do {
              cVar10 = *(char *)((((int)((iVar23 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff)) +
                                 iVar30) * 0xc + iVar12 + 10);
              if (cVar10 == '\0') {
                iVar7 = iVar23 + -1;
                cVar10 = *(char *)((((int)((iVar7 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff))
                                   + iVar30) * 0xc + iVar12 + 10);
                goto LAB_00201b80;
              }
              iVar23 = iVar23 + 1;
            } while (local_24c != iVar23);
            iVar7 = local_24c + -1;
          }
LAB_00201b80:
          puVar8 = puVar35 + iVar23 + 1;
          while( true ) {
            if (cVar10 != '\0') {
              puVar8[-1] = *puVar8;
            }
            puVar8 = puVar8 + -1;
            if (iVar7 == -1) break;
            cVar10 = *(char *)((((int)((iVar7 + -1 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff))
                               + iVar30) * 0xc + iVar12 + 10);
            iVar7 = iVar7 + -1;
          }
        }
LAB_002013b2:
        local_238 = (undefined1  [2])*puVar35;
        if (uVar13 == 0) goto LAB_002018de;
        uVar44 = VectorShiftRight(CONCAT44(CONCAT22(local_238,local_238),
                                           CONCAT22(local_238,local_238)),0x30);
        iVar23 = (int)((ulonglong)uVar44 >> 0x20);
        uVar13 = (uint)uVar44;
        iVar7 = uVar13 * 0x10001;
        iVar23 = iVar23 + ((iVar23 + (uVar13 * 0x10001 >> 0x10) +
                                     (uint)CARRY4(uVar13,uVar13 * 0x10000)) * 0x10000 |
                          uVar13 * 0x10001 >> 0x10) + (uint)CARRY4(uVar13,uVar13 * 0x10000);
        if (0 < local_254) {
          if (iVar6 == 1) {
            piVar15 = &local_236;
            iVar30 = 0;
            while( true ) {
              if (*(char *)((((int)((iVar30 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff)) +
                            local_250) * 0xc + iVar12 + 10) == '\0') {
                uVar4 = (uint)*(ushort *)((int)piVar15 + 6);
                iVar7 = uVar4 * 0x10001;
                iVar23 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                         (uint)CARRY4(uVar4 * 0x10000,uVar4);
              }
              else {
                *piVar15 = iVar7;
                piVar15[1] = iVar23;
              }
              iVar30 = iVar30 + 4;
              piVar15 = piVar15 + 2;
              if (local_254 <= iVar30) break;
              uVar4 = *(uint *)(iVar21 + 0x331c);
              iVar12 = *(int *)(local_298 + 0x10);
              local_250 = local_248 >> (uVar4 & 0xff);
            }
          }
          else {
            piVar15 = &local_236;
            iVar30 = 0;
            while( true ) {
              if (*(char *)((iVar6 * ((int)((iVar30 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff)
                                     ) + local_250) * 0xc + iVar12 + 10) == '\0') {
                uVar4 = (uint)*(ushort *)((int)piVar15 + 6);
                iVar7 = uVar4 * 0x10001;
                iVar23 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                         (uint)CARRY4(uVar4 * 0x10000,uVar4);
              }
              else {
                *piVar15 = iVar7;
                piVar15[1] = iVar23;
              }
              iVar30 = iVar30 + 4;
              piVar15 = piVar15 + 2;
              if (local_254 <= iVar30) break;
              uVar4 = *(uint *)(iVar21 + 0x331c);
              iVar12 = *(int *)(local_298 + 0x10);
              local_250 = local_248 >> (uVar4 & 0xff);
            }
          }
        }
        if (local_274 == 0) goto LAB_002018de;
      }
      if (local_270 == 0) {
        uVar4 = local_22a >> 0x10;
        local_226[0] = uVar4 * 0x10001;
        local_226[1] = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                       (uint)CARRY4(uVar4 * 0x10000,uVar4);
        local_226[2] = uVar4 * 0x10001;
        local_21a = local_226[1];
      }
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          if (0 < local_254) {
            memset(&local_236,0,((local_254 - 1U >> 2) + 1) * 8);
          }
        }
        else {
          iVar23 = local_254 + 0x7fffffff;
          uVar4 = (uint)*(ushort *)(local_238 + iVar23 * 2 + 2);
          iVar12 = uVar4 * 0x10001;
          iVar7 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                  (uint)CARRY4(uVar4 * 0x10000,uVar4);
          uVar4 = local_254 - 1;
          if (-1 < (int)uVar4) {
            iVar32 = *(int *)(param_1 + 0xda0);
            iVar30 = (-1 << (uVar26 & 0xff)) + param_2;
            if (iVar6 == 1) {
              puVar8 = local_23c + iVar23;
              iVar23 = local_254 + -4;
              do {
                if (*(char *)((((int)((iVar23 << (uVar22 & 0xff)) + param_3) >>
                               (*(uint *)(iVar21 + 0x331c) & 0xff)) +
                              (iVar30 >> (*(uint *)(iVar21 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar32 + 0x10) + 10) == '\0') {
                  uVar13 = (uint)*puVar8;
                  iVar12 = uVar13 * 0x10001;
                  iVar7 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 |
                          uVar13 / 1) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
                }
                else {
                  *(int *)puVar8 = iVar12;
                  *(int *)(puVar8 + 2) = iVar7;
                }
                iVar23 = iVar23 + -4;
                puVar8 = puVar8 + -4;
              } while (iVar23 != (local_254 + -8) - (uVar4 & 0xfffffffc));
            }
            else {
              puVar8 = local_23c + iVar23;
              do {
                if (*(char *)((iVar6 * ((int)((uVar4 - 3 << (uVar22 & 0xff)) + param_3) >>
                                       (*(uint *)(iVar21 + 0x331c) & 0xff)) +
                              (iVar30 >> (*(uint *)(iVar21 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar32 + 0x10) + 10) == '\0') {
                  uVar13 = (uint)*puVar8;
                  iVar12 = uVar13 * 0x10001;
                  iVar7 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 |
                          uVar13 / 1) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
                }
                else {
                  *(int *)puVar8 = iVar12;
                  *(int *)(puVar8 + 2) = iVar7;
                }
                uVar4 = uVar4 - 4;
                puVar8 = puVar8 + -4;
              } while (-1 < (int)uVar4);
            }
          }
        }
        *puVar35 = (ushort)local_238;
        if (param_3 != 0) goto LAB_0020194e;
      }
      else {
        iVar23 = local_254 + 0x7fffffff;
        uVar4 = (uint)*(ushort *)(local_238 + iVar23 * 2 + 2);
        iVar12 = uVar4 * 0x10001;
        iVar7 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                (uint)CARRY4(uVar4 * 0x10000,uVar4);
        local_254 = local_254 + -1;
        if (local_254 < 0) {
          uVar4 = *(uint *)(iVar21 + 0x331c);
          iVar30 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar23 = (int)((-1 << (uVar26 & 0xff)) + param_2) >> (uVar4 & 0xff);
        }
        else {
          iVar32 = *(int *)(param_1 + 0xda0);
          iVar39 = (-1 << (uVar26 & 0xff)) + param_2;
          iVar30 = *(int *)(iVar32 + 0x10);
          uVar4 = *(uint *)(iVar21 + 0x331c);
          if (iVar6 == 1) {
            puVar8 = local_23c + iVar23;
            iVar23 = iVar39 >> (uVar4 & 0xff);
            do {
              if (*(char *)((((int)((local_254 + -3 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff)
                             ) + iVar23) * 0xc + iVar30 + 10) == '\0') {
                uVar13 = (uint)*puVar8;
                iVar12 = uVar13 * 0x10001;
                iVar7 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1
                        ) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
              }
              else {
                *(int *)puVar8 = iVar12;
                *(int *)(puVar8 + 2) = iVar7;
                uVar4 = *(uint *)(iVar21 + 0x331c);
                iVar23 = iVar39 >> (uVar4 & 0xff);
                iVar30 = *(int *)(iVar32 + 0x10);
              }
              local_254 = local_254 + -4;
              puVar8 = puVar8 + -4;
            } while (-1 < local_254);
          }
          else {
            puVar25 = local_238 + iVar23 * 2 + 2;
            iVar23 = iVar39 >> (uVar4 & 0xff);
            do {
              if (*(char *)((iVar6 * ((int)((local_254 + -3 << (uVar22 & 0xff)) + param_3) >>
                                     (uVar4 & 0xff)) + iVar23) * 0xc + iVar30 + 10) == '\0') {
                uVar13 = (uint)*(ushort *)(puVar25 + -6);
                iVar12 = uVar13 * 0x10001;
                iVar7 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1
                        ) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
              }
              else {
                *(int *)(puVar25 + -6) = iVar12;
                *(int *)(puVar25 + -2) = iVar7;
                uVar4 = *(uint *)(iVar21 + 0x331c);
                iVar23 = iVar39 >> (uVar4 & 0xff);
                iVar30 = *(int *)(iVar32 + 0x10);
              }
              local_254 = local_254 + -4;
              puVar25 = puVar25 + -8;
            } while (-1 < local_254);
          }
        }
        if (*(char *)((iVar6 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (uVar4 & 0xff)) + iVar23
                      ) * 0xc + iVar30 + 10) != '\0') {
          local_238 = (undefined1  [2])(ushort)local_236;
        }
        *puVar35 = (ushort)local_238;
LAB_0020194e:
        uVar13 = (uint)(ushort)local_238;
        uVar4 = uVar13 * 0x10001;
        uVar13 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1) +
                 (uint)CARRY4(uVar13 * 0x10000,uVar13);
        if (0 < local_24c) {
          iVar12 = *(int *)(param_1 + 0xda0);
          iVar7 = (-1 << (uVar22 & 0xff)) + param_3;
          if (iVar6 == 1) {
            puVar18 = &local_12e;
            iVar6 = 0;
            do {
              if (*(char *)((((int)((iVar6 << (uVar26 & 0xff)) + param_2) >>
                             (*(uint *)(iVar21 + 0x331c) & 0xff)) +
                            (iVar7 >> (*(uint *)(iVar21 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar12 + 0x10) + 10) == '\0') {
                uVar13 = (uint)*(ushort *)((int)puVar18 + 6);
                uVar4 = uVar13 * 0x10001;
                uVar13 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 |
                         uVar13 / 1) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
              }
              else {
                *puVar18 = uVar4;
                puVar18[1] = uVar13;
              }
              iVar6 = iVar6 + 4;
              puVar18 = puVar18 + 2;
            } while (iVar6 < local_24c);
          }
          else {
            puVar18 = &local_12e;
            iVar23 = 0;
            do {
              if (*(char *)((iVar6 * (iVar7 >> (*(uint *)(iVar21 + 0x331c) & 0xff)) +
                            ((int)((iVar23 << (uVar26 & 0xff)) + param_2) >>
                            (*(uint *)(iVar21 + 0x331c) & 0xff))) * 0xc + *(int *)(iVar12 + 0x10) +
                           10) == '\0') {
                uVar13 = (uint)*(ushort *)((int)puVar18 + 6);
                uVar4 = uVar13 * 0x10001;
                uVar13 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 |
                         uVar13 / 1) + (uint)CARRY4(uVar13,uVar13 * 0x10000);
              }
              else {
                *puVar18 = uVar4;
                puVar18[1] = uVar13;
              }
              iVar23 = iVar23 + 4;
              puVar18 = puVar18 + 2;
            } while (iVar23 < local_24c);
          }
        }
      }
      if (local_270 == 0) goto LAB_00200c2e;
    }
    if (local_274 == 0) {
      uVar4 = local_226[0] & 0xffff;
      local_236 = uVar4 * 0x10001;
      local_232 = ((uVar4 / 1 + (uint)CARRY4(local_226[0] * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                  (uint)CARRY4(local_226[0] * 0x10000,uVar4);
      local_22e = uVar4 * 0x10001;
      local_22a = local_232;
    }
joined_r0x00200c72:
    if (local_26c == 0) {
      uVar13 = local_236 & 0xffff;
      local_238 = (undefined1  [2])(ushort)local_236;
    }
    else {
      uVar13 = (uint)(ushort)local_238;
    }
LAB_00200b56:
    if (iVar36 == 0) {
LAB_00200b5c:
      local_126 = uVar13 * 0x10001;
      local_122 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1) +
                  (uint)CARRY4(uVar13 * 0x10000,uVar13);
      local_12e = uVar13 * 0x10001;
      local_12a = local_122;
    }
LAB_00200b96:
    if (!bVar3) {
      uVar4 = (uint)puVar35[8];
      local_11e = uVar4 * 0x10001;
      local_11a = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
                  (uint)CARRY4(uVar4 * 0x10000,uVar4);
      local_116 = uVar4 * 0x10001;
      local_112 = local_11a;
    }
  }
  *puVar35 = (ushort)uVar13;
  if ((*(int *)(iVar21 + 0x3338) == 0) && ((param_4 == 0 || (*(int *)(iVar21 + 4) == 3)))) {
    if (local_258 != 1) {
      iVar12 = local_258 + -0x1a;
      iVar6 = local_258 + -10;
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 <= iVar12) {
        iVar12 = iVar6;
      }
      if (iVar12 < 8) {
        puVar18 = &local_12e;
        puVar11 = &local_236;
      }
      else {
        uVar4 = local_226[2] >> 0x10;
        puVar18 = (uint *)&local_aa;
        uVar28 = local_226[2] & 0xffff;
        uVar19 = local_226[1] >> 0x10;
        uVar24 = local_226[1] & 0xffff;
        uVar22 = local_226[0] >> 0x10;
        uVar29 = local_226[0] & 0xffff;
        local_196 = (short)((int)((uint)uStack_218 + (local_21a & 0xffff) * 2 + uVar4 + 2) >> 2);
        uVar26 = local_22a >> 0x10;
        local_198 = (short)((int)((local_21a & 0xffff) + uVar4 * 2 + uVar28 + 2) >> 2);
        uVar41 = local_22a & 0xffff;
        local_19a = (short)((int)(uVar4 + uVar28 * 2 + uVar19 + 2) >> 2);
        uVar4 = local_22e >> 0x10;
        local_19c = (short)((int)(uVar28 + uVar19 * 2 + uVar24 + 2) >> 2);
        uVar31 = local_22e & 0xffff;
        local_19e = (short)((int)(uVar19 + uVar24 * 2 + uVar22 + 2) >> 2);
        uVar19 = local_232 >> 0x10;
        local_194 = uStack_218;
        uVar28 = local_236 >> 0x10;
        local_1a0 = (short)((int)(uVar24 + uVar22 * 2 + uVar29 + 2) >> 2);
        uVar24 = local_232 & 0xffff;
        local_1a2 = (short)((int)(uVar22 + uVar29 * 2 + uVar26 + 2) >> 2);
        uVar22 = local_236 & 0xffff;
        local_1a8 = (short)((int)(uVar41 + uVar4 * 2 + uVar31 + 2) >> 2);
        local_1a4 = (short)((int)(uVar29 + uVar26 * 2 + uVar41 + 2) >> 2);
        local_1a6 = (short)((int)(uVar26 + uVar41 * 2 + uVar4 + 2) >> 2);
        local_1aa = (short)((int)(uVar4 + uVar31 * 2 + uVar19 + 2) >> 2);
        local_1ac = (short)((int)(uVar31 + uVar19 * 2 + uVar24 + 2) >> 2);
        local_1ae = (short)((int)(uVar19 + uVar24 * 2 + uVar28 + 2) >> 2);
        local_8c = puVar35[0x10];
        local_1b0 = (short)((int)(uVar24 + uVar28 * 2 + uVar22 + 2) >> 2);
        puVar11 = (undefined4 *)&local_1b2;
        uVar41 = (uint)puVar35[1];
        uVar29 = (uint)puVar35[0xe];
        uVar26 = (uint)puVar35[0xd];
        uVar31 = (uint)puVar35[0xc];
        local_1b4 = (undefined2)((uVar22 + uVar13 * 2 + uVar41 + 2 & 0x3ffff) >> 2);
        local_1b2 = (short)((int)((uint)(ushort)local_238 + uVar28 + uVar22 * 2 + 2) >> 2);
        uVar22 = (uint)puVar35[0xb];
        uVar19 = (uint)puVar35[10];
        local_ac = local_1b4;
        uVar4 = (uint)puVar35[9];
        local_8e = (short)((int)((uint)puVar35[0x10] + (uint)puVar35[0xf] * 2 + uVar29 + 2) >> 2);
        uVar42 = (uint)puVar35[8];
        local_90 = (short)((int)((uint)puVar35[0xf] + uVar29 * 2 + uVar26 + 2) >> 2);
        uVar24 = (uint)puVar35[7];
        local_92 = (short)((int)(uVar29 + uVar26 * 2 + uVar31 + 2) >> 2);
        uVar28 = (uint)puVar35[6];
        local_94 = (short)((int)(uVar26 + uVar31 * 2 + uVar22 + 2) >> 2);
        uVar26 = (uint)puVar35[5];
        local_96 = (short)((int)(uVar31 + uVar22 * 2 + uVar19 + 2) >> 2);
        uVar31 = (uint)puVar35[4];
        local_98 = (short)((int)(uVar22 + uVar19 * 2 + uVar4 + 2) >> 2);
        uVar22 = (uint)puVar35[3];
        uVar29 = (uint)puVar35[2];
        local_9a = (undefined2)((int)(uVar19 + uVar4 * 2 + uVar42 + 2) >> 2);
        local_9c = (undefined2)((int)(uVar4 + uVar42 * 2 + uVar24 + 2) >> 2);
        local_9e = (undefined2)((int)(uVar42 + uVar24 * 2 + uVar28 + 2) >> 2);
        local_a0 = (undefined2)((int)(uVar24 + uVar28 * 2 + uVar26 + 2) >> 2);
        local_a2 = (undefined2)((int)(uVar28 + uVar26 * 2 + uVar31 + 2) >> 2);
        local_a4 = (undefined2)((int)(uVar26 + uVar31 * 2 + uVar22 + 2) >> 2);
        local_a6 = (undefined2)((int)(uVar31 + uVar22 * 2 + uVar29 + 2) >> 2);
        local_a8 = (undefined2)((int)(uVar22 + uVar29 * 2 + uVar41 + 2) >> 2);
        local_aa = (undefined2)((int)(uVar29 + uVar41 * 2 + uVar13 + 2) >> 2);
      }
      if (local_258 != 0) goto LAB_00201190;
      goto LAB_00200f26;
    }
  }
  else {
    if (local_258 == 0) {
      puVar11 = &local_236;
      puVar18 = &local_12e;
LAB_00200f26:
      (**(code **)(param_1 + 0x16dc))(iVar37,puVar18,puVar11,uVar27);
      return;
    }
    if (local_258 != 1) {
      puVar11 = &local_236;
      puVar18 = &local_12e;
LAB_00201190:
      (**(code **)(param_1 + 0x16f0))(iVar37,puVar18,puVar11,uVar27,param_4,local_258);
      return;
    }
  }
  (**(code **)(param_1 + 0x16e8))(iVar37,&local_12e,&local_236,uVar27,3,param_4);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SUB168、memset，操作全局量 DAT_00007a3c、LAB_001f6b3a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001f669c
// 地址：0x1f669c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001f669c(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar9;
  int *piVar8;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  byte *pbVar21;
  int iVar22;
  uint *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  bool bVar41;
  undefined4 *local_198;
  uint local_188;
  undefined4 *local_184;
  uint local_17c;
  uint local_174;
  int local_16c;
  int local_164;
  int local_160;
  undefined1 local_13c [4];
  byte local_138;
  undefined4 local_137;
  undefined4 uStack_133;
  undefined4 local_12f;
  undefined4 local_12b;
  undefined4 local_127;
  undefined4 uStack_123;
  undefined4 local_11f;
  undefined4 local_11b;
  uint local_117;
  uint uStack_113;
  uint uStack_10f;
  uint uStack_10b;
  uint local_107;
  uint uStack_103;
  uint uStack_ff;
  uint uStack_fb;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined1 local_dd;
  undefined1 local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  byte local_d4;
  byte local_b0;
  undefined4 local_af;
  undefined4 uStack_ab;
  undefined4 local_a7;
  undefined4 local_a3;
  undefined4 local_9f;
  undefined4 uStack_9b;
  undefined4 local_97;
  undefined4 local_93;
  uint local_8f;
  uint uStack_8b;
  uint uStack_87;
  uint uStack_83;
  uint local_7f;
  uint uStack_7b;
  uint uStack_77;
  uint uStack_73;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  byte local_4c;

  iVar27 = *(int *)(param_1 + 0xb4);
  uVar16 = *(uint *)(iVar27 + 0x3310);
  uVar25 = *(uint *)(iVar27 + 0x336c);
  iVar28 = iVar27 + param_4 * 4;
  uVar14 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  uVar31 = *(uint *)(iVar28 + 0x3370);
  uVar36 = (int)param_3 >> (uVar16 & 0xff) & uVar25;
  iVar37 = uVar25 + 2;
  iVar11 = iVar37 * uVar36;
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4);
  uVar29 = *(uint *)(iVar28 + 0x337c);
  iVar32 = *(int *)(param_1 + 0xb8);
  iVar17 = uVar14 * ((int)param_3 >> (uVar29 & 0xff)) + ((int)param_2 >> (uVar31 & 0xff));
  uVar30 = (int)param_2 >> (uVar16 & 0xff) & uVar25;
  iVar33 = *(int *)(iVar32 + 0x694);
  iVar6 = 0x10 << (uVar31 & 0xff);
  iVar18 = iVar5 + iVar17;
  iVar40 = *(int *)(iVar33 + (uVar30 + iVar11) * 4);
  iVar28 = 0x10 << (uVar29 & 0xff);
  iVar19 = *(int *)(iVar27 + 0x3364);
  iVar12 = *(int *)(param_1 + 0x88);
  if (param_4 == 0) {
    local_160 = *(int *)(iVar12 + 0x120);
  }
  else {
    local_160 = *(int *)(iVar12 + 0x124);
  }
  local_174 = *(uint *)(iVar12 + 0x7a34);
  if (local_174 != 0) {
    local_174 = (uint)(*(int *)(iVar33 + (iVar37 * ((iVar28 >> (uVar16 & 0xff)) + uVar36 & uVar25) +
                                          uVar30 + -1) * 4) < iVar40);
  }
  local_184 = *(undefined4 **)(iVar12 + 0x7a38);
  iVar35 = *(int *)(&DAT_00007a3c + iVar12);
  local_17c = *(uint *)(iVar12 + 0x7a40);
  if (*(int *)(iVar12 + 0x7a44) == 0) {
    bVar4 = false;
  }
  else if (*(int *)(iVar33 + (((iVar6 >> (uVar16 & 0xff)) + uVar30 & uVar25) + (iVar11 - iVar37)) *
                             4) < iVar40) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar11 = param_3 + iVar28 * 2;
  iVar12 = iVar28 + param_3;
  if (*(int *)(iVar27 + 0x3344) < iVar11) {
    iVar11 = *(int *)(iVar27 + 0x3344) - iVar12;
  }
  else {
    iVar11 = iVar11 - iVar12;
  }
  iVar37 = param_2 + iVar6;
  iVar33 = *(int *)(iVar27 + 0x3340);
  iVar11 = iVar11 >> (uVar29 & 0xff);
  if (*(char *)(iVar32 + 0x14) == '\x01') {
    uVar16 = *(uint *)(iVar27 + 0x331c);
    iVar28 = iVar28 >> (uVar16 & 0xff);
    uVar25 = (1 << (uVar16 & 0xff)) - 1;
    uVar30 = (uint)((param_2 & uVar25) == 0);
    bVar41 = (param_3 & uVar25) == 0;
    iVar40 = iVar6 >> (uVar16 & 0xff);
    if (iVar40 == 0) {
      iVar40 = 1;
    }
    if ((local_174 & uVar30) != 0) {
      iVar38 = iVar12 >> (uVar16 & 0xff);
      iVar26 = *(int *)(iVar27 + 0x3368) - iVar38;
      iVar34 = (int)(param_2 - 1) >> (uVar16 & 0xff);
      if (iVar28 <= iVar26) {
        iVar26 = iVar28;
      }
      if (iVar26 < 1) {
        local_174 = 0;
      }
      else {
        iVar22 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar19 != 1) {
          iVar39 = 0;
          local_174 = 0;
          iVar22 = (iVar38 * iVar19 + iVar34) * 0xc + iVar22;
          do {
            pcVar2 = (char *)(iVar22 + 10);
            iVar39 = iVar39 + 2;
            iVar22 = iVar22 + iVar19 * 0x18;
            if (*pcVar2 == '\0') {
              local_174 = 1;
            }
          } while (iVar39 < iVar26);
          local_13c = (undefined1  [4])iVar6;
          goto LAB_001f6b3a;
        }
        iVar38 = (iVar34 + iVar38) * 0xc;
        local_174 = 0;
        iVar34 = iVar22 + iVar38;
        do {
          pcVar2 = (char *)(iVar34 + 10);
          iVar34 = iVar34 + 0x18;
          if (*pcVar2 == '\0') {
            local_174 = 1;
          }
        } while (iVar34 != (iVar26 - 1U >> 1) * 0x18 + iVar22 + 0x18 + iVar38);
      }
    }
LAB_001f6b3a:
    if (local_184 != (undefined4 *)0x1) {
      uVar30 = 0;
    }
    if (uVar30 != 0) {
      iVar34 = (int)param_3 >> (uVar16 & 0xff);
      iVar26 = *(int *)(iVar27 + 0x3368) - iVar34;
      if (iVar26 <= iVar28) {
        iVar28 = iVar26;
      }
      iVar26 = (int)(param_2 - 1) >> (uVar16 & 0xff);
      if (iVar28 < 1) {
        local_184 = (undefined4 *)0x0;
      }
      else {
        iVar38 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar19 == 1) {
          iVar26 = (iVar26 + iVar34) * 0xc;
          iVar34 = iVar26 + iVar38;
          local_184 = (undefined4 *)0x0;
          do {
            pcVar2 = (char *)(iVar34 + 10);
            iVar34 = iVar34 + 0x18;
            if (*pcVar2 == '\0') {
              local_184 = (undefined4 *)0x1;
            }
          } while (iVar34 != (iVar28 - 1U >> 1) * 0x18 + iVar38 + 0x18 + iVar26);
        }
        else {
          local_184 = (undefined4 *)0x0;
          iVar38 = (iVar34 * iVar19 + iVar26) * 0xc + iVar38;
          iVar26 = 0;
          do {
            pcVar2 = (char *)(iVar38 + 10);
            iVar26 = iVar26 + 2;
            iVar38 = iVar38 + iVar19 * 0x18;
            if (*pcVar2 == '\0') {
              local_184 = (undefined4 *)0x1;
            }
          } while (iVar26 < iVar28);
        }
      }
    }
    if (local_17c == 1) {
      local_17c = (uint)(*(char *)((iVar19 * ((int)(param_3 - 1) >> (uVar16 & 0xff)) +
                                   ((int)(param_2 - 1) >> (uVar16 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (iVar35 == 1 && bVar41) {
      iVar26 = (int)param_2 >> (uVar16 & 0xff);
      iVar28 = iVar19 - iVar26;
      if (iVar40 <= iVar28) {
        iVar28 = iVar40;
      }
      if (iVar28 < 1) {
        iVar35 = 0;
      }
      else {
        iVar35 = 0;
        iVar34 = (((int)(param_3 - 1) >> (uVar16 & 0xff)) * iVar19 + iVar26) * 0xc;
        iVar26 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar38 = iVar34 + iVar26;
        do {
          pcVar2 = (char *)(iVar38 + 10);
          iVar38 = iVar38 + 0x18;
          if (*pcVar2 == '\0') {
            iVar35 = 1;
          }
        } while (iVar38 != (iVar28 - 1U >> 1) * 0x18 + iVar26 + 0x18 + iVar34);
      }
    }
    if ((bool)(bVar41 & bVar4)) {
      iVar26 = iVar37 >> (uVar16 & 0xff);
      iVar28 = iVar19 - iVar26;
      if (iVar40 <= iVar28) {
        iVar28 = iVar40;
      }
      if (iVar28 < 1) {
        bVar4 = false;
      }
      else {
        iVar40 = (((int)(param_3 - 1) >> (uVar16 & 0xff)) * iVar19 + iVar26) * 0xc;
        iVar34 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar26 = iVar40 + iVar34;
        bVar4 = false;
        do {
          pcVar2 = (char *)(iVar26 + 10);
          iVar26 = iVar26 + 0x18;
          if (*pcVar2 == '\0') {
            bVar4 = true;
          }
        } while (iVar26 != (iVar28 - 1U >> 1) * 0x18 + iVar34 + 0x18 + iVar40);
      }
    }
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x8080808080808080;
    auVar1 = auVar1 << 0x40 | auVar1;
    local_137 = *(uint *)auVar1;
    uStack_133 = *(uint *)(auVar1 + (undefined1  [16])0x4);
    local_12f = *(uint *)(auVar1 + (undefined1  [16])0x8);
    local_12b = *(uint *)(auVar1 + (undefined1  [16])0xc);
    local_127 = local_137;
    uStack_123 = uStack_133;
    local_11f = local_12f;
    local_11b = local_12b;
    local_af = local_137;
    uStack_ab = uStack_133;
    local_a7 = local_12f;
    local_a3 = local_12b;
    local_9f = local_137;
    uStack_9b = uStack_133;
    local_97 = local_12f;
    local_93 = local_12b;
    local_117 = local_137;
    uStack_113 = uStack_133;
    uStack_10f = local_12f;
    uStack_10b = local_12b;
    local_8f = local_137;
    uStack_8b = uStack_133;
    uStack_87 = local_12f;
    uStack_83 = local_12b;
    local_107 = local_137;
    uStack_103 = uStack_133;
    uStack_ff = local_12f;
    uStack_fb = local_12b;
    local_b0 = 0x80;
    local_7f = local_137;
    uStack_7b = uStack_133;
    uStack_77 = local_12f;
    uStack_73 = local_12b;
  }
  if (local_17c != 0) {
    local_b0 = *(byte *)(iVar18 + ~uVar14);
    local_138 = *(byte *)(iVar18 + ~uVar14);
  }
  if (iVar35 != 0) {
    puVar23 = (uint *)(iVar18 - uVar14);
    local_af = *puVar23;
    uStack_ab = puVar23[1];
    local_a7 = puVar23[2];
    local_a3 = puVar23[3];
  }
  if (bVar4) {
    if (iVar33 < iVar6 + iVar37) {
      iVar33 = iVar33 - iVar37;
    }
    else {
      iVar33 = (iVar6 + iVar37) - iVar37;
    }
    iVar28 = iVar18 + (0x10 - uVar14);
    iVar33 = iVar33 >> (uVar31 & 0xff);
    local_9f = *(uint *)(iVar18 + (0x10 - uVar14));
    uStack_9b = *(uint *)(iVar28 + 4);
    local_97 = *(uint *)(iVar28 + 8);
    local_93 = *(uint *)(iVar28 + 0xc);
    bVar3 = *(byte *)(iVar18 + ((iVar33 + 0xf) - uVar14));
    if (0 < -iVar33 + 0x10) {
      piVar8 = (int *)((int)&local_9f + iVar33);
      do {
        piVar9 = piVar8 + 1;
        *piVar8 = (uint)bVar3 * 0x1010101;
        piVar8 = piVar9;
      } while (piVar9 != (int *)((int)&uStack_9b + (-iVar33 + 0xfU & 0xfffffffc) + iVar33));
    }
  }
  if (local_184 != (undefined4 *)0x0) {
    if (uVar14 == 1) {
      local_137._0_2_ = CONCAT11(*(undefined1 *)(iVar5 + iVar17),*(undefined1 *)(iVar18 + -1));
      local_137._0_3_ = CONCAT12(*(undefined1 *)(iVar18 + 1),(undefined2)local_137);
      local_137 = CONCAT13(*(undefined1 *)(iVar18 + 2),(undefined3)local_137);
      uStack_133 = *(uint *)(iVar18 + 3);
      local_12f = *(uint *)(iVar18 + 7);
      local_12b = *(uint *)(iVar18 + 0xb);
    }
    else {
      local_137._0_2_ = CONCAT11(*(undefined1 *)(iVar18 + uVar14 + -1),*(undefined1 *)(iVar18 + -1))
      ;
      local_137._0_3_ = CONCAT12(*(undefined1 *)(iVar18 + uVar14 * 2 + -1),(undefined2)local_137);
      local_137 = CONCAT13(*(undefined1 *)(iVar18 + uVar14 * 3 + -1),(undefined3)local_137);
      uStack_133 = CONCAT13(*(undefined1 *)(iVar18 + uVar14 * 7 + -1),
                            CONCAT12(*(undefined1 *)(iVar18 + uVar14 * 6 + -1),
                                     CONCAT11(*(undefined1 *)(iVar18 + uVar14 * 5 + -1),
                                              *(undefined1 *)(iVar18 + uVar14 * 4 + -1))));
      local_12f = CONCAT13(*(undefined1 *)(iVar18 + uVar14 * 0xb + -1),
                           CONCAT12(*(undefined1 *)(iVar18 + uVar14 * 10 + -1),
                                    CONCAT11(*(undefined1 *)(iVar18 + uVar14 * 9 + -1),
                                             *(undefined1 *)(iVar18 + uVar14 * 8 + -1))));
      local_12b = CONCAT13(*(undefined1 *)(iVar18 + uVar14 + uVar14 * 0xe + -1),
                           CONCAT12(*(undefined1 *)(uVar14 * 0xe + iVar18 + -1),
                                    CONCAT11(*(undefined1 *)(iVar18 + uVar14 * 0xd + -1),
                                             *(undefined1 *)(iVar18 + uVar14 * 0xc + -1))));
    }
  }
  if (local_174 == 0) {
    if (*(char *)(iVar32 + 0x14) == '\x01') {
      uVar16 = local_17c | (uint)local_184;
      if ((iVar35 != 0 || bVar4) || uVar16 != 0) {
        puVar15 = local_184;
        goto LAB_001f6dce;
      }
LAB_001f6f0c:
      local_9f = 0x80808080;
      uStack_9b = 0x80808080;
      local_97 = 0x80808080;
      local_93 = 0x80808080;
      local_127 = CONCAT31(local_127._1_3_,0x80);
      uStack_123 = CONCAT31(uStack_123._1_3_,0x80);
      local_11f = CONCAT31(local_11f._1_3_,0x80);
      local_11b = CONCAT31(local_11b._1_3_,0x80);
      local_137 = CONCAT31(local_137._1_3_,0x80);
      uStack_133 = CONCAT31(uStack_133._1_3_,0x80);
      local_12f = CONCAT31(local_12f._1_3_,0x80);
      local_12b = CONCAT31(local_12b._1_3_,0x80);
      local_188 = 0x80;
      local_138 = 0x80;
      goto LAB_001f6962;
    }
LAB_001f69ea:
    if (local_184 != (undefined4 *)0x0) {
      local_127 = (local_12b >> 0x18) * 0x1010101;
      uStack_123 = local_127;
      local_11f = local_127;
      local_11b = local_127;
      goto joined_r0x001f6a12;
    }
    if (local_17c != 0) {
      local_188 = (uint)local_138;
      local_137 = local_188 * 0x1010101;
      uStack_133 = local_137;
      local_12f = local_137;
      local_12b = local_137;
      local_127 = local_137;
      uStack_123 = local_137;
      local_11f = local_137;
      local_11b = local_137;
      goto LAB_001f695c;
    }
    if (iVar35 != 0) {
      local_188 = local_af & 0xff;
      local_137 = local_188 * 0x1010101;
      local_138 = (byte)local_af;
      uStack_133 = local_137;
      local_12f = local_137;
      local_12b = local_137;
      local_127 = local_137;
      uStack_123 = local_137;
      local_11f = local_137;
      local_11b = local_137;
      goto LAB_001f697c;
    }
    if (!bVar4) goto LAB_001f6f0c;
    local_188 = local_9f & 0xff;
    local_137 = local_188 * 0x1010101;
    local_138 = (byte)local_9f;
    local_af = local_137;
    uStack_ab = local_137;
    local_a7 = local_137;
    local_a3 = local_137;
    uStack_133 = local_137;
    local_12f = local_137;
    local_12b = local_137;
    local_127 = local_137;
    uStack_123 = local_137;
    local_11f = local_137;
    local_11b = local_137;
  }
  else {
    if (0 < iVar11) {
      if (uVar14 == 1) {
        puVar20 = (undefined1 *)(iVar18 + 0xe);
        puVar7 = puVar20 + iVar11;
        puVar15 = &local_127;
        do {
          puVar20 = puVar20 + 1;
          *(undefined1 *)puVar15 = *puVar20;
          puVar15 = (undefined4 *)((int)puVar15 + 1);
        } while (puVar7 != puVar20);
      }
      else {
        iVar28 = iVar18 + uVar14 * 0x10;
        puVar15 = &local_127;
        do {
          puVar20 = (undefined1 *)(iVar28 + -1);
          iVar28 = iVar28 + uVar14;
          puVar24 = (undefined4 *)((int)puVar15 + 1);
          *(undefined1 *)puVar15 = *puVar20;
          puVar15 = puVar24;
        } while ((undefined4 *)((int)&local_127 + iVar11) != puVar24);
      }
    }
    bVar3 = *(byte *)(uVar14 * (iVar11 + 0xf) + iVar18 + -1);
    if (0 < -iVar11 + 0x10) {
      pbVar10 = &local_138 + iVar11 + 0x11;
      do {
        pbVar21 = pbVar10 + 4;
        *(uint *)pbVar10 = (uint)bVar3 * 0x1010101;
        pbVar10 = pbVar21;
      } while (pbVar21 != (byte *)((int)&uStack_123 + (-iVar11 + 0xfU & 0xfffffffc) + iVar11));
    }
    if (*(char *)(iVar32 + 0x14) == '\x01') {
      uVar16 = local_17c | (uint)local_184 | 1;
      puVar15 = (undefined4 *)((uint)local_184 | 1);
LAB_001f6dce:
      iVar28 = *(int *)(iVar27 + 0x3340);
      if ((int)((0x20 << (uVar31 & 0xff)) + param_2) < iVar28) {
        local_164 = 0x20;
      }
      else {
        local_164 = (int)(iVar28 - param_2) >> (uVar31 & 0xff);
      }
      local_188 = 0x20;
      iVar5 = *(int *)(iVar27 + 0x3344);
      if (iVar5 <= (int)((0x20 << (uVar29 & 0xff)) + param_3)) {
        local_188 = (int)(iVar5 - param_3) >> (uVar29 & 0xff);
      }
      if (local_174 == 0) {
        if (!bVar4) {
          if (iVar37 < iVar28) {
            local_164 = 0x10;
          }
          else {
            local_164 = (int)(iVar28 - param_2) >> (uVar31 & 0xff);
          }
        }
        if (iVar12 < iVar5) {
          local_188 = 0x10;
        }
        else {
          local_188 = (int)(iVar5 - param_3) >> (uVar29 & 0xff);
        }
        if (uVar16 != 0) {
          iVar11 = 0xf;
          goto LAB_001f6e28;
        }
        if (0 < local_164) {
          iVar11 = (-1 << (uVar29 & 0xff)) + param_3;
          uVar16 = *(uint *)(iVar27 + 0x331c);
          iVar6 = *(int *)(param_1 + 0xda0);
          iVar5 = iVar19 * (iVar11 >> (uVar16 & 0xff));
          iVar28 = 0;
          do {
            cVar13 = *(char *)((((int)((iVar28 << (uVar31 & 0xff)) + param_2) >> (uVar16 & 0xff)) +
                               iVar5) * 0xc + *(int *)(iVar6 + 0x10) + 10);
            if (cVar13 == '\0') {
              if (iVar28 == 0) goto LAB_001f7862;
              cVar13 = *(char *)((((int)((iVar28 + -1 << (uVar31 & 0xff)) + param_2) >>
                                  (uVar16 & 0xff)) + iVar5) * 0xc + *(int *)(iVar6 + 0x10) + 10);
              goto LAB_001f7692;
            }
            iVar28 = iVar28 + 1;
          } while (local_164 != iVar28);
          iVar28 = local_164;
LAB_001f7692:
          if ((int)param_2 < 1) {
            if (iVar19 == 1) {
              pbVar10 = &local_b0 + iVar28 + 1;
              while( true ) {
                if (cVar13 != '\0') {
                  pbVar10[-1] = *pbVar10;
                }
                pbVar10 = pbVar10 + -1;
                if (pbVar10 == (byte *)&local_af) break;
                cVar13 = *(char *)(((iVar11 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                                   ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar31 & 0xff)
                                          ) + param_2) >> (*(uint *)(iVar27 + 0x331c) & 0xff))) *
                                   0xc + *(int *)(iVar6 + 0x10) + 10);
              }
            }
            else {
              pbVar10 = &local_b0 + iVar28 + 1;
              while( true ) {
                if (cVar13 != '\0') {
                  pbVar10[-1] = *pbVar10;
                }
                pbVar10 = pbVar10 + -1;
                if (pbVar10 == (byte *)&local_af) break;
                cVar13 = *(char *)((iVar19 * (iVar11 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                                   ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar31 & 0xff)
                                          ) + param_2) >> (*(uint *)(iVar27 + 0x331c) & 0xff))) *
                                   0xc + *(int *)(iVar6 + 0x10) + 10);
              }
            }
            local_b0 = (byte)local_af;
          }
          else if (iVar19 == 1) {
            pbVar10 = &local_b0 + iVar28 + 1;
            while( true ) {
              if (cVar13 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (pbVar10 == &local_b0) break;
              cVar13 = *(char *)(((iVar11 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar31 & 0xff))
                                       + param_2) >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar6 + 0x10) + 10);
            }
          }
          else {
            pbVar10 = &local_b0 + iVar28 + 1;
            while( true ) {
              if (cVar13 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (pbVar10 == &local_b0) break;
              cVar13 = *(char *)((iVar19 * (iVar11 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar31 & 0xff))
                                       + param_2) >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar6 + 0x10) + 10);
            }
          }
        }
LAB_001f7862:
        uVar16 = (uint)local_b0;
        local_138 = local_b0;
LAB_001f7866:
        local_137 = uVar16 * 0x1010101;
        uStack_133 = local_137;
        local_12f = local_137;
        local_12b = local_137;
      }
      else {
        iVar11 = iVar11 + 0xf;
        if (!bVar4) {
          if (iVar37 < iVar28) {
            local_164 = 0x10;
          }
          else {
            local_164 = (int)(iVar28 - param_2) >> (uVar31 & 0xff);
          }
        }
        if (iVar11 < 0) {
          iVar6 = *(int *)(param_1 + 0xda0);
          local_16c = (-1 << (uVar31 & 0xff)) + param_2;
          iVar28 = *(int *)(iVar6 + 0x10);
          uVar16 = *(uint *)(iVar27 + 0x331c);
          iVar5 = local_16c >> (uVar16 & 0xff);
        }
        else {
LAB_001f6e28:
          iVar6 = *(int *)(param_1 + 0xda0);
          local_16c = (-1 << (uVar31 & 0xff)) + param_2;
          iVar28 = *(int *)(iVar6 + 0x10);
          uVar16 = *(uint *)(iVar27 + 0x331c);
          iVar5 = local_16c >> (uVar16 & 0xff);
          if (iVar19 == 1) {
            do {
              iVar12 = iVar11 << (uVar29 & 0xff);
              iVar11 = iVar11 + -1;
              if (*(char *)((((int)(iVar12 + param_3) >> (uVar16 & 0xff)) + iVar5) * 0xc + iVar28 +
                           10) == '\0') goto LAB_001f6e78;
            } while (iVar11 != -1);
          }
          else {
            do {
              iVar12 = iVar11 << (uVar29 & 0xff);
              iVar11 = iVar11 + -1;
              if (*(char *)((iVar19 * ((int)(iVar12 + param_3) >> (uVar16 & 0xff)) + iVar5) * 0xc +
                            iVar28 + 10) == '\0') goto LAB_001f6e78;
            } while (iVar11 != -1);
          }
        }
        if (*(char *)((iVar19 * ((int)((iVar11 << (uVar29 & 0xff)) + param_3) >> (uVar16 & 0xff)) +
                      iVar5) * 0xc + iVar28 + 10) != '\0') {
          if (local_164 < 1) {
            iVar11 = 0;
            iVar12 = (-1 << (uVar29 & 0xff)) + param_3;
            cVar13 = *(char *)((iVar19 * (iVar12 >> (uVar16 & 0xff)) + iVar5) * 0xc + iVar28 + 10);
          }
          else {
            iVar12 = (-1 << (uVar29 & 0xff)) + param_3;
            iVar11 = 0;
            iVar5 = iVar19 * (iVar12 >> (uVar16 & 0xff));
            do {
              cVar13 = *(char *)((((int)((iVar11 << (uVar31 & 0xff)) + param_2) >> (uVar16 & 0xff))
                                 + iVar5) * 0xc + iVar28 + 10);
              if (cVar13 == '\0') {
                cVar13 = *(char *)((((int)((iVar11 + -1 << (uVar31 & 0xff)) + param_2) >>
                                    (uVar16 & 0xff)) + iVar5) * 0xc + iVar28 + 10);
                break;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != local_164);
          }
          if (iVar19 == 1) {
            pbVar10 = &local_b0 + iVar11 + 1;
            while( true ) {
              if (cVar13 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (&local_b0 == pbVar10) break;
              cVar13 = *(char *)(((iVar12 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar31 & 0xff))
                                       + param_2) >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar6 + 0x10) + 10);
            }
          }
          else {
            pbVar10 = &local_b0 + iVar11 + 1;
            while( true ) {
              if (cVar13 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (pbVar10 == &local_b0) break;
              cVar13 = *(char *)((iVar19 * (iVar12 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar31 & 0xff))
                                       + param_2) >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar6 + 0x10) + 10);
            }
          }
        }
LAB_001f6e78:
        bVar3 = local_b0;
        uVar16 = (uint)local_b0;
        local_138 = local_b0;
        if (puVar15 == (undefined4 *)0x0) goto LAB_001f7866;
        iVar28 = uVar16 * 0x1010101;
        if (0 < (int)local_188) {
          if (iVar19 == 1) {
            piVar8 = &local_137;
            iVar5 = 0;
            do {
              if (*(char *)((((int)((iVar5 << (uVar29 & 0xff)) + param_3) >>
                             (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                            (local_16c >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar6 + 0x10) + 10) == '\0') {
                iVar28 = (uint)*(byte *)((int)piVar8 + 3) * 0x1010101;
              }
              else {
                *piVar8 = iVar28;
              }
              iVar5 = iVar5 + 4;
              piVar8 = piVar8 + 1;
            } while (iVar5 < (int)local_188);
          }
          else {
            pbVar10 = &local_138;
            do {
              if (*(char *)((iVar19 * ((int)(((int)pbVar10 - (int)&local_138 << (uVar29 & 0xff)) +
                                            param_3) >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                            (local_16c >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar6 + 0x10) + 10) == '\0') {
                iVar28 = (uint)pbVar10[4] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + 1) = iVar28;
              }
              pbVar10 = pbVar10 + 4;
            } while (local_13c + (local_188 - 1 & 0xfffffffc) + 8 != pbVar10);
          }
        }
        if (local_184 == (undefined4 *)0x0) {
          uVar16 = (uint)bVar3;
          goto LAB_001f7866;
        }
      }
      if (local_174 == 0) {
        local_127 = (local_12b >> 0x18) * 0x1010101;
        uStack_123 = local_127;
        local_11f = local_127;
        local_11b = local_127;
      }
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          if (0 < (int)local_188) {
            memset(&local_137,0,(local_188 - 1 & 0xfffffffc) + 4);
          }
        }
        else {
          iVar28 = local_188 + -1;
          pbVar10 = &local_138 + local_188;
          iVar5 = (uint)(&local_138)[local_188] * 0x1010101;
          if (-1 < iVar28) {
            iVar6 = *(int *)(param_1 + 0xda0);
            iVar11 = (-1 << (uVar31 & 0xff)) + param_2;
            if (iVar19 == 1) {
              do {
                if (*(char *)((((int)((iVar28 + -3 << (uVar29 & 0xff)) + param_3) >>
                               (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                              (iVar11 >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar6 + 0x10) + 10) == '\0') {
                  iVar5 = (uint)(byte)local_13c[iVar28 + 2] * 0x1010101;
                }
                else {
                  *(int *)(local_13c + iVar28 + 2) = iVar5;
                }
                iVar28 = iVar28 + -4;
              } while (-1 < iVar28);
            }
            else {
              do {
                if (*(char *)((iVar19 * ((int)((iVar28 + -3 << (uVar29 & 0xff)) + param_3) >>
                                        (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                              (iVar11 >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar6 + 0x10) + 10) == '\0') {
                  iVar5 = (uint)pbVar10[-3] * 0x1010101;
                }
                else {
                  *(int *)(pbVar10 + -3) = iVar5;
                }
                iVar28 = iVar28 + -4;
                pbVar10 = pbVar10 + -4;
              } while (-1 < iVar28);
            }
          }
        }
        local_b0 = local_138;
        if (param_3 != 0) goto LAB_001f78b2;
      }
      else {
        pbVar10 = &local_138 + local_188;
        iVar28 = local_188 + -1;
        iVar5 = (uint)(&local_138)[local_188] * 0x1010101;
        if (iVar28 < 0) {
          uVar16 = *(uint *)(iVar27 + 0x331c);
          iVar11 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar6 = (int)((-1 << (uVar31 & 0xff)) + param_2) >> (uVar16 & 0xff);
        }
        else {
          iVar12 = *(int *)(param_1 + 0xda0);
          iVar17 = (-1 << (uVar31 & 0xff)) + param_2;
          iVar11 = *(int *)(iVar12 + 0x10);
          uVar16 = *(uint *)(iVar27 + 0x331c);
          if (iVar19 == 1) {
            iVar6 = iVar17 >> (uVar16 & 0xff);
            do {
              if (*(char *)((((int)((iVar28 + -3 << (uVar29 & 0xff)) + param_3) >> (uVar16 & 0xff))
                            + iVar6) * 0xc + iVar11 + 10) == '\0') {
                iVar5 = (uint)pbVar10[-3] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + -3) = iVar5;
                uVar16 = *(uint *)(iVar27 + 0x331c);
                iVar11 = *(int *)(iVar12 + 0x10);
                iVar6 = iVar17 >> (uVar16 & 0xff);
              }
              iVar28 = iVar28 + -4;
              pbVar10 = pbVar10 + -4;
            } while (-1 < iVar28);
          }
          else {
            iVar6 = iVar17 >> (uVar16 & 0xff);
            do {
              if (*(char *)((iVar19 * ((int)((iVar28 + -3 << (uVar29 & 0xff)) + param_3) >>
                                      (uVar16 & 0xff)) + iVar6) * 0xc + iVar11 + 10) == '\0') {
                iVar5 = (uint)pbVar10[-3] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + -3) = iVar5;
                uVar16 = *(uint *)(iVar27 + 0x331c);
                iVar11 = *(int *)(iVar12 + 0x10);
                iVar6 = iVar17 >> (uVar16 & 0xff);
              }
              iVar28 = iVar28 + -4;
              pbVar10 = pbVar10 + -4;
            } while (-1 < iVar28);
          }
        }
        if (*(char *)((iVar19 * ((int)((-1 << (uVar29 & 0xff)) + param_3) >> (uVar16 & 0xff)) +
                      iVar6) * 0xc + iVar11 + 10) != '\0') {
          local_138 = (byte)local_137;
        }
        local_b0 = local_138;
LAB_001f78b2:
        iVar28 = (uint)local_138 * 0x1010101;
        if (0 < local_164) {
          iVar6 = *(int *)(param_1 + 0xda0);
          iVar5 = (-1 << (uVar29 & 0xff)) + param_3;
          if (iVar19 == 1) {
            piVar8 = &local_af;
            iVar11 = 0;
            do {
              if (*(char *)((((int)((iVar11 << (uVar31 & 0xff)) + param_2) >>
                             (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                            (iVar5 >> (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar6 + 0x10) + 10) == '\0') {
                iVar28 = (uint)*(byte *)((int)piVar8 + 3) * 0x1010101;
              }
              else {
                *piVar8 = iVar28;
              }
              iVar11 = iVar11 + 4;
              piVar8 = piVar8 + 1;
            } while (iVar11 < local_164);
          }
          else {
            pbVar10 = &local_b0;
            do {
              if (*(char *)((iVar19 * (iVar5 >> (*(uint *)(iVar27 + 0x331c) & 0xff)) +
                            ((int)(((int)pbVar10 - (int)&local_b0 << (uVar31 & 0xff)) + param_2) >>
                            (*(uint *)(iVar27 + 0x331c) & 0xff))) * 0xc + *(int *)(iVar6 + 0x10) +
                           10) == '\0') {
                iVar28 = (uint)pbVar10[4] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + 1) = iVar28;
              }
              pbVar10 = pbVar10 + 4;
            } while (pbVar10 != (byte *)((int)&local_af + (local_164 - 1U & 0xfffffffc) + 3));
          }
        }
      }
      if (local_174 == 0) goto LAB_001f69ea;
    }
    if (local_184 == (undefined4 *)0x0) {
      local_137 = (local_127 & 0xff) * 0x1010101;
      uStack_133 = local_137;
      local_12f = local_137;
      local_12b = local_137;
    }
joined_r0x001f6a12:
    if (local_17c == 0) {
      local_188 = local_137 & 0xff;
      local_138 = (byte)local_137;
    }
    else {
      local_188 = (uint)local_138;
    }
LAB_001f695c:
    if (iVar35 == 0) {
LAB_001f6962:
      local_af = local_188 * 0x1010101;
      uStack_ab = local_af;
      local_a7 = local_af;
      local_a3 = local_af;
    }
LAB_001f697c:
    if (!bVar4) {
      local_9f = (local_a3 >> 0x18) * 0x1010101;
      uStack_9b = local_9f;
      local_97 = local_9f;
      local_93 = local_9f;
    }
  }
  local_b0 = (byte)local_188;
  if ((*(int *)(iVar27 + 0x3338) == 0) && ((param_4 == 0 || (*(int *)(iVar27 + 4) == 3)))) {
    if (local_160 != 1) {
      iVar28 = local_160 + -0x1a;
      iVar5 = local_160 + -10;
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 <= iVar28) {
        iVar28 = iVar5;
      }
      if (iVar28 < 2) {
        local_184 = &local_af;
        local_198 = &local_137;
      }
      else {
        local_184 = (undefined4 *)&local_6b;
        local_d4 = local_11b._3_1_;
        local_d6 = (char)((int)((short)(ushort)local_11b._1_1_ * 2 + (uint)local_11b._2_1_ +
                                (local_11b & 0xff) + 2) >> 2);
        local_d5 = (char)((int)((short)(ushort)local_11b._2_1_ * 2 + (uint)local_11b._3_1_ +
                                (uint)local_11b._1_1_ + 2) >> 2);
        local_d7 = (char)((int)((short)(ushort)(byte)local_11b * 2 + (uint)local_11b._1_1_ +
                                (uint)local_11f._3_1_ + 2) >> 2);
        local_d9 = (char)((int)((short)(ushort)local_11f._2_1_ * 2 + (uint)local_11f._3_1_ +
                                (uint)local_11f._1_1_ + 2) >> 2);
        local_da = (char)((int)((short)(ushort)local_11f._1_1_ * 2 + (uint)local_11f._2_1_ +
                                (local_11f & 0xff) + 2) >> 2);
        local_db = (char)((int)((short)(ushort)(byte)local_11f * 2 + (uint)local_11f._1_1_ +
                                (uint)uStack_123._3_1_ + 2) >> 2);
        local_dc = (char)((int)((short)(ushort)uStack_123._3_1_ * 2 + (local_11f & 0xff) +
                                (uint)uStack_123._2_1_ + 2) >> 2);
        local_dd = (char)((int)((short)(ushort)uStack_123._2_1_ * 2 + (uint)uStack_123._3_1_ +
                                (uint)uStack_123._1_1_ + 2) >> 2);
        local_d8 = (char)((int)((short)(ushort)local_11f._3_1_ * 2 + (local_11b & 0xff) +
                                (uint)local_11f._2_1_ + 2) >> 2);
        local_de = (char)((int)((short)(ushort)uStack_123._1_1_ * 2 + (uint)uStack_123._2_1_ +
                                (uStack_123 & 0xff) + 2) >> 2);
        local_e0 = (char)((int)((short)(ushort)local_127._3_1_ * 2 + (uStack_123 & 0xff) +
                                (uint)local_127._2_1_ + 2) >> 2);
        local_df = (char)((int)((short)(ushort)(byte)uStack_123 * 2 + (uint)uStack_123._1_1_ +
                                (uint)local_127._3_1_ + 2) >> 2);
        local_4c = local_93._3_1_;
        local_e1 = (char)((int)((short)(ushort)local_127._2_1_ * 2 + (uint)local_127._3_1_ +
                                (uint)local_127._1_1_ + 2) >> 2);
        local_e4 = (char)((int)((short)(ushort)local_12b._3_1_ * 2 + (local_127 & 0xff) +
                                (uint)local_12b._2_1_ + 2) >> 2);
        local_e5 = (char)((int)((short)(ushort)local_12b._2_1_ * 2 + (uint)local_12b._3_1_ +
                                (uint)local_12b._1_1_ + 2) >> 2);
        local_e7 = (char)((int)((short)(ushort)(byte)local_12b * 2 + (uint)local_12b._1_1_ +
                                (uint)local_12f._3_1_ + 2) >> 2);
        local_e8 = (char)((int)((short)(ushort)local_12f._3_1_ * 2 + (local_12b & 0xff) +
                                (uint)local_12f._2_1_ + 2) >> 2);
        local_e9 = (char)((int)((short)(ushort)local_12f._2_1_ * 2 + (uint)local_12f._3_1_ +
                                (uint)local_12f._1_1_ + 2) >> 2);
        local_e2 = (char)((int)((short)(ushort)local_127._1_1_ * 2 + (uint)local_127._2_1_ +
                                (local_127 & 0xff) + 2) >> 2);
        local_e3 = (char)((int)((short)(ushort)(byte)local_127 * 2 + (uint)local_127._1_1_ +
                                (uint)local_12b._3_1_ + 2) >> 2);
        local_e6 = (char)((int)((short)(ushort)local_12b._1_1_ * 2 + (uint)local_12b._2_1_ +
                                (local_12b & 0xff) + 2) >> 2);
        local_ea = (char)((int)((short)(ushort)local_12f._1_1_ * 2 + (uint)local_12f._2_1_ +
                                (local_12f & 0xff) + 2) >> 2);
        local_eb = (char)((int)((short)(ushort)(byte)local_12f * 2 + (uint)local_12f._1_1_ +
                                (uint)uStack_133._3_1_ + 2) >> 2);
        local_ed = (char)((int)((short)(ushort)uStack_133._2_1_ * 2 + (uint)uStack_133._3_1_ +
                                (uint)uStack_133._1_1_ + 2) >> 2);
        local_ec = (char)((int)((short)(ushort)uStack_133._3_1_ * 2 + (local_12f & 0xff) +
                                (uint)uStack_133._2_1_ + 2) >> 2);
        local_ee = (undefined1)
                   ((int)((short)(ushort)uStack_133._1_1_ * 2 + (uint)uStack_133._2_1_ +
                          (uStack_133 & 0xff) + 2) >> 2);
        local_ef = (undefined1)
                   ((int)((short)(ushort)(byte)uStack_133 * 2 + (uint)uStack_133._1_1_ +
                          (uint)local_137._3_1_ + 2) >> 2);
        local_f0 = (undefined1)
                   ((int)((short)(ushort)local_137._3_1_ * 2 + (uStack_133 & 0xff) +
                          (uint)local_137._2_1_ + 2) >> 2);
        local_f1 = (undefined1)
                   ((int)((short)(ushort)local_137._2_1_ * 2 + (uint)local_137._3_1_ +
                          (uint)local_137._1_1_ + 2) >> 2);
        local_f2 = (undefined1)
                   ((int)((short)(ushort)local_137._1_1_ * 2 + (uint)local_137._2_1_ +
                          (local_137 & 0xff) + 2) >> 2);
        local_198 = (undefined4 *)&local_f3;
        local_f3 = (undefined1)
                   ((int)((short)(ushort)(byte)local_137 * 2 + (uint)local_137._1_1_ +
                          (uint)local_138 + 2) >> 2);
        local_f4 = (undefined1)
                   (((short)local_188 * 2 + (local_137 & 0xff) + (local_af & 0xff) + 2 & 0x3ff) >> 2
                   );
        local_4e = (undefined1)
                   ((int)((short)(ushort)local_93._1_1_ * 2 + (uint)local_93._2_1_ +
                          (local_93 & 0xff) + 2) >> 2);
        local_4f = (undefined1)
                   ((int)((short)(ushort)(byte)local_93 * 2 + (uint)local_93._1_1_ +
                          (uint)local_97._3_1_ + 2) >> 2);
        local_50 = (undefined1)
                   ((int)((short)(ushort)local_97._3_1_ * 2 + (local_93 & 0xff) +
                          (uint)local_97._2_1_ + 2) >> 2);
        local_4d = (undefined1)
                   ((int)((short)(ushort)local_93._2_1_ * 2 + (uint)local_93._3_1_ +
                          (uint)local_93._1_1_ + 2) >> 2);
        local_51 = (undefined1)
                   ((int)((short)(ushort)local_97._2_1_ * 2 + (uint)local_97._3_1_ +
                          (uint)local_97._1_1_ + 2) >> 2);
        local_57 = (undefined1)
                   ((int)((short)(ushort)(byte)uStack_9b * 2 + (uint)uStack_9b._1_1_ +
                          (uint)local_9f._3_1_ + 2) >> 2);
        local_59 = (undefined1)
                   ((int)((short)(ushort)local_9f._2_1_ * 2 + (uint)local_9f._3_1_ +
                          (uint)local_9f._1_1_ + 2) >> 2);
        local_52 = (undefined1)
                   ((int)((short)(ushort)local_97._1_1_ * 2 + (uint)local_97._2_1_ +
                          (local_97 & 0xff) + 2) >> 2);
        local_53 = (undefined1)
                   ((int)((short)(ushort)(byte)local_97 * 2 + (uint)local_97._1_1_ +
                          (uint)uStack_9b._3_1_ + 2) >> 2);
        local_54 = (undefined1)
                   ((int)((short)(ushort)uStack_9b._3_1_ * 2 + (local_97 & 0xff) +
                          (uint)uStack_9b._2_1_ + 2) >> 2);
        local_55 = (undefined1)
                   ((int)((short)(ushort)uStack_9b._2_1_ * 2 + (uint)uStack_9b._3_1_ +
                          (uint)uStack_9b._1_1_ + 2) >> 2);
        local_56 = (undefined1)
                   ((int)((short)(ushort)uStack_9b._1_1_ * 2 + (uint)uStack_9b._2_1_ +
                          (uStack_9b & 0xff) + 2) >> 2);
        local_58 = (undefined1)
                   ((int)((short)(ushort)local_9f._3_1_ * 2 + (uStack_9b & 0xff) +
                          (uint)local_9f._2_1_ + 2) >> 2);
        local_5b = (undefined1)
                   ((int)((short)(ushort)(byte)local_9f * 2 + (uint)local_9f._1_1_ +
                          (uint)local_a3._3_1_ + 2) >> 2);
        local_5c = (undefined1)
                   ((int)((short)(ushort)local_a3._3_1_ * 2 + (local_9f & 0xff) +
                          (uint)local_a3._2_1_ + 2) >> 2);
        local_5e = (undefined1)
                   ((int)((short)(ushort)local_a3._1_1_ * 2 + (uint)local_a3._2_1_ +
                          (local_a3 & 0xff) + 2) >> 2);
        local_5f = (undefined1)
                   ((int)((short)(ushort)(byte)local_a3 * 2 + (uint)local_a3._1_1_ +
                          (uint)local_a7._3_1_ + 2) >> 2);
        local_60 = (undefined1)
                   ((int)((short)(ushort)local_a7._3_1_ * 2 + (local_a3 & 0xff) +
                          (uint)local_a7._2_1_ + 2) >> 2);
        local_5a = (undefined1)
                   ((int)((short)(ushort)local_9f._1_1_ * 2 + (uint)local_9f._2_1_ +
                          (local_9f & 0xff) + 2) >> 2);
        local_5d = (undefined1)
                   ((int)((short)(ushort)local_a3._2_1_ * 2 + (uint)local_a3._3_1_ +
                          (uint)local_a3._1_1_ + 2) >> 2);
        local_61 = (undefined1)
                   ((int)((short)(ushort)local_a7._2_1_ * 2 + (uint)local_a7._3_1_ +
                          (uint)local_a7._1_1_ + 2) >> 2);
        local_62 = (undefined1)
                   ((int)((short)(ushort)local_a7._1_1_ * 2 + (uint)local_a7._2_1_ +
                          (local_a7 & 0xff) + 2) >> 2);
        local_63 = (undefined1)
                   ((int)((short)(ushort)(byte)local_a7 * 2 + (uint)local_a7._1_1_ +
                          (uint)uStack_ab._3_1_ + 2) >> 2);
        local_6b = (undefined1)
                   ((int)((short)(ushort)(byte)local_af * 2 + (uint)local_af._1_1_ + local_188 + 2)
                   >> 2);
        local_64 = (undefined1)
                   ((int)((short)(ushort)uStack_ab._3_1_ * 2 + (local_a7 & 0xff) +
                          (uint)uStack_ab._2_1_ + 2) >> 2);
        local_65 = (undefined1)
                   ((int)((short)(ushort)uStack_ab._2_1_ * 2 + (uint)uStack_ab._3_1_ +
                          (uint)uStack_ab._1_1_ + 2) >> 2);
        local_66 = (undefined1)
                   ((int)((short)(ushort)uStack_ab._1_1_ * 2 + (uint)uStack_ab._2_1_ +
                          (uStack_ab & 0xff) + 2) >> 2);
        local_67 = (undefined1)
                   ((int)((short)(ushort)(byte)uStack_ab * 2 + (uint)uStack_ab._1_1_ +
                          (uint)local_af._3_1_ + 2) >> 2);
        local_68 = (undefined1)
                   ((int)((short)(ushort)local_af._3_1_ * 2 + (uStack_ab & 0xff) +
                          (uint)local_af._2_1_ + 2) >> 2);
        local_69 = (undefined1)
                   ((int)((short)(ushort)local_af._2_1_ * 2 + (uint)local_af._3_1_ +
                          (uint)local_af._1_1_ + 2) >> 2);
        local_6a = (undefined1)
                   ((int)((short)(ushort)local_af._1_1_ * 2 + (uint)local_af._2_1_ +
                          (local_af & 0xff) + 2) >> 2);
        local_6c = local_f4;
      }
      if (local_160 != 0) goto LAB_001f6a72;
      goto LAB_001f75b6;
    }
  }
  else {
    if (local_160 == 0) {
      local_198 = &local_137;
      local_184 = &local_af;
LAB_001f75b6:
      (**(code **)(param_1 + 0x16e0))(iVar18,local_184,local_198,uVar14);
      return;
    }
    if (local_160 != 1) {
      local_198 = &local_137;
      local_184 = &local_af;
LAB_001f6a72:
      (**(code **)(param_1 + 0x16f4))(iVar18,local_184,local_198,uVar14,param_4,local_160);
      return;
    }
  }
  (**(code **)(param_1 + 0x16e8))(iVar18,&local_af,&local_137,uVar14,4,param_4);
  return;
}

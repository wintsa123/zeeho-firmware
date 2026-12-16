// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CONCAT17、CONCAT16、CONCAT15，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001477c
// 地址：0x1477c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001477c(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  undefined8 *puVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined8 *puVar28;
  undefined1 *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  uint uVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  bool bVar38;
  undefined1 *puVar39;
  longlong lVar40;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined1 auStack_b0 [4];
  int *local_ac;
  int local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_50;

  puVar35 = auStack_b0;
  puVar34 = auStack_b0;
  iVar24 = *(int *)(param_1 + 0x3c);
  uVar33 = *(uint *)(param_1 + 0x1c);
  local_a4 = param_2;
  if (iVar24 == 3) {
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar33 != 0)) {
      uVar14 = uVar33 & 0xfffffff0;
      local_94 = uVar14;
      local_a0 = (param_4 * 4 - (int)param_2) + -4;
      local_9c = uVar14 + 1;
      local_98 = uVar14 * 3;
      local_90 = uVar14 + 2;
      local_8c = uVar14 + 3;
      local_88 = uVar14 + 4;
      local_84 = uVar14 + 5;
      local_80 = uVar14 + 6;
      local_7c = uVar14 + 7;
      local_78 = uVar14 + 8;
      local_74 = uVar14 + 9;
      local_70 = uVar14 + 10;
      local_6c = uVar14 + 0xb;
      local_68 = uVar14 + 0xc;
      local_64 = uVar14 + 0xd;
      local_60 = uVar14 + 0xe;
      local_a8 = uVar33 * 3;
      local_ac = (int *)(uVar33 - 1);
      do {
        iVar27 = *(int *)(puVar35 + 0x10);
        iVar24 = *param_3;
        iVar17 = param_3[1];
        puVar21 = *(undefined4 **)(puVar35 + 0xc) + 1;
        puVar20 = (undefined1 *)**(undefined4 **)(puVar35 + 0xc);
        *(undefined4 **)(puVar35 + 0xc) = puVar21;
        puVar25 = *(undefined8 **)((int)puVar21 + iVar24 + iVar27);
        puVar16 = (undefined8 *)(puVar20 + *(int *)(puVar35 + 8));
        puVar30 = *(undefined8 **)((int)puVar21 + iVar17 + iVar27);
        puVar12 = *(undefined8 **)((int)puVar21 + param_3[2] + iVar27);
        if ((undefined1 *)((int)puVar30 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar25 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar25 + (0xf - (int)puVar30)) < (undefined1 *)0x1f ||
            ((*(uint *)(puVar35 + 4) < 0xf ||
             (puVar25 < puVar16 && puVar20 < (undefined1 *)((int)puVar25 + uVar33) ||
             puVar30 < puVar16 && puVar20 < (undefined1 *)((int)puVar30 + uVar33))) ||
            puVar12 < puVar16 && puVar20 < (undefined1 *)((int)puVar12 + uVar33))))) {
          iVar24 = *(int *)(puVar35 + 4);
          puVar22 = (undefined1 *)((int)puVar25 + -1);
          puVar29 = (undefined1 *)((int)puVar30 + -1);
          puVar13 = (undefined1 *)((int)puVar12 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = *puVar20;
            puVar29 = puVar29 + 1;
            *puVar29 = puVar20[1];
            puVar13 = puVar13 + 1;
            *puVar13 = puVar20[2];
            puVar20 = puVar20 + 3;
          } while (puVar22 != (undefined1 *)((int)puVar25 + iVar24));
        }
        else {
          puVar37 = (undefined8 *)(*(int *)(puVar35 + 0x1c) + (int)puVar12);
          puVar22 = puVar20;
          puVar16 = puVar12;
          puVar28 = puVar25;
          puVar31 = puVar30;
          do {
            puVar29 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar18 = (undefined1 *)0x390;
            lVar40 = 8;
            puVar1 = puVar20 + 0x30;
            puVar39 = puVar20;
            puVar26 = puVar20;
            while( true ) {
              puVar20 = puVar1;
              *puVar29 = *puVar26;
              puVar26 = puVar26 + 1;
              *puVar13 = *puVar26;
              puVar26 = puVar26 + 1;
              *puVar18 = *puVar26;
              puVar26 = puVar26 + 1;
              lVar40 = lVar40 + -1;
              if (lVar40 == 0) break;
              puVar29 = puVar29 + 1;
              puVar13 = puVar13 + 1;
              puVar18 = puVar18 + 1;
              puVar1 = puVar20;
            }
            puVar39 = puVar39 + 0x18;
            puVar29 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar18 = (undefined1 *)0x398;
            lVar40 = 8;
            while( true ) {
              *puVar29 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar13 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar18 = *puVar39;
              puVar39 = puVar39 + 1;
              lVar40 = lVar40 + -1;
              if (lVar40 == 0) break;
              puVar29 = puVar29 + 1;
              puVar13 = puVar13 + 1;
              puVar18 = puVar18 + 1;
            }
            *puVar28 = in_d16;
            puVar28[1] = in_d17;
            puVar28 = puVar28 + 2;
            *puVar31 = in_d18;
            puVar31[1] = in_d19;
            puVar31 = puVar31 + 2;
            *puVar16 = in_d20;
            puVar16[1] = in_d21;
            puVar16 = puVar16 + 2;
          } while (puVar37 != puVar16);
          iVar24 = *(int *)(puVar35 + 0x18);
          if (uVar14 != uVar33) {
            uVar19 = *(uint *)(puVar35 + 0x14);
            *(undefined1 *)((int)puVar25 + uVar14) = puVar22[iVar24];
            *(undefined1 *)((int)puVar30 + uVar14) = puVar22[iVar24 + 1];
            *(undefined1 *)((int)puVar12 + uVar14) = puVar22[iVar24 + 2];
            if (uVar19 < uVar33) {
              *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 3];
              *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 4];
              *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 5];
              uVar19 = *(uint *)(puVar35 + 0x20);
              if (uVar19 < uVar33) {
                *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 6];
                *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 7];
                *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 8];
                uVar19 = *(uint *)(puVar35 + 0x24);
                if (uVar19 < uVar33) {
                  *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 9];
                  *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 10];
                  *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0xb];
                  uVar19 = *(uint *)(puVar35 + 0x28);
                  if (uVar19 < uVar33) {
                    *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0xc];
                    *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0xd];
                    *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0xe];
                    uVar19 = *(uint *)(puVar35 + 0x2c);
                    if (uVar19 < uVar33) {
                      *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0xf];
                      *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x10];
                      *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x11];
                      uVar19 = *(uint *)(puVar35 + 0x30);
                      if (uVar19 < uVar33) {
                        *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x12];
                        *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x13];
                        *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x14];
                        uVar19 = *(uint *)(puVar35 + 0x34);
                        if (uVar19 < uVar33) {
                          *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x15];
                          *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x16];
                          *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x17];
                          uVar19 = *(uint *)(puVar35 + 0x38);
                          if (uVar19 < uVar33) {
                            *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x18];
                            *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x19];
                            *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x1a];
                            uVar19 = *(uint *)(puVar35 + 0x3c);
                            if (uVar19 < uVar33) {
                              *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x1b];
                              *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x1c];
                              *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x1d];
                              uVar19 = *(uint *)(puVar35 + 0x40);
                              if (uVar19 < uVar33) {
                                *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x1e];
                                *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x1f];
                                *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x20];
                                uVar19 = *(uint *)(puVar35 + 0x44);
                                if (uVar19 < uVar33) {
                                  *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x21];
                                  *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x22];
                                  *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x23];
                                  uVar19 = *(uint *)(puVar35 + 0x48);
                                  if (uVar19 < uVar33) {
                                    *(undefined1 *)((int)puVar25 + uVar19) = puVar22[iVar24 + 0x24];
                                    *(undefined1 *)((int)puVar30 + uVar19) = puVar22[iVar24 + 0x25];
                                    *(undefined1 *)((int)puVar12 + uVar19) = puVar22[iVar24 + 0x26];
                                    uVar19 = *(uint *)(puVar35 + 0x4c);
                                    if (uVar19 < uVar33) {
                                      *(undefined1 *)((int)puVar25 + uVar19) =
                                           puVar22[iVar24 + 0x27];
                                      *(undefined1 *)((int)puVar30 + uVar19) =
                                           puVar22[iVar24 + 0x28];
                                      *(undefined1 *)((int)puVar12 + uVar19) =
                                           puVar22[iVar24 + 0x29];
                                      uVar19 = *(uint *)(puVar35 + 0x50);
                                      if (uVar19 < uVar33) {
                                        *(undefined1 *)((int)puVar25 + uVar19) =
                                             puVar22[iVar24 + 0x2a];
                                        *(undefined1 *)((int)puVar30 + uVar19) =
                                             puVar22[iVar24 + 0x2b];
                                        *(undefined1 *)((int)puVar12 + uVar19) =
                                             puVar22[iVar24 + 0x2c];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar38 = param_5 != 0;
        param_5 = param_5 + -1;
      } while (bVar38);
    }
  }
  else if (iVar24 == 4) {
    local_a8 = param_5 + -1;
    if ((-1 < param_5 + -1) && (uVar33 != 0)) {
      local_94 = uVar33 & 0xfffffff0;
      local_98 = (param_4 * 4 - (int)param_2) + -4;
      local_90 = local_94;
      local_8c = local_94 + 1;
      local_a0 = local_94 << 2;
      local_88 = local_94 + 2;
      local_84 = local_94 + 3;
      local_80 = local_94 + 4;
      local_7c = local_94 + 5;
      local_78 = local_94 + 6;
      local_74 = local_94 + 7;
      local_70 = local_94 + 8;
      local_6c = local_94 + 9;
      local_68 = local_94 + 10;
      local_64 = local_94 + 0xb;
      local_60 = local_94 + 0xc;
      local_5c = local_94 + 0xd;
      local_58 = local_94 + 0xe;
      local_9c = uVar33 << 2;
      local_ac = (int *)(uVar33 - 1);
      do {
        iVar24 = *(int *)(puVar34 + 0x18);
        puVar21 = *(undefined4 **)(puVar34 + 0xc) + 1;
        puVar20 = (undefined1 *)**(undefined4 **)(puVar34 + 0xc);
        *(undefined4 **)(puVar34 + 0xc) = puVar21;
        puVar30 = *(undefined8 **)((int)puVar21 + *param_3 + iVar24);
        puVar25 = (undefined8 *)(puVar20 + *(int *)(puVar34 + 0x14));
        puVar28 = *(undefined8 **)((int)puVar21 + param_3[1] + iVar24);
        puVar12 = *(undefined8 **)((int)puVar21 + param_3[2] + iVar24);
        puVar16 = *(undefined8 **)((int)puVar21 + param_3[3] + iVar24);
        if ((undefined1 *)((int)puVar12 + (0xf - (int)puVar16)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar28 + (0xf - (int)puVar16)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar28 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar30 + (0xf - (int)puVar16)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar30 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar30 + (0xf - (int)puVar28)) < (undefined1 *)0x1f ||
            (((*(uint *)(puVar34 + 4) < 0xf ||
              (puVar30 < puVar25 && puVar20 < (undefined1 *)((int)puVar30 + uVar33) ||
              puVar28 < puVar25 && puVar20 < (undefined1 *)((int)puVar28 + uVar33))) ||
             puVar12 < puVar25 && puVar20 < (undefined1 *)((int)puVar12 + uVar33)) ||
            puVar16 < puVar25 && puVar20 < (undefined1 *)((int)puVar16 + uVar33)))))))) {
          iVar24 = *(int *)(puVar34 + 4);
          puVar22 = (undefined1 *)((int)puVar30 + -1);
          puVar29 = (undefined1 *)((int)puVar28 + -1);
          puVar13 = (undefined1 *)((int)puVar12 + -1);
          puVar18 = (undefined1 *)((int)puVar16 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = *puVar20;
            puVar29 = puVar29 + 1;
            *puVar29 = puVar20[1];
            puVar13 = puVar13 + 1;
            *puVar13 = puVar20[2];
            puVar18 = puVar18 + 1;
            *puVar18 = puVar20[3];
            puVar20 = puVar20 + 4;
          } while ((undefined1 *)((int)puVar30 + iVar24) != puVar22);
        }
        else {
          puVar32 = (undefined8 *)((int)puVar30 + *(int *)(puVar34 + 0x1c));
          puVar22 = puVar20;
          puVar25 = puVar30;
          puVar31 = puVar28;
          puVar37 = puVar16;
          puVar36 = puVar12;
          do {
            puVar26 = puVar22 + 0x40;
            puVar29 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar18 = (undefined1 *)0x390;
            puVar1 = (undefined1 *)0x3a0;
            lVar40 = 8;
            puVar39 = puVar22;
            while( true ) {
              *puVar29 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar13 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar18 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar1 = *puVar39;
              puVar39 = puVar39 + 1;
              lVar40 = lVar40 + -1;
              if (lVar40 == 0) break;
              puVar29 = puVar29 + 1;
              puVar13 = puVar13 + 1;
              puVar18 = puVar18 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar39 = puVar22 + 0x20;
            puVar29 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar18 = (undefined1 *)0x398;
            puVar1 = (undefined1 *)0x3a8;
            lVar40 = 8;
            puVar22 = puVar26;
            while( true ) {
              *puVar29 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar13 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar18 = *puVar39;
              puVar39 = puVar39 + 1;
              *puVar1 = *puVar39;
              puVar39 = puVar39 + 1;
              lVar40 = lVar40 + -1;
              if (lVar40 == 0) break;
              puVar29 = puVar29 + 1;
              puVar13 = puVar13 + 1;
              puVar18 = puVar18 + 1;
              puVar1 = puVar1 + 1;
            }
            *puVar30 = in_d16;
            puVar30[1] = in_d17;
            puVar30 = puVar30 + 2;
            *puVar31 = in_d18;
            puVar31[1] = in_d19;
            puVar31 = puVar31 + 2;
            *puVar36 = in_d20;
            puVar36[1] = in_d21;
            puVar36 = puVar36 + 2;
            *puVar37 = in_d22;
            puVar37[1] = in_d23;
            puVar37 = puVar37 + 2;
          } while (puVar30 != puVar32);
          uVar14 = *(uint *)(puVar34 + 0x20);
          iVar24 = *(int *)(puVar34 + 0x10);
          if (uVar33 != uVar14) {
            *(undefined1 *)((int)puVar25 + uVar14) = puVar20[*(int *)(puVar34 + 0x10)];
            *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 1];
            *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 2];
            *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 3];
            uVar14 = *(uint *)(puVar34 + 0x24);
            if (uVar14 < uVar33) {
              *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 4];
              *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 5];
              *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 6];
              *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 7];
              uVar14 = *(uint *)(puVar34 + 0x28);
              if (uVar14 < uVar33) {
                *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 8];
                *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 9];
                *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 10];
                *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0xb];
                uVar14 = *(uint *)(puVar34 + 0x2c);
                if (uVar14 < uVar33) {
                  *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0xc];
                  *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0xd];
                  *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0xe];
                  *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0xf];
                  uVar14 = *(uint *)(puVar34 + 0x30);
                  if (uVar14 < uVar33) {
                    *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x10];
                    *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x11];
                    *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x12];
                    *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x13];
                    uVar14 = *(uint *)(puVar34 + 0x34);
                    if (uVar14 < uVar33) {
                      *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x14];
                      *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x15];
                      *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x16];
                      *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x17];
                      uVar14 = *(uint *)(puVar34 + 0x38);
                      if (uVar14 < uVar33) {
                        *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x18];
                        *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x19];
                        *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x1a];
                        *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x1b];
                        uVar14 = *(uint *)(puVar34 + 0x3c);
                        if (uVar14 < uVar33) {
                          *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x1c];
                          *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x1d];
                          *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x1e];
                          *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x1f];
                          uVar14 = *(uint *)(puVar34 + 0x40);
                          if (uVar14 < uVar33) {
                            *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x20];
                            *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x21];
                            *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x22];
                            *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x23];
                            uVar14 = *(uint *)(puVar34 + 0x44);
                            if (uVar14 < uVar33) {
                              *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x24];
                              *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x25];
                              *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x26];
                              *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x27];
                              uVar14 = *(uint *)(puVar34 + 0x48);
                              if (uVar14 < uVar33) {
                                *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x28];
                                *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x29];
                                *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x2a];
                                *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x2b];
                                uVar14 = *(uint *)(puVar34 + 0x4c);
                                if (uVar14 < uVar33) {
                                  *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x2c];
                                  *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x2d];
                                  *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x2e];
                                  *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x2f];
                                  uVar14 = *(uint *)(puVar34 + 0x50);
                                  if (uVar14 < uVar33) {
                                    *(undefined1 *)((int)puVar25 + uVar14) = puVar20[iVar24 + 0x30];
                                    *(undefined1 *)((int)puVar28 + uVar14) = puVar20[iVar24 + 0x31];
                                    *(undefined1 *)((int)puVar12 + uVar14) = puVar20[iVar24 + 0x32];
                                    *(undefined1 *)((int)puVar16 + uVar14) = puVar20[iVar24 + 0x33];
                                    uVar14 = *(uint *)(puVar34 + 0x54);
                                    if (uVar14 < uVar33) {
                                      *(undefined1 *)((int)puVar25 + uVar14) =
                                           puVar20[iVar24 + 0x34];
                                      *(undefined1 *)((int)puVar28 + uVar14) =
                                           puVar20[iVar24 + 0x35];
                                      *(undefined1 *)((int)puVar12 + uVar14) =
                                           puVar20[iVar24 + 0x36];
                                      *(undefined1 *)((int)puVar16 + uVar14) =
                                           puVar20[iVar24 + 0x37];
                                      uVar14 = *(uint *)(puVar34 + 0x58);
                                      if (uVar14 < uVar33) {
                                        *(undefined1 *)((int)puVar25 + uVar14) =
                                             puVar20[iVar24 + 0x38];
                                        *(undefined1 *)((int)puVar28 + uVar14) =
                                             puVar20[iVar24 + 0x39];
                                        *(undefined1 *)((int)puVar12 + uVar14) =
                                             puVar20[iVar24 + 0x3a];
                                        *(undefined1 *)((int)puVar16 + uVar14) =
                                             puVar20[iVar24 + 0x3b];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar24 = *(int *)(puVar34 + 8);
        *(int *)(puVar34 + 8) = iVar24 + -1;
      } while (iVar24 != 0);
    }
  }
  else if (((-1 < param_5 + -1) && (0 < iVar24)) && (uVar33 != 0)) {
    uVar19 = uVar33 & 0xfffffff0;
    uVar14 = uVar33 - 1;
    iVar17 = iVar24 * 7;
    local_50 = param_5 + -1;
    do {
      iVar27 = 0;
      local_ac = param_3 + -1;
      do {
        local_ac = local_ac + 1;
        iVar15 = *local_a4;
        puVar12 = *(undefined8 **)((int)local_a4 + *local_ac + (param_4 * 4 - (int)param_2));
        if (uVar14 < 0x20 ||
            puVar12 <= (undefined8 *)(uVar14 * iVar24 + iVar27 + iVar15) &&
            (undefined1 *)(iVar15 + iVar27) <= (undefined1 *)((int)puVar12 + uVar14)) {
          puVar20 = (undefined1 *)((int)puVar12 + -1);
          do {
            puVar22 = (undefined1 *)(iVar15 + iVar27);
            iVar15 = iVar15 + iVar24;
            puVar20 = puVar20 + 1;
            *puVar20 = *puVar22;
          } while (puVar20 != (undefined1 *)((int)puVar12 + uVar14));
        }
        else {
          puVar22 = (undefined1 *)(iVar24 + iVar27 + iVar15);
          puVar20 = puVar22 + iVar17;
          puVar16 = puVar12;
          do {
            puVar29 = puVar22 + -iVar24;
            uVar3 = *puVar22;
            puVar13 = puVar22 + iVar24;
            puVar26 = puVar22 + iVar24 * 2;
            puVar18 = puVar22 + iVar24 * 3;
            puVar2 = puVar22 + iVar24 * 4;
            puVar1 = puVar22 + iVar24 * 5;
            puVar39 = puVar22 + iVar24 * 6;
            uVar4 = puVar22[iVar17];
            puVar22 = puVar22 + iVar24 * 0x10;
            uVar5 = puVar20[iVar24];
            uVar6 = puVar20[iVar24 * 2];
            uVar7 = puVar20[iVar24 * 3];
            uVar8 = puVar20[iVar24 * 4];
            uVar9 = puVar20[iVar24 * 5];
            uVar10 = puVar20[iVar24 * 6];
            uVar11 = puVar20[iVar17];
            puVar20 = puVar20 + iVar24 * 0x10;
            *puVar16 = CONCAT17(*puVar39,CONCAT16(*puVar1,CONCAT15(*puVar2,CONCAT14(*puVar18,
                                                  CONCAT13(*puVar26,CONCAT12(*puVar13,CONCAT11(uVar3
                                                  ,*puVar29)))))));
            puVar16[1] = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(
                                                  uVar7,CONCAT12(uVar6,CONCAT11(uVar5,uVar4)))))));
            puVar16 = puVar16 + 2;
          } while (puVar16 != (undefined8 *)((int)puVar12 + (uVar33 & 0xfffffff0)));
          iVar15 = iVar15 + uVar19 * iVar24;
          if (uVar33 != uVar19) {
            iVar23 = iVar15 + iVar24;
            *(undefined1 *)((int)puVar12 + uVar19) = *(undefined1 *)(iVar15 + iVar27);
            if (uVar19 + 1 < uVar33) {
              iVar15 = iVar23 + iVar24;
              *(undefined1 *)((int)puVar12 + uVar19 + 1) = *(undefined1 *)(iVar23 + iVar27);
              if (uVar19 + 2 < uVar33) {
                iVar23 = iVar15 + iVar24;
                *(undefined1 *)((int)puVar12 + uVar19 + 2) = *(undefined1 *)(iVar15 + iVar27);
                if (uVar19 + 3 < uVar33) {
                  iVar15 = iVar23 + iVar24;
                  *(undefined1 *)((int)puVar12 + uVar19 + 3) = *(undefined1 *)(iVar23 + iVar27);
                  if (uVar19 + 4 < uVar33) {
                    iVar23 = iVar15 + iVar24;
                    *(undefined1 *)((int)puVar12 + uVar19 + 4) = *(undefined1 *)(iVar15 + iVar27);
                    if (uVar19 + 5 < uVar33) {
                      iVar15 = iVar23 + iVar24;
                      *(undefined1 *)((int)puVar12 + uVar19 + 5) = *(undefined1 *)(iVar23 + iVar27);
                      if (uVar19 + 6 < uVar33) {
                        iVar23 = iVar15 + iVar24;
                        *(undefined1 *)((int)puVar12 + uVar19 + 6) =
                             *(undefined1 *)(iVar15 + iVar27);
                        if (uVar19 + 7 < uVar33) {
                          iVar15 = iVar23 + iVar24;
                          *(undefined1 *)((int)puVar12 + uVar19 + 7) =
                               *(undefined1 *)(iVar23 + iVar27);
                          if (uVar19 + 8 < uVar33) {
                            iVar23 = iVar15 + iVar24;
                            *(undefined1 *)((int)puVar12 + uVar19 + 8) =
                                 *(undefined1 *)(iVar15 + iVar27);
                            if (uVar19 + 9 < uVar33) {
                              iVar15 = iVar23 + iVar24;
                              *(undefined1 *)((int)puVar12 + uVar19 + 9) =
                                   *(undefined1 *)(iVar23 + iVar27);
                              if (uVar19 + 10 < uVar33) {
                                iVar23 = iVar15 + iVar24;
                                *(undefined1 *)((int)puVar12 + uVar19 + 10) =
                                     *(undefined1 *)(iVar15 + iVar27);
                                if (uVar19 + 0xb < uVar33) {
                                  iVar15 = iVar23 + iVar24;
                                  *(undefined1 *)((int)puVar12 + uVar19 + 0xb) =
                                       *(undefined1 *)(iVar23 + iVar27);
                                  if (uVar19 + 0xc < uVar33) {
                                    iVar23 = iVar15 + iVar24;
                                    *(undefined1 *)((int)puVar12 + uVar19 + 0xc) =
                                         *(undefined1 *)(iVar15 + iVar27);
                                    if ((uVar19 + 0xd < uVar33) &&
                                       (*(undefined1 *)((int)puVar12 + uVar19 + 0xd) =
                                             *(undefined1 *)(iVar23 + iVar27), uVar19 + 0xe < uVar33
                                       )) {
                                      *(undefined1 *)((int)puVar12 + uVar19 + 0xe) =
                                           *(undefined1 *)(iVar23 + iVar24 + iVar27);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar27 = iVar27 + 1;
      } while (iVar24 != iVar27);
      bVar38 = local_50 != 0;
      local_a4 = local_a4 + 1;
      local_50 = local_50 + -1;
    } while (bVar38);
  }
  return;
}

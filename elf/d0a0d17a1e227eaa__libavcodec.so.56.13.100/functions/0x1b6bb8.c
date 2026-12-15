// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bdc84、FUN_001c3258、FUN_001bdd34、FUN_001bfcf4、FUN_001bde18，操作全局量 LAB_001b6cd0、LAB_001b6fa2，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b6bb8
// 地址：0x1b6bb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b6bb8(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  int iVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  int local_94;
  int *local_84;
  int *local_7c;
  short local_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  char local_2c;
  char local_2b;
  byte local_2a;
  undefined1 uStack_29;

  iVar15 = *(int *)(param_1 + 0xb4);
  piVar16 = *(int **)(param_1 + 0xa0);
  local_34 = 0;
  sStack_32 = 0;
  sStack_30 = 0;
  sStack_2e = 0;
  local_2c = '\0';
  local_2b = '\0';
  local_2a = 0;
  uStack_29 = 0;
  iVar17 = *piVar16 +
           piVar16[8] * (param_3 >> (*(uint *)(iVar15 + 0x337c) & 0xff)) +
           ((param_2 >> (*(uint *)(iVar15 + 0x3370) & 0xff)) << (*(uint *)(iVar15 + 0x38) & 0xff));
  iVar8 = piVar16[9] * (param_3 >> (*(uint *)(iVar15 + 0x3380) & 0xff)) +
          ((param_2 >> (*(uint *)(iVar15 + 0x3374) & 0xff)) << (*(uint *)(iVar15 + 0x38) & 0xff)) +
          piVar16[1];
  iVar9 = piVar16[2] +
          piVar16[10] * (param_3 >> (*(uint *)(iVar15 + 0x3384) & 0xff)) +
          ((param_2 >> (*(uint *)(iVar15 + 0x3378) & 0xff)) << (*(uint *)(iVar15 + 0x38) & 0xff));
  iVar10 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
  iVar18 = *(int *)(iVar15 + 0x3364);
  iVar28 = *(int *)(param_1 + 0x88);
  iVar34 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
  if (*(char *)(*(int *)(iVar15 + 0x3354) * (param_3 >> (*(uint *)(iVar15 + 0x3308) & 0xff)) +
                *(int *)(param_1 + 0x1dc8) + (param_2 >> (*(uint *)(iVar15 + 0x3308) & 0xff))) ==
      '\0') {
    bVar3 = FUN_001bdc84();
    *(byte *)(iVar28 + 0x7a28) = bVar3;
    if (bVar3 != 0) goto LAB_001b6cd0;
    iVar28 = *(int *)(param_1 + 0x88);
    FUN_001c3258(param_1,param_2,param_3,param_4,param_5);
    iVar15 = 0;
    local_2a = bVar3;
    if ((*(int *)(param_1 + 0x968) == 0) &&
       (iVar15 = FUN_001bdd34(param_1,param_4,param_5), iVar15 == 1)) {
      if (*(int *)(param_1 + 0xbcc) == 0) {
LAB_001b6fa2:
        FUN_001bfcf4(param_1,param_2,param_3,1);
      }
      else {
        bVar39 = false;
LAB_001b7928:
        local_2b = FUN_001bde18(param_1);
LAB_001b6f8e:
        if (*(char *)(param_1 + 0xbd3) != '\x01') {
          bVar39 = false;
        }
        if (!bVar39) goto LAB_001b6fa2;
        *(undefined4 *)(iVar28 + 0x7a24) = 0;
      }
      local_2a = local_2a + 2;
      uVar4 = FUN_001be000(param_1);
      FUN_001c3e24(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,&local_34,uVar4,1);
      sStack_30 = sStack_30 + *(short *)(iVar28 + 0x7a24);
      sStack_2e = sStack_2e + *(short *)(iVar28 + 0x7a26);
    }
    else {
      if (*(int *)(param_1 + 0xbc8) != 0) {
        local_2c = FUN_001bde18(param_1);
      }
      local_2a = 1;
      FUN_001bfcf4(param_1,param_2,param_3,0);
      uVar4 = FUN_001be000(param_1);
      FUN_001c3e24(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,&local_34,uVar4,0);
      local_34 = local_34 + *(short *)(iVar28 + 0x7a24);
      sStack_32 = sStack_32 + *(short *)(iVar28 + 0x7a26);
      if (iVar15 != 0) {
        bVar39 = iVar15 == 2;
        if (*(int *)(param_1 + 0xbcc) != 0) goto LAB_001b7928;
        goto LAB_001b6f8e;
      }
    }
  }
  else {
LAB_001b6cd0:
    if (*(uint *)(param_1 + 0xbf4) < 2) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_001bdc10(param_1);
    }
    FUN_001c337c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar4,&local_34);
  }
  uVar12 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
  iVar15 = param_5 >> (uVar12 & 0xff);
  if ((0 < iVar15) && (iVar28 = param_4 >> (uVar12 & 0xff), 0 < iVar28)) {
    iVar21 = 0;
    puVar19 = (undefined4 *)
              (((param_3 >> (uVar12 & 0xff)) * iVar18 + (param_2 >> (uVar12 & 0xff)) + iVar28) * 0xc
              + iVar10);
    do {
      puVar13 = puVar19 + iVar28 * -3;
      do {
        *puVar13 = CONCAT22(sStack_32,local_34);
        puVar13[1] = CONCAT22(sStack_2e,sStack_30);
        puVar13[2] = CONCAT13(uStack_29,CONCAT12(local_2a,CONCAT11(local_2b,local_2c)));
        puVar13 = puVar13 + 3;
      } while (puVar13 != puVar19);
      iVar21 = iVar21 + 1;
      puVar19 = puVar19 + iVar18 * 3;
    } while (iVar21 != iVar15);
  }
  iVar10 = (int)(char)local_2a;
  uVar12 = (uint)local_2a;
  if (iVar10 << 0x1f < 0) {
    local_84 = *(int **)(iVar34 + local_2c * 4);
    if (local_84 == (int *)0x0) {
      return;
    }
    if (*(char *)(param_1 + 0x8c) == '\x01') {
      iVar10 = param_3 + ((int)sStack_32 >> 2) + param_5;
      if (iVar10 < -9) {
        iVar10 = -9;
      }
      FUN_002c23b4(local_84 + 1,iVar10 + 9,0);
      iVar10 = (int)(char)local_2a;
      uVar12 = (uint)local_2a;
    }
  }
  if ((int)(uVar12 << 0x1e) < 0) {
    local_7c = *(int **)(iVar34 + local_2b * 4 + 0xc4);
    if (local_7c == (int *)0x0) {
      return;
    }
    if (*(char *)(param_1 + 0x8c) == '\x01') {
      iVar10 = param_3 + ((int)sStack_2e >> 2) + param_5;
      if (iVar10 < -9) {
        iVar10 = -9;
      }
      FUN_002c23b4(local_7c + 1,iVar10 + 9,0);
      iVar10 = (int)(char)local_2a;
      goto LAB_001b6dce;
    }
  }
  else {
LAB_001b6dce:
    if (iVar10 == 1) {
      iVar18 = param_1 + local_2c * 2;
      uVar12 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x3374);
      uVar24 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x3380);
      uVar36 = 0;
      iVar34 = param_5 >> (uVar24 & 0xff);
      iVar15 = param_3 >> (uVar24 & 0xff);
      iVar28 = param_4 >> (uVar12 & 0xff);
      iVar10 = param_2 >> (uVar12 & 0xff);
      FUN_001b5434(param_1,iVar17,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x20),
                   *(undefined4 *)*local_84,((undefined4 *)*local_84)[8],(int)local_34,
                   (int)sStack_32,param_2,param_3,param_4,param_5,(int)*(short *)(iVar18 + 0xc0c),
                   (int)*(short *)(iVar18 + 0xccc));
      iVar17 = param_1 + local_2c * 4;
      FUN_001b45e0(param_1,iVar8,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x24),
                   *(undefined4 *)(*local_84 + 4),*(undefined4 *)(*local_84 + 0x24),0,iVar10,iVar15,
                   iVar28,iVar34,&local_34,(int)*(short *)(iVar17 + 0xc2c),
                   (int)*(short *)(iVar17 + 0xcec));
      iVar17 = *local_84;
      iVar8 = param_1 + local_2c * 4;
      uVar37 = *(undefined4 *)(iVar17 + 8);
      sVar1 = *(short *)(iVar8 + 0xcee);
      sVar2 = *(short *)(iVar8 + 0xc2e);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x28);
      goto LAB_001b6eba;
    }
  }
  if (iVar10 != 2) {
    if (iVar10 == 3) {
      iVar21 = *(int *)(param_1 + 0xb4);
      iVar22 = *(int *)(iVar21 + 0x3340);
      iVar28 = param_3 >> (*(uint *)(iVar21 + 0x3380) & 0xff);
      uVar12 = (int)sStack_32 & 3;
      iVar23 = *(int *)(iVar21 + 0x3344);
      iVar34 = param_5 >> (*(uint *)(iVar21 + 0x3380) & 0xff);
      uVar24 = (int)sStack_30 & 3;
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x20);
      iVar20 = param_2 >> (*(uint *)(iVar21 + 0x3374) & 0xff);
      iVar18 = param_4 >> (*(uint *)(iVar21 + 0x3374) & 0xff);
      uVar29 = (int)local_34 & 3;
      uVar25 = (int)sStack_2e & 3;
      iVar15 = ((int *)*local_84)[8];
      iVar10 = ((int *)*local_7c)[8];
      iVar30 = *(int *)(param_1 + 0x88);
      if (*(int *)(param_1 + 0x968) == 1) {
        bVar39 = *(char *)(*(int *)(param_1 + 0xb8) + 0x25) != '\0';
      }
      else if (*(int *)(param_1 + 0x968) == 0) {
        bVar39 = *(char *)(*(int *)(param_1 + 0xb8) + 0x26) != '\0';
      }
      else {
        bVar39 = false;
      }
      iVar31 = param_3 + ((int)sStack_2e >> 2);
      iVar38 = param_2 + ((int)local_34 >> 2);
      param_2 = param_2 + ((int)sStack_30 >> 2);
      uVar5 = *(uint *)(iVar21 + 0x38);
      param_3 = param_3 + ((int)sStack_32 >> 2);
      bVar41 = SBORROW4(param_3,3);
      iVar21 = param_3 + -3;
      bVar40 = param_3 == 3;
      if (3 < param_3) {
        bVar41 = SBORROW4(iVar38,2);
        iVar21 = iVar38 + -2;
        bVar40 = iVar38 == 2;
      }
      local_94 = param_3 * iVar15 + (iVar38 << (uVar5 & 0xff)) + *(int *)*local_84;
      bVar3 = (&DAT_00447280)[param_4];
      iVar33 = *(int *)*local_7c + iVar31 * iVar10 + (param_2 << (uVar5 & 0xff));
      if (((bVar40 || iVar21 < 0 != bVar41) || ((iVar22 - param_4) + -4 <= iVar38)) ||
         ((iVar23 - param_5) + -4 <= param_3)) {
        iVar26 = 0x50 << (uVar5 & 0xff);
        iVar21 = 3 << (uVar5 & 0xff);
        iVar6 = local_94 - (iVar15 * 3 + iVar21);
        local_94 = iVar30 + 0x140 + iVar26 * 3 + iVar21;
        (**(code **)(param_1 + 0x1da8))
                  (iVar30 + 0x140,iVar6,iVar26,iVar15,param_4 + 7,param_5 + 7,iVar38 + -3,
                   param_3 + -3,iVar22,iVar23);
        iVar15 = iVar26;
      }
      bVar41 = SBORROW4(iVar31,3);
      iVar21 = iVar31 + -3;
      bVar40 = iVar31 == 3;
      if (3 < iVar31) {
        bVar41 = SBORROW4(param_2,2);
        iVar21 = param_2 + -2;
        bVar40 = param_2 == 2;
      }
      if (((bVar40 || iVar21 < 0 != bVar41) || ((iVar22 - param_4) + -4 <= param_2)) ||
         ((iVar23 - param_5) + -4 <= iVar31)) {
        uVar5 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x38);
        iVar6 = 0x50 << (uVar5 & 0xff);
        iVar38 = 3 << (uVar5 & 0xff);
        iVar21 = iVar33 - (iVar10 * 3 + iVar38);
        iVar33 = iVar30 + 0x2da0 + iVar6 * 3 + iVar38;
        (**(code **)(param_1 + 0x1da8))
                  (iVar30 + 0x2da0,iVar21,iVar6,iVar10,param_4 + 7,param_5 + 7,param_2 + -3,
                   iVar31 + -3,iVar22,iVar23);
        iVar10 = iVar6;
      }
      iVar22 = (uint)bVar3 * 2;
      iVar30 = iVar30 + 0x5a00;
      iVar21 = iVar22;
      if (uVar12 != 0) {
        iVar21 = iVar22 + 1;
      }
      iVar21 = iVar21 * 2;
      if (uVar29 != 0) {
        iVar21 = iVar21 + 1;
      }
      (**(code **)(param_1 + (iVar21 + 0x5d0) * 4 + 8))
                (iVar30,local_94,iVar15,param_5,uVar29,uVar12,param_4);
      if (bVar39) {
        if (uVar25 != 0) {
          iVar22 = iVar22 + 1;
        }
        iVar22 = iVar22 * 2;
        if (uVar24 != 0) {
          iVar22 = iVar22 + 1;
        }
        iVar21 = param_1 + local_2b * 2;
        iVar15 = param_1 + local_2c * 2;
        (**(code **)(param_1 + (iVar22 + 0x670) * 4 + 8))
                  (iVar17,uVar4,iVar33,iVar10,iVar30,param_5,*(undefined1 *)(param_1 + 0xc09),
                   (int)*(short *)(iVar15 + 0xc0c),(int)*(short *)(iVar21 + 0xcac),
                   (int)*(short *)(iVar15 + 0xccc),(int)*(short *)(iVar21 + 0xd2c),uVar24,uVar25,
                   param_4);
      }
      else {
        if (uVar25 != 0) {
          iVar22 = iVar22 + 1;
        }
        iVar22 = iVar22 * 2;
        if (uVar24 != 0) {
          iVar22 = iVar22 + 1;
        }
        (**(code **)(param_1 + (iVar22 + 0x648) * 4 + 8))
                  (iVar17,uVar4,iVar33,iVar10,iVar30,param_5,uVar24,uVar25,param_4);
      }
      iVar15 = *(int *)(*local_84 + 0x24);
      iVar10 = *(int *)(*local_7c + 0x24);
      iVar17 = *(int *)(param_1 + 0x88);
      if (*(int *)(param_1 + 0x968) == 1) {
        bVar39 = *(char *)(*(int *)(param_1 + 0xb8) + 0x25) != '\0';
      }
      else if (*(int *)(param_1 + 0x968) == 0) {
        bVar39 = *(char *)(*(int *)(param_1 + 0xb8) + 0x26) != '\0';
      }
      else {
        bVar39 = false;
      }
      iVar22 = *(int *)(param_1 + 0xb4);
      uVar12 = *(uint *)(iVar22 + 0x3374);
      uVar29 = *(uint *)(iVar22 + 0x3380);
      uVar25 = uVar12 + 2;
      iVar23 = ((int)sStack_30 >> (uVar25 & 0xff)) + iVar20;
      iVar31 = ((int)local_34 >> (uVar25 & 0xff)) + iVar20;
      uVar24 = uVar29 + 2;
      uVar5 = *(uint *)(iVar22 + 0x38);
      iVar30 = ((int)sStack_32 >> (uVar24 & 0xff)) + iVar28;
      bVar40 = iVar30 == 1;
      iVar21 = iVar30 + -1;
      if (iVar30 >= 2) {
        bVar40 = iVar31 == 0;
        iVar21 = iVar31;
      }
      iVar33 = iVar28 + ((int)sStack_2e >> (uVar24 & 0xff));
      uVar24 = (1 << (uVar24 & 0xff)) - 1;
      uVar25 = (1 << (uVar25 & 0xff)) - 1;
      uVar32 = (int)local_34 & uVar25;
      uVar14 = (int)sStack_32 & uVar24;
      uVar24 = uVar24 & (int)sStack_2e;
      uVar25 = uVar25 & (int)sStack_30;
      bVar3 = (&DAT_00447280)[iVar18];
      iVar35 = *(int *)(*local_84 + 4) + iVar30 * iVar15 + (iVar31 << (uVar5 & 0xff));
      iVar27 = *(int *)(*local_7c + 4) + iVar33 * iVar10 + (iVar23 << (uVar5 & 0xff));
      iVar6 = uVar24 << (1 - uVar29 & 0xff);
      iVar38 = *(int *)(iVar22 + 0x3344) >> (uVar29 & 0xff);
      iVar22 = *(int *)(iVar22 + 0x3340) >> (uVar12 & 0xff);
      iVar26 = uVar25 << (1 - uVar12 & 0xff);
      if (((bVar40 || iVar21 < 0 != (iVar30 < 2 && SBORROW4(iVar30,1))) ||
          ((iVar22 - iVar18) + -2 <= iVar31)) || ((iVar38 - iVar34) + -2 <= iVar30)) {
        iVar11 = 1 << (uVar5 & 0xff);
        iVar21 = 0x50 << (uVar5 & 0xff);
        iVar7 = iVar35 - (iVar15 + iVar11);
        iVar35 = iVar21 + iVar11 + iVar17 + 0x140;
        (**(code **)(param_1 + 0x1da8))
                  (iVar17 + 0x140,iVar7,iVar21,iVar15,iVar18 + 3,iVar34 + 3,iVar31 + -1,iVar30 + -1,
                   iVar22,iVar38);
      }
      else {
        iVar21 = iVar15;
      }
      bVar40 = iVar33 == 1;
      iVar15 = iVar33 + -1;
      if (iVar33 >= 2) {
        bVar40 = iVar23 == 0;
        iVar15 = iVar23;
      }
      if (((bVar40 || iVar15 < 0 != (iVar33 < 2 && SBORROW4(iVar33,1))) ||
          ((iVar22 - iVar18) + -2 <= iVar23)) || ((iVar38 - iVar34) + -2 <= iVar33)) {
        uVar5 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x38);
        iVar30 = 1 << (uVar5 & 0xff);
        iVar31 = 0x50 << (uVar5 & 0xff);
        iVar15 = iVar27 - (iVar10 + iVar30);
        iVar27 = iVar31 + iVar30 + iVar17 + 0x2da0;
        (**(code **)(param_1 + 0x1da8))
                  (iVar17 + 0x2da0,iVar15,iVar31,iVar10,iVar18 + 3,iVar34 + 3,iVar23 + -1,
                   iVar33 + -1,iVar22,iVar38);
        iVar10 = iVar31;
      }
      iVar22 = (uint)bVar3 * 2;
      iVar17 = iVar17 + 0x5a00;
      iVar15 = iVar22;
      if (uVar14 != 0) {
        iVar15 = iVar22 + 1;
      }
      iVar15 = iVar15 * 2;
      if (uVar32 != 0) {
        iVar15 = iVar15 + 1;
      }
      (**(code **)(param_1 + (iVar15 + 0x698) * 4 + 8))
                (iVar17,iVar35,iVar21,iVar34,uVar32 << (1 - uVar12 & 0xff),
                 uVar14 << (1 - uVar29 & 0xff),iVar18);
      if (bVar39) {
        iVar15 = iVar22;
        if (uVar24 != 0) {
          iVar15 = iVar22 + 1;
        }
        iVar15 = iVar15 * 2;
        iVar21 = param_1 + local_2c * 4;
        if (uVar25 != 0) {
          iVar15 = iVar15 + 1;
        }
        iVar23 = param_1 + local_2b * 4;
        (**(code **)(param_1 + (iVar15 + 0x738) * 4 + 8))
                  (iVar8,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x24),iVar27,iVar10,iVar17,
                   iVar34,(int)*(short *)(param_1 + 0xc0a),(int)*(short *)(iVar21 + 0xc2c),
                   (int)*(short *)(iVar23 + 0xc6c),(int)*(short *)(iVar21 + 0xcec),
                   (int)*(short *)(iVar23 + 0xd4c),iVar26,iVar6,iVar18);
      }
      else {
        iVar15 = iVar22;
        if (uVar24 != 0) {
          iVar15 = iVar22 + 1;
        }
        iVar15 = iVar15 * 2;
        if (uVar25 != 0) {
          iVar15 = iVar15 + 1;
        }
        (**(code **)(param_1 + (iVar15 + 0x710) * 4 + 8))
                  (iVar8,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x24),iVar27,iVar10,iVar17,
                   iVar34,iVar26,iVar6,iVar18);
      }
      iVar10 = *(int *)(*local_84 + 0x28);
      iVar8 = *(int *)(*local_7c + 0x28);
      iVar15 = *(int *)(param_1 + 0x88);
      if (*(int *)(param_1 + 0x968) == 1) {
        bVar39 = *(char *)(*(int *)(param_1 + 0xb8) + 0x25) != '\0';
      }
      else if (*(int *)(param_1 + 0x968) == 0) {
        bVar39 = *(char *)(*(int *)(param_1 + 0xb8) + 0x26) != '\0';
      }
      else {
        bVar39 = false;
      }
      iVar23 = *(int *)(param_1 + 0xb4);
      uVar5 = *(uint *)(iVar23 + 0x3374);
      uVar25 = *(uint *)(iVar23 + 0x3380);
      uVar29 = uVar5 + 2;
      uVar24 = uVar25 + 2;
      iVar30 = ((int)local_34 >> (uVar29 & 0xff)) + iVar20;
      iVar20 = ((int)sStack_30 >> (uVar29 & 0xff)) + iVar20;
      uVar12 = *(uint *)(iVar23 + 0x38);
      iVar21 = ((int)sStack_32 >> (uVar24 & 0xff)) + iVar28;
      uVar29 = (1 << (uVar29 & 0xff)) - 1;
      bVar40 = iVar21 == 1;
      iVar17 = iVar21 + -1;
      if (iVar21 >= 2) {
        bVar40 = iVar30 == 0;
        iVar17 = iVar30;
      }
      uVar14 = (int)local_34 & uVar29;
      iVar28 = ((int)sStack_2e >> (uVar24 & 0xff)) + iVar28;
      uVar24 = (1 << (uVar24 & 0xff)) - 1;
      uVar32 = (int)sStack_32 & uVar24;
      uVar29 = uVar29 & (int)sStack_30;
      uVar24 = uVar24 & (int)sStack_2e;
      iVar6 = *(int *)(*local_84 + 8) + iVar21 * iVar10 + (iVar30 << (uVar12 & 0xff));
      iVar26 = *(int *)(*local_7c + 8) + iVar28 * iVar8 + (iVar20 << (uVar12 & 0xff));
      iVar33 = *(int *)(iVar23 + 0x3340) >> (uVar5 & 0xff);
      iVar31 = uVar24 << (1 - uVar25 & 0xff);
      iVar38 = *(int *)(iVar23 + 0x3344) >> (uVar25 & 0xff);
      iVar23 = uVar29 << (1 - uVar5 & 0xff);
      if (((bVar40 || iVar17 < 0 != (iVar21 < 2 && SBORROW4(iVar21,1))) ||
          ((iVar33 - iVar18) + -2 <= iVar30)) || ((iVar38 - iVar34) + -2 <= iVar21)) {
        iVar35 = 1 << (uVar12 & 0xff);
        iVar17 = 0x50 << (uVar12 & 0xff);
        iVar27 = iVar6 - (iVar10 + iVar35);
        iVar6 = iVar17 + iVar35 + iVar15 + 0x140;
        (**(code **)(param_1 + 0x1da8))
                  (iVar15 + 0x140,iVar27,iVar17,iVar10,iVar18 + 3,iVar34 + 3,iVar30 + -1,iVar21 + -1
                   ,iVar33,iVar38);
      }
      else {
        iVar17 = iVar10;
      }
      bVar40 = iVar28 == 1;
      iVar10 = iVar28 + -1;
      if (iVar28 >= 2) {
        bVar40 = iVar20 == 0;
        iVar10 = iVar20;
      }
      if (((bVar40 || iVar10 < 0 != (iVar28 < 2 && SBORROW4(iVar28,1))) ||
          ((iVar33 - iVar18) + -2 <= iVar20)) || ((iVar38 - iVar34) + -2 <= iVar28)) {
        uVar12 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x38);
        iVar21 = 1 << (uVar12 & 0xff);
        iVar30 = 0x50 << (uVar12 & 0xff);
        iVar10 = iVar26 - (iVar8 + iVar21);
        iVar26 = iVar30 + iVar21 + iVar15 + 0x2da0;
        (**(code **)(param_1 + 0x1da8))
                  (iVar15 + 0x2da0,iVar10,iVar30,iVar8,iVar18 + 3,iVar34 + 3,iVar20 + -1,iVar28 + -1
                   ,iVar33,iVar38);
        iVar8 = iVar30;
      }
      iVar10 = iVar22;
      if (uVar32 != 0) {
        iVar10 = iVar22 + 1;
      }
      iVar15 = iVar15 + 0x5a00;
      iVar10 = iVar10 * 2;
      if (uVar14 != 0) {
        iVar10 = iVar10 + 1;
      }
      (**(code **)(param_1 + (iVar10 + 0x698) * 4 + 8))
                (iVar15,iVar6,iVar17,iVar34,uVar14 << (1 - uVar5 & 0xff),
                 uVar32 << (1 - uVar25 & 0xff),iVar18);
      if (bVar39) {
        if (uVar24 != 0) {
          iVar22 = iVar22 + 1;
        }
        iVar22 = iVar22 * 2;
        if (uVar29 != 0) {
          iVar22 = iVar22 + 1;
        }
        iVar10 = param_1 + local_2c * 4;
        iVar17 = param_1 + local_2b * 4;
        (**(code **)(param_1 + (iVar22 + 0x738) * 4 + 8))
                  (iVar9,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x28),iVar26,iVar8,iVar15,iVar34
                   ,(int)*(short *)(param_1 + 0xc0a),(int)*(short *)(iVar10 + 0xc2e),
                   (int)*(short *)(iVar17 + 0xc6e),(int)*(short *)(iVar10 + 0xcee),
                   (int)*(short *)(iVar17 + 0xd4e),iVar23,iVar31,iVar18);
      }
      else {
        if (uVar24 != 0) {
          iVar22 = iVar22 + 1;
        }
        iVar22 = iVar22 * 2;
        if (uVar29 != 0) {
          iVar22 = iVar22 + 1;
        }
        (**(code **)(param_1 + (iVar22 + 0x710) * 4 + 8))
                  (iVar9,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x28),iVar26,iVar8,iVar15,iVar34
                   ,iVar23,iVar31,iVar18);
      }
    }
    return;
  }
  iVar18 = param_1 + local_2b * 2;
  uVar24 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x3374);
  uVar12 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x3380);
  iVar28 = param_4 >> (uVar24 & 0xff);
  iVar34 = param_5 >> (uVar12 & 0xff);
  iVar15 = param_3 >> (uVar12 & 0xff);
  iVar10 = param_2 >> (uVar24 & 0xff);
  uVar36 = 1;
  FUN_001b5434(param_1,iVar17,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x20),
               *(undefined4 *)*local_7c,((undefined4 *)*local_7c)[8],(int)sStack_30,(int)sStack_2e,
               param_2,param_3,param_4,param_5,(int)*(short *)(iVar18 + 0xcac),
               (int)*(short *)(iVar18 + 0xd2c));
  iVar17 = param_1 + local_2b * 4;
  FUN_001b45e0(param_1,iVar8,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x24),
               *(undefined4 *)(*local_7c + 4),*(undefined4 *)(*local_7c + 0x24),1,iVar10,iVar15,
               iVar28,iVar34,&local_34,(int)*(short *)(iVar17 + 0xc6c),
               (int)*(short *)(iVar17 + 0xd4c));
  iVar17 = *local_7c;
  iVar8 = param_1 + local_2b * 4;
  uVar37 = *(undefined4 *)(iVar17 + 8);
  sVar1 = *(short *)(iVar8 + 0xd4e);
  sVar2 = *(short *)(iVar8 + 0xc6e);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x28);
LAB_001b6eba:
  FUN_001b45e0(param_1,iVar9,uVar4,uVar37,*(undefined4 *)(iVar17 + 0x28),uVar36,iVar10,iVar15,iVar28
               ,iVar34,&local_34,(int)sVar2,(int)sVar1);
  return;
}

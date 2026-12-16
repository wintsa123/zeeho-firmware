// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028f984、FUN_0028fb0c、FUN_0028fefc、FUN_003e0668，操作全局量 LAB_00290afe、LAB_00290c7e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00290350
// 地址：0x290350
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00290350(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  code *unaff_r9;
  int iVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  bool bVar33;
  int local_ec;
  int *local_e4;
  int local_e0;
  uint local_d8;
  uint local_cc;
  int *local_bc;
  short local_98;
  short local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  byte *local_84;
  byte *local_80;
  undefined2 uStack_7e;
  byte *local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c [3];
  int local_60;
  undefined2 uStack_5e;
  int local_5c [5];
  int *local_48;
  uint local_44;
  code *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_e0 = param_7;
  local_e4 = param_6;
  if (*(int *)(param_1 + 0x26c) != 0) {
    iVar19 = param_5 * 0x20;
    bVar33 = *(int *)(param_1 + 0x164c) != 0;
    uVar3 = param_8;
    if (bVar33) {
      uVar3 = 2;
    }
    iVar16 = *(int *)(param_1 + 0x10b0);
    if (!bVar33) {
      uVar3 = 1;
    }
    iVar6 = (*(int *)(param_1 + iVar19 + 0xdd4) >> (uVar3 & 0xff)) + iVar16 * 0x10;
    iVar20 = (*(int *)(param_1 + iVar19 + 0xdd0) >> (uVar3 & 0xff)) +
             *(uint *)(param_1 + 0x10ac) * 0x10 + 8;
    (**(code **)(param_1 + 0xd08))
              (*(int *)(param_1 + 0x2e0) * (iVar6 + (*(uint *)(param_1 + 0x10ac) & 3) * 4) + iVar20
               + 0x40 + *param_6,*(int *)(param_1 + 0x2e0),4);
    (**(code **)(param_1 + 0xd08))
              (param_6[1] +
               *(int *)(param_1 + 0x2e4) * ((*(uint *)(param_1 + 0x10ac) & 7) + (iVar6 >> 1)) +
               (iVar20 >> 1) + 0x40,param_6[2] - param_6[1],2);
    if ((*(int *)(param_1 + 0x15c4) != 0) && (*(int *)(param_1 + 0x7a8) != 3)) {
      iVar16 = *(int *)(param_1 + 0x10ac);
      iVar19 = *(int *)(param_1 + 0x10b0);
      local_5c[0] = *(int *)(*(int *)(param_1 + 0x660) +
                            (*(int *)(param_1 + 0x2d0) * iVar19 + iVar16) * 8);
      local_cc = 0;
LAB_00290afe:
      uVar1 = local_cc & 1;
      iVar20 = (int)local_cc >> 1;
      iVar7 = iVar20 + 1;
      iVar21 = (uVar1 + 1) * 4;
      iVar6 = *(int *)(param_1 + 0x2e0);
      iVar4 = iVar7 * 0x10 + -0x70;
      local_98 = (short)local_6c[iVar7 * 4 + uVar1];
      uVar25 = (uint)local_98;
      local_86 = *(undefined2 *)((int)local_5c + iVar21 + iVar7 * 0x10 + -2);
      local_96 = *(short *)((int)&local_70 + iVar21 + iVar4 + 0x72);
      uVar9 = (uint)local_96;
      local_8e = *(undefined2 *)((int)&local_70 + uVar1 * 4 + iVar4 + 0x72);
      local_8c = (undefined2)local_5c[iVar7 * 4 + uVar1 + -3];
      local_92 = (&uStack_7e)[iVar7 * 8 + (uVar1 + 1) * 2];
      local_8a = *(undefined2 *)((int)&local_70 + (uVar1 + 2) * 4 + iVar4 + 0x72);
      puVar10 = (undefined1 *)(param_2 + (iVar6 * iVar20 + uVar1) * 8);
      local_94 = *(undefined2 *)(&local_7c + iVar7 * 4 + uVar1);
      local_88 = (undefined2)local_5c[iVar7 * 4 + uVar1];
      iVar4 = *param_6;
      local_90 = *(undefined2 *)(&local_70 + iVar7 * 4 + uVar1);
      uVar11 = 0;
      uVar3 = uVar9;
      psVar22 = &local_98;
      uVar27 = uVar25;
      do {
        if (((uVar11 == 0) || (uVar25 != uVar27)) || (uVar9 != uVar3)) {
          uVar2 = (uVar1 + iVar16 * 2) * 8 + ((int)uVar27 >> 1);
          uVar29 = (iVar20 + iVar19 * 2) * 8 + ((int)uVar3 >> 1);
          uVar5 = *(uint *)(param_1 + 600);
          pbVar17 = (byte *)(*(int *)(param_1 + 0x780) +
                            (iVar6 * ((int)uVar11 >> 1) + (uVar11 & 1)) * 8);
          (&local_84)[uVar11] = pbVar17;
          if ((int)uVar2 < -0x10) {
            uVar2 = 0xfffffff0;
          }
          else if ((int)uVar5 <= (int)uVar2) {
            uVar2 = uVar5;
          }
          uVar8 = *(uint *)(param_1 + 0x25c);
          if (uVar5 == uVar2) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar27 & 1;
          }
          if ((int)uVar29 < -0x10) {
            uVar29 = 0xfffffff0;
          }
          else if ((int)uVar8 <= (int)uVar29) {
            uVar29 = uVar8;
          }
          if (uVar8 != uVar29) {
            uVar5 = uVar5 | (uVar3 & 1) << 1;
          }
          iVar7 = *(int *)(param_1 + 0x2d4) - (uVar27 & 1);
          if (iVar7 < 9) {
            uVar27 = 0;
          }
          else {
            uVar27 = iVar7 - 8;
          }
          iVar7 = iVar6 * uVar29 + uVar2 + iVar4;
          if (uVar27 < uVar2) {
LAB_00290c7e:
            (**(code **)(param_1 + 0xd04))
                      (*(undefined4 *)(param_1 + 0x778),iVar7,iVar6,iVar6,9,9,uVar2,uVar29,
                       *(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d8));
            iVar7 = *(int *)(param_1 + 0x778);
            iVar6 = *(int *)(param_1 + 0x2e0);
          }
          else {
            iVar21 = *(int *)(param_1 + 0x2d8) - (uVar3 & 1);
            if (iVar21 < 9) {
              uVar3 = 0;
            }
            else {
              uVar3 = iVar21 - 8;
            }
            if (uVar3 < uVar29) goto LAB_00290c7e;
          }
          (**(code **)(param_7 + uVar5 * 4 + 0x10))(pbVar17,iVar7,iVar6,8);
          iVar6 = *(int *)(param_1 + 0x2e0);
        }
        else {
          (&local_84)[uVar11] = local_84;
        }
        if (uVar11 == 4) goto LAB_00290d12;
        uVar11 = uVar11 + 1;
        uVar27 = (uint)psVar22[2];
        uVar3 = (uint)psVar22[3];
        psVar22 = psVar22 + 2;
      } while( true );
    }
    if (4 < *(uint *)(param_1 + 0xdcc)) {
      return;
    }
    iVar20 = iVar16 >> 1;
    switch(*(uint *)(param_1 + 0xdcc)) {
    case 1:
      iVar16 = *(int *)(param_1 + 0x10ac);
      iVar20 = *(int *)(param_1 + 0x10b0);
      if (*(int *)(param_1 + 0x164c) == 0) {
        iVar19 = iVar19 + param_1;
        uVar3 = 0;
        do {
          uVar25 = uVar3 & 1;
          iVar4 = *(int *)(param_1 + 0x2e0);
          uVar2 = *(uint *)(iVar19 + 0xdd4);
          iVar6 = iVar4 * ((int)uVar3 >> 1);
          uVar9 = *(uint *)(iVar19 + 0xdd0);
          uVar1 = ((int)uVar2 >> 1) + (iVar20 * 2 + ((int)uVar3 >> 1)) * 8;
          uVar27 = ((int)uVar9 >> 1) + (uVar25 + iVar16 * 2) * 8;
          uVar11 = *(uint *)(param_1 + 600);
          if ((int)uVar27 < -0x10) {
            uVar27 = 0xfffffff0;
          }
          else if ((int)uVar11 <= (int)uVar27) {
            uVar27 = uVar11;
          }
          uVar29 = *(uint *)(param_1 + 0x25c);
          if (uVar11 == uVar27) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar9 & 1;
          }
          if ((int)uVar1 < -0x10) {
            uVar1 = 0xfffffff0;
          }
          else if ((int)uVar29 <= (int)uVar1) {
            uVar1 = uVar29;
          }
          bVar33 = uVar29 != uVar1;
          if (bVar33) {
            uVar29 = (uVar2 & 1) << 1;
          }
          if (bVar33) {
            uVar11 = uVar11 | uVar29;
          }
          iVar7 = *(int *)(param_1 + 0x2d4) - (uVar9 & 1);
          if (iVar7 < 9) {
            uVar9 = 0;
          }
          else {
            uVar9 = iVar7 - 8;
          }
          iVar7 = *param_6 + uVar1 * iVar4 + uVar27;
          if (uVar9 < uVar27) {
LAB_00291708:
            (**(code **)(param_1 + 0xd04))
                      (*(undefined4 *)(param_1 + 0x778),iVar7,iVar4,iVar4,9,9,uVar27,uVar1,
                       *(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d8));
            iVar7 = *(int *)(param_1 + 0x778);
            iVar4 = *(int *)(param_1 + 0x2e0);
          }
          else {
            iVar21 = *(int *)(param_1 + 0x2d8) - (uVar2 & 1);
            if (iVar21 < 9) {
              uVar9 = 0;
            }
            else {
              uVar9 = iVar21 - 8;
            }
            if (uVar9 < uVar1) goto LAB_00291708;
          }
          uVar3 = uVar3 + 1;
          iVar19 = iVar19 + 8;
          (**(code **)(param_7 + uVar11 * 4 + 0x10))(param_2 + (iVar6 + uVar25) * 8,iVar7,iVar4,8);
        } while (uVar3 != 4);
      }
      else {
        uVar3 = 0;
        iVar19 = iVar19 + param_1;
        do {
          iVar6 = (int)uVar3 >> 1;
          uVar2 = *(uint *)(iVar19 + 0xdd4);
          iVar4 = (uVar3 & 1) * 8;
          uVar25 = *(uint *)(iVar19 + 0xdd0) & 3;
          uVar27 = iVar16 * 0x10 + ((int)*(uint *)(iVar19 + 0xdd0) >> 2) + iVar4;
          uVar11 = (uVar2 & 3) << 2;
          uVar9 = *(uint *)(param_1 + 600);
          uVar1 = iVar20 * 0x10 + ((int)uVar2 >> 2) + iVar6 * 8;
          if ((int)uVar27 < -0x10) {
            uVar27 = 0xfffffff0;
          }
          else if ((int)uVar9 <= (int)uVar27) {
            uVar27 = uVar9;
          }
          local_d8 = uVar11 | uVar25;
          if (uVar9 == uVar27) {
            local_d8 = uVar11;
          }
          uVar9 = *(uint *)(param_1 + 0x25c);
          if ((int)uVar1 < -0x10) {
            uVar1 = 0xfffffff0;
          }
          else if ((int)uVar9 <= (int)uVar1) {
            uVar1 = uVar9;
          }
          iVar7 = *(int *)(param_1 + 0x2e0);
          uVar11 = uVar9;
          if (uVar9 == uVar1) {
            uVar11 = local_d8;
          }
          if (uVar9 == uVar1) {
            local_d8 = uVar11 & 0xfffffff3;
          }
          iVar13 = *(int *)(param_1 + 0x2d4) - uVar25;
          iVar21 = iVar7 * uVar1 + uVar27 + *param_6;
          if (iVar13 < 9) {
            uVar9 = 0;
          }
          else {
            uVar9 = iVar13 - 8;
          }
          if (uVar9 < uVar27) {
LAB_0029095a:
            (**(code **)(param_1 + 0xd04))
                      (*(undefined4 *)(param_1 + 0x778),iVar21,iVar7,iVar7,9,9,uVar27,uVar1,
                       *(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d8));
            iVar21 = *(int *)(param_1 + 0x778);
            iVar7 = *(int *)(param_1 + 0x2e0);
          }
          else {
            iVar13 = *(int *)(param_1 + 0x2d8) - (uVar2 & 3);
            if (iVar13 < 9) {
              uVar9 = 0;
            }
            else {
              uVar9 = iVar13 - 8;
            }
            if (uVar9 < uVar1) goto LAB_0029095a;
          }
          uVar3 = uVar3 + 1;
          iVar19 = iVar19 + 8;
          (**(code **)(param_8 + local_d8 * 4 + 0x40))(param_2 + iVar4 + iVar7 * iVar6 * 8,iVar21);
        } while (uVar3 != 4);
      }
LAB_002915a8:
      FUN_0028f984(param_1,param_3,param_4,param_6);
      return;
    case 2:
      iVar16 = 0;
      iVar19 = iVar19 + param_1;
      piVar23 = (int *)(param_1 + (param_5 + 0x1c2) * 8);
      do {
        if ((((*(int *)(param_1 + 0x1738) != *piVar23 + 1) && (*(int *)(param_1 + 0x7a8) != 3)) &&
            (*(int *)(param_1 + 0x1780) == 0)) || (piVar30 = param_6, *param_6 == 0)) {
          piVar30 = (int *)**(undefined4 **)(param_1 + 0x720);
        }
        iVar6 = *(int *)(iVar19 + 0xdd4) + iVar16;
        iVar16 = iVar16 + 0x10;
        FUN_0028fb0c(param_1,param_2,param_3,param_4,*piVar23,piVar30,param_7,
                     *(undefined4 *)(iVar19 + 0xdd0),iVar6,8,iVar20);
        iVar6 = *(int *)(param_1 + 0x2e4) * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
        param_2 = param_2 + *(int *)(param_1 + 0x2e0) * 0x10;
        param_3 = param_3 + iVar6;
        param_4 = param_4 + iVar6;
        iVar19 = iVar19 + 8;
        piVar23 = piVar23 + 1;
      } while (iVar16 != 0x20);
      return;
    case 3:
      if (*(int *)(param_1 + 0x1738) == 3) {
        if (*(int *)(param_1 + 0x164c) == 0) {
          iVar19 = iVar19 + param_1;
          FUN_0028fefc(param_1,param_2,param_3,param_4,0,
                       *(undefined4 *)(param_1 + (param_5 + 0x1c2) * 8),param_6,param_7,
                       *(undefined4 *)(iVar19 + 0xdd0),*(undefined4 *)(iVar19 + 0xdd4),iVar16);
          FUN_0028fefc(param_1,param_2,param_3,param_4,1,
                       *(undefined4 *)(param_1 + param_5 * 8 + 0xe14),param_6,param_7,
                       *(undefined4 *)(iVar19 + 0xdd8),*(undefined4 *)(iVar19 + 0xddc),iVar16);
          return;
        }
        local_d8 = iVar19 + param_1;
        bVar33 = false;
        local_bc = (int *)(param_1 + (param_5 + 0x1c2) * 8);
        while( true ) {
          iVar13 = *(int *)(param_1 + 0x2e0);
          uVar1 = *(uint *)(local_d8 + 0xdd4);
          uVar11 = *(uint *)(local_d8 + 0xdd0);
          iVar16 = *(int *)(param_1 + 0x2e4) * 2;
          uVar3 = (int)uVar1 >> 2;
          uVar27 = uVar11 - ((int)uVar11 >> 0x1f);
          uVar29 = (uVar27 & 3) >> 1;
          uVar27 = (int)uVar27 >> 2;
          uVar25 = ((int)uVar11 >> 2) + *(int *)(param_1 + 0x10ac) * 0x10;
          uVar9 = (uVar1 & 3) >> 1;
          iVar4 = iVar13 * 2;
          iVar20 = *(int *)(param_1 + 0x10ac) * 8 + ((int)(uVar29 | uVar27) >> 1);
          iVar21 = *(int *)(param_1 + 0x10b0) * 4 + ((int)(uVar3 | uVar9) >> 1);
          uVar2 = uVar3 + *(int *)(param_1 + 0x10b0) * 8;
          iVar19 = iVar21 * iVar16 + iVar20;
          iVar7 = *param_6 + iVar4 * uVar2 + uVar25;
          iVar6 = *(int *)(param_1 + 0x2d4) - (uVar11 & 3);
          if (iVar6 < 0x11) {
            uVar5 = 0;
          }
          else {
            uVar5 = iVar6 - 0x10;
          }
          local_ec = param_6[1] + iVar19;
          iVar19 = iVar19 + param_6[2];
          iVar6 = *local_bc;
          if ((uVar5 < uVar25) ||
             (uVar5 = ((*(int *)(param_1 + 0x2d8) >> 1) - (uVar1 & 3)) - 8,
             (uVar5 & ~((int)uVar5 >> 0x1f)) < uVar2)) {
            iVar21 = iVar21 * 2;
            (**(code **)(param_1 + 0xd04))
                      (*(undefined4 *)(param_1 + 0x778),iVar7,iVar13,iVar13,0x11,0x12,uVar25,
                       uVar2 * 2,*(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d8));
            iVar7 = *(int *)(param_1 + 0x778);
            iVar13 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar7;
            iVar15 = *(int *)(param_1 + 0x2e4);
            iVar26 = iVar15 * 9 + iVar13;
            (**(code **)(param_1 + 0xd04))
                      (iVar13,local_ec,iVar15,iVar15,9,10,iVar20,iVar21,
                       *(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
            (**(code **)(param_1 + 0xd04))
                      (iVar26,iVar19,*(undefined4 *)(param_1 + 0x2e4),
                       *(undefined4 *)(param_1 + 0x2e4),9,10,iVar20,iVar21,
                       *(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
            iVar19 = iVar26;
            local_ec = iVar13;
          }
          if (bVar33) {
            iVar20 = *(int *)(param_1 + 0x2e0) + param_2;
            iVar21 = param_4 + *(int *)(param_1 + 0x2e4);
            iVar13 = param_3 + *(int *)(param_1 + 0x2e4);
          }
          else {
            iVar20 = param_2;
            iVar21 = param_4;
            iVar13 = param_3;
          }
          if (iVar6 != 0) {
            iVar7 = iVar7 + *(int *)(param_1 + 0x2e0);
            iVar19 = iVar19 + *(int *)(param_1 + 0x2e4);
            local_ec = local_ec + *(int *)(param_1 + 0x2e4);
          }
          iVar6 = param_8 + ((uVar1 & 3) << 2 | uVar11 & 3) * 4;
          iVar15 = param_7 + ((uVar3 & 1 | uVar9) << 1 | uVar29 | uVar27 & 1) * 4;
          (**(code **)(iVar6 + 0x40))(iVar20,iVar7,iVar4);
          local_d8 = local_d8 + 8;
          (**(code **)(iVar6 + 0x40))(iVar20 + 8,iVar7 + 8,iVar4);
          (**(code **)(iVar15 + 0x10))(iVar21,iVar19,iVar16,4);
          (**(code **)(iVar15 + 0x10))(iVar13,local_ec,iVar16,4);
          if (bVar33) break;
          bVar33 = true;
          local_bc = local_bc + 1;
        }
        return;
      }
      iVar19 = *(int *)(param_1 + (param_5 + 0x1c2) * 8);
      if ((((*(int *)(param_1 + 0x1738) != iVar19 + 1) && (*(int *)(param_1 + 0x7a8) != 3)) &&
          (*(int *)(param_1 + 0x1780) == 0)) || (*param_6 == 0)) {
        local_e4 = (int *)**(undefined4 **)(param_1 + 0x720);
      }
      goto LAB_00290468;
    case 4:
      iVar6 = *(int *)(param_1 + 0x1738);
      if (iVar6 == 3) {
        iVar19 = iVar19 + param_1;
        uVar3 = 0;
        iVar20 = iVar19;
        uVar27 = 0;
        while( true ) {
          while( true ) {
            uVar1 = uVar3;
            FUN_0028fefc(param_1,param_2,param_3,param_4,uVar1,uVar27 ^ uVar1,param_6,local_e0,
                         *(undefined4 *)(iVar20 + 0xdd0),*(undefined4 *)(iVar20 + 0xdd4),iVar16);
            if (uVar1 != 0) break;
            uVar3 = 1;
            iVar20 = iVar20 + 8;
          }
          iVar19 = iVar19 + 0x10;
          if (uVar27 != 0) break;
          uVar3 = 0;
          iVar20 = iVar19;
          uVar27 = uVar1;
          local_e0 = param_1 + 0x860;
        }
        return;
      }
      if (*param_6 == 0) {
        local_e4 = (int *)**(undefined4 **)(param_1 + 0x720);
      }
      iVar16 = 0;
      iVar19 = iVar19 + param_1;
      while( true ) {
        iVar4 = iVar16 + 1;
        FUN_0028fb0c(param_1,param_2,param_3,param_4,iVar4 != iVar6,local_e4,param_7,
                     *(undefined4 *)(iVar19 + 0xdd0),*(undefined4 *)(iVar19 + 0xdd4),0x10,iVar20);
        iVar16 = 1;
        if (*(int *)(param_1 + 0x1780) == 0) {
          local_e4 = (int *)**(undefined4 **)(param_1 + 0x720);
        }
        if (iVar4 == 2) break;
        iVar6 = *(int *)(param_1 + 0x1738);
        iVar19 = iVar19 + 0x10;
        param_7 = param_1 + 0x860;
      }
      return;
    }
    if (*(int *)(param_1 + 0x1644) == 0) {
      if (*(int *)(param_1 + 0x164c) != 0) {
        iVar16 = *(int *)(param_1 + 0x2e0);
        iVar20 = *(int *)(param_1 + 0x2e4);
        uVar9 = *(uint *)(iVar19 + param_1 + 0xdd4);
        uVar3 = *(uint *)(iVar19 + param_1 + 0xdd0);
        uVar1 = ((int)uVar9 >> 2) + *(int *)(param_1 + 0x10b0) * 0x10;
        uVar27 = ((int)uVar3 >> 2) + *(int *)(param_1 + 0x10ac) * 0x10;
        if (*(int *)(param_1 + 0x2a4) << 0x17 < 0) {
          uVar11 = *(int *)(&DAT_004a9eb4 + (uVar3 & 7) * 4) + ((int)uVar3 >> 1);
          uVar25 = *(int *)(&DAT_004a9eb4 + (uVar9 & 7) * 4) + ((int)uVar9 >> 1);
        }
        else if (*(int *)(param_1 + 0x2a4) << 0x19 < 0) {
          uVar11 = uVar3 & 1 | (int)uVar3 >> 1;
          uVar25 = uVar9 & 1 | (int)uVar9 >> 1;
        }
        else {
          uVar11 = (int)uVar3 / 2;
          uVar25 = (int)uVar9 / 2;
        }
        iVar4 = *(int *)(param_1 + 0x10ac) * 8 + ((int)(uVar11 & 1 | (int)uVar11 >> 1) >> 1);
        iVar19 = *(int *)(param_1 + 0x10b0) * 8 + ((int)(uVar25 & 1 | (int)uVar25 >> 1) >> 1);
        iVar6 = iVar19 * iVar20 + iVar4;
        iVar13 = param_6[1] + iVar6;
        iVar6 = param_6[2] + iVar6;
        iVar7 = *(int *)(param_1 + 0x2d4) - (uVar3 & 3);
        iVar21 = iVar16 * uVar1 + uVar27 + *param_6;
        if (iVar7 < 0x11) {
          uVar2 = 0;
        }
        else {
          uVar2 = iVar7 - 0x10;
        }
        if ((uVar2 < uVar27) ||
           (uVar2 = (*(int *)(param_1 + 0x2d8) - (uVar9 & 3)) - 0x10,
           (uVar2 & ~((int)uVar2 >> 0x1f)) < uVar1)) {
          (**(code **)(param_1 + 0xd04))
                    (*(undefined4 *)(param_1 + 0x778),iVar21,iVar16,iVar16,0x11,0x11,uVar27,uVar1,
                     *(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d8));
          iVar21 = *(int *)(param_1 + 0x778);
          iVar26 = *(int *)(param_1 + 0x2e4);
          iVar15 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar21;
          iVar7 = iVar26 * 9 + iVar15;
          (**(code **)(param_1 + 0xd04))
                    (iVar15,iVar13,iVar26,iVar26,9,9,iVar4,iVar19,*(int *)(param_1 + 0x2d4) >> 1,
                     *(int *)(param_1 + 0x2d8) >> 1);
          (**(code **)(param_1 + 0xd04))
                    (iVar7,iVar6,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9
                     ,9,iVar4,iVar19,*(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
        }
        else {
          iVar7 = iVar6;
          iVar15 = iVar13;
        }
        param_7 = param_7 + (uVar11 & 1 | (int)uVar11 >> 1 & 1U |
                            (uVar25 & 1 | (int)uVar25 >> 1 & 1U) << 1) * 4;
        (**(code **)(param_8 + ((uVar9 & 3) << 2 | uVar3 & 3) * 4))(param_2,iVar21,iVar16);
        (**(code **)(param_7 + 0x10))(param_4,iVar7,iVar20,8);
                    /* WARNING: Could not recover jumptable at 0x00291d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_7 + 0x10))(param_3,iVar15,iVar20,8);
        return;
      }
      if ((*(int *)(param_1 + 0x1700) == 0) || (*(int *)(param_1 + 0x280) != 0x13)) {
        FUN_0028fb0c(param_1,param_2,param_3,param_4,0,param_6,param_7,
                     *(undefined4 *)(iVar19 + param_1 + 0xdd0),
                     *(undefined4 *)(iVar19 + param_1 + 0xdd4),0x10,iVar16);
        return;
      }
      FUN_003e0668(param_1,param_2,param_3,param_4,param_6,param_7,
                   *(undefined4 *)(iVar19 + param_1 + 0xdd0),
                   *(undefined4 *)(iVar19 + param_1 + 0xdd4),0x10);
      return;
    }
LAB_002905f2:
    if (*(int *)(param_1 + 0x1620) != 1) {
      local_48 = (int *)(param_1 + 0x1640);
      local_6c[2] = *local_48;
      local_70 = *(int *)(param_1 + 0x1634);
      local_6c[1] = *(int *)(param_1 + 0x163c);
      local_6c[0] = *(int *)(param_1 + 0x1638);
      local_5c[3] = 1 << (*(int *)(param_1 + 0x1654) * 2 + 1U & 0xff);
      uVar14 = *(undefined4 *)(param_1 + 0x2e0);
      local_60 = *(int *)(param_1 + 0x1654) + 1;
      local_34 = *(int *)(param_1 + 0x10b0) * local_6c[0];
      local_5c[2] = *(undefined4 *)(param_1 + 0x2d8);
      iVar16 = *(int *)(param_1 + 0x1628) + local_6c[1] * *(int *)(param_1 + 0x10ac) * 0x10 +
               local_6c[2] * *(int *)(param_1 + 0x10b0) * 0x10;
      local_5c[0] = local_5c[3] - *(int *)(param_1 + 0x10a8);
      local_5c[1] = *(undefined4 *)(param_1 + 0x2d4);
      iVar20 = *param_6;
      iVar19 = *(int *)(param_1 + 0x1624) + *(int *)(param_1 + 0x10ac) * local_70 * 0x10 +
               local_34 * 0x10;
      local_40 = *(code **)(param_1 + 0xb54);
      local_44 = *(undefined4 *)(param_1 + 0x2e4);
      local_78 = iVar19;
      local_74 = iVar16;
      local_5c[4] = local_60;
      local_3c = param_3;
      local_38 = param_4;
      local_30 = local_5c[2];
      local_2c = local_5c[1];
      (*local_40)(param_2,iVar20,uVar14,0x10);
      local_6c[1] = *(int *)(param_1 + 0x163c);
      local_70 = *(int *)(param_1 + 0x1634);
      local_5c[2] = *(undefined4 *)(param_1 + 0x2d8);
      local_6c[2] = *local_48;
      local_74 = iVar16 + local_6c[1] * 8;
      local_5c[1] = *(undefined4 *)(param_1 + 0x2d4);
      local_78 = iVar19 + local_70 * 8;
      local_6c[0] = *(int *)(param_1 + 0x1638);
      local_60 = local_5c[4];
      local_5c[0] = local_5c[3] - *(int *)(param_1 + 0x10a8);
      local_40 = (code *)local_5c[1];
      (**(code **)(param_1 + 0xb54))(param_2 + 8,iVar20,uVar14,0x10);
      iVar19 = local_3c;
      local_6c[1] = *(int *)(param_1 + 0x163c);
      local_70 = *(int *)(param_1 + 0x1634);
      local_6c[2] = *local_48;
      local_34 = *(int *)(param_1 + 0x1630) + local_6c[1] * *(int *)(param_1 + 0x10ac) * 8;
      local_6c[0] = *(int *)(param_1 + 0x1638);
      local_3c = *(int *)(param_1 + 0x162c) + *(int *)(param_1 + 0x10ac) * local_70 * 8;
      local_5c[0] = local_5c[3] - *(int *)(param_1 + 0x10a8);
      local_5c[2] = *(int *)(param_1 + 0x2d8) >> 1;
      local_60 = local_5c[4];
      local_5c[1] = *(int *)(param_1 + 0x2d4) >> 1;
      iVar16 = local_34 + local_6c[2] * *(int *)(param_1 + 0x10b0) * 8;
      iVar20 = local_3c + *(int *)(param_1 + 0x10b0) * local_6c[0] * 8;
      local_78 = iVar20;
      local_74 = iVar16;
      local_40 = (code *)local_6c[1];
      (**(code **)(param_1 + 0xb54))(iVar19,param_6[1],local_44,8);
      local_6c[0] = *(int *)(param_1 + 0x1638);
      local_6c[2] = *local_48;
      local_6c[1] = *(undefined4 *)(param_1 + 0x163c);
      local_70 = *(undefined4 *)(param_1 + 0x1634);
      local_5c[2] = *(int *)(param_1 + 0x2d8) >> 1;
      local_5c[0] = local_5c[3] - *(int *)(param_1 + 0x10a8);
      local_60 = local_5c[4];
      local_5c[1] = *(int *)(param_1 + 0x2d4) >> 1;
      local_78 = iVar20;
      local_74 = iVar16;
      (**(code **)(param_1 + 0xb54))(local_38,param_6[2],local_44,8);
      return;
    }
    uVar11 = *(uint *)(param_1 + 0x1628);
    uVar27 = *(int *)(param_1 + 0x1654) + 1;
    uVar3 = (*(int *)(param_1 + 0x1624) >> (uVar27 & 0xff)) + *(int *)(param_1 + 0x10ac) * 0x10;
    uVar9 = 3 - *(int *)(param_1 + 0x1654);
    uVar27 = ((int)uVar11 >> (uVar27 & 0xff)) + *(int *)(param_1 + 0x10b0) * 0x10;
    uVar1 = *(uint *)(param_1 + 600);
    if ((int)uVar3 < -0x10) {
      uVar3 = 0xfffffff0;
    }
    else if ((int)uVar1 <= (int)uVar3) {
      uVar3 = uVar1;
    }
    uVar25 = *(uint *)(param_1 + 0x25c);
    if (uVar1 == uVar3) {
      pcVar12 = (code *)0x0;
    }
    else {
      pcVar12 = (code *)(*(int *)(param_1 + 0x1624) << (uVar9 & 0xff));
    }
    if ((int)uVar27 < -0x10) {
      uVar27 = 0xfffffff0;
    }
    else if ((int)uVar25 <= (int)uVar27) {
      uVar27 = uVar25;
    }
    iVar19 = *(int *)(param_1 + 0x2e0);
    bVar33 = uVar25 != uVar27;
    if (bVar33) {
      uVar11 = uVar11 << (uVar9 & 0xff);
    }
    iVar16 = *(int *)(param_1 + 0x2d4);
    if (bVar33) {
      unaff_r9 = (code *)((uint)pcVar12 | uVar11);
    }
    if (!bVar33) {
      uVar11 = 0;
      unaff_r9 = pcVar12;
    }
    iVar20 = *(int *)(param_1 + 0x2e4);
    local_34 = *param_6 + uVar27 * iVar19 + uVar3;
    local_30 = param_3;
    local_2c = param_4;
    if ((iVar16 < 0x12) || (iVar16 - 0x11U <= uVar3)) {
      iVar6 = *(int *)(param_1 + 0x2d8);
LAB_0028f4cc:
      local_5c[3] = 0x11;
      local_5c[4] = 0x11;
      local_48 = (int *)uVar3;
      local_44 = uVar27;
      local_40 = (code *)iVar16;
      local_3c = iVar6;
      (**(code **)(param_1 + 0xd04))(*(undefined4 *)(param_1 + 0x778),local_34,iVar19,iVar19);
      local_34 = *(int *)(param_1 + 0x778);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x2d8);
      if ((iVar6 < 0x12) || (iVar6 - 0x11U <= uVar27)) goto LAB_0028f4cc;
    }
    if (((uint)unaff_r9 & 7) == 0) {
      uVar3 = ((uint)pcVar12 & 0xf) >> 3 | (int)uVar11 >> 2 & 2U;
      if (*(int *)(param_1 + 0x10a8) == 0) {
        iVar16 = uVar3 + 0x208;
      }
      else {
        iVar16 = uVar3 + 0x228;
      }
      (**(code **)(param_1 + iVar16 * 4))(param_2,local_34,iVar19,0x10);
    }
    else {
      local_48 = (int *)(0x80 - *(int *)(param_1 + 0x10a8));
      unaff_r9 = *(code **)(param_1 + 0xb50);
      local_5c[3] = (uint)pcVar12 & 0xf;
      local_5c[4] = uVar11 & 0xf;
      (*unaff_r9)(param_2,local_34,iVar19,0x10);
      local_48 = (int *)(0x80 - *(int *)(param_1 + 0x10a8));
      local_5c[3] = (uint)pcVar12 & 0xf;
      local_5c[4] = uVar11 & 0xf;
      (**(code **)(param_1 + 0xb50))(param_2 + 8,local_34 + 8,iVar19,0x10);
    }
    uVar3 = *(int *)(param_1 + 0x1654) + 1;
    uVar1 = (*(int *)(param_1 + 0x162c) >> (uVar3 & 0xff)) + *(int *)(param_1 + 0x10ac) * 8;
    uVar9 = 3 - *(int *)(param_1 + 0x1654);
    uVar27 = (*(int *)(param_1 + 0x1630) >> (uVar3 & 0xff)) + *(int *)(param_1 + 0x10b0) * 8;
    uVar3 = *(int *)(param_1 + 600) >> 1;
    if ((int)uVar1 < -8) {
      uVar1 = 0xfffffff8;
    }
    else if ((int)uVar3 <= (int)uVar1) {
      uVar1 = uVar3;
    }
    if (uVar3 == uVar1) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x162c) << (uVar9 & 0xff) & 0xf;
    }
    uVar11 = *(int *)(param_1 + 0x25c) >> 1;
    if ((int)uVar27 < -8) {
      uVar27 = 0xfffffff8;
    }
    else if ((int)uVar11 <= (int)uVar27) {
      uVar27 = uVar11;
    }
    if (uVar11 != uVar27) {
      unaff_r9 = (code *)(*(int *)(param_1 + 0x1630) << (uVar9 & 0xff));
    }
    local_34 = uVar27 * iVar20 + uVar1;
    if (uVar11 != uVar27) {
      uVar9 = (uint)unaff_r9 & 0xf;
    }
    else {
      uVar9 = 0;
    }
    iVar19 = *(int *)(param_1 + 0x2d4) >> 1;
    if ((*(int *)(param_1 + 0x2d4) < 0x14) || (iVar19 - 9U <= uVar1)) {
      iVar16 = *(int *)(param_1 + 0x2d8) >> 1;
    }
    else {
      iVar16 = *(int *)(param_1 + 0x2d8) >> 1;
      if ((0x13 < *(int *)(param_1 + 0x2d8)) && (uVar27 < iVar16 - 9U)) {
        local_48 = (int *)(0x80 - *(int *)(param_1 + 0x10a8));
        local_5c[3] = uVar3;
        local_5c[4] = uVar9;
        (**(code **)(param_1 + 0xb50))(local_30,param_6[1] + local_34,iVar20,8);
        iVar19 = param_6[2] + local_34;
        goto LAB_0028f658;
      }
    }
    local_5c[3] = 9;
    local_5c[4] = 9;
    local_48 = (int *)uVar1;
    local_44 = uVar27;
    local_40 = (code *)iVar19;
    local_3c = iVar16;
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),param_6[1] + local_34,iVar20,iVar20);
    local_48 = (int *)(0x80 - *(int *)(param_1 + 0x10a8));
    local_5c[3] = uVar3;
    local_5c[4] = uVar9;
    (**(code **)(param_1 + 0xb50))(local_30,*(undefined4 *)(param_1 + 0x778),iVar20,8);
    local_40 = (code *)(*(int *)(param_1 + 0x2d4) >> 1);
    local_3c = *(int *)(param_1 + 0x2d8) >> 1;
    local_5c[4] = 9;
    local_5c[3] = 9;
    local_48 = (int *)uVar1;
    local_44 = uVar27;
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),param_6[2] + local_34,iVar20,iVar20);
    iVar19 = *(int *)(param_1 + 0x778);
LAB_0028f658:
    local_48 = (int *)(0x80 - *(int *)(param_1 + 0x10a8));
    local_5c[3] = uVar3;
    local_5c[4] = uVar9;
    (**(code **)(param_1 + 0xb50))(local_2c,iVar19,iVar20,8);
    return;
  }
  iVar6 = param_5 * 0x20;
  iVar16 = *(int *)(param_1 + 0x10b0);
  if (*(int *)(param_1 + 0x164c) == 0) {
    iVar19 = 1;
  }
  else {
    iVar19 = 2;
  }
  iVar20 = (*(int *)(param_1 + iVar6 + 0xdd4) >> iVar19) + iVar16 * 0x10;
  iVar19 = (*(int *)(param_1 + iVar6 + 0xdd0) >> iVar19) + *(uint *)(param_1 + 0x10ac) * 0x10 + 8;
  (**(code **)(param_1 + 0xd08))
            (*(int *)(param_1 + 0x2e0) * (iVar20 + (*(uint *)(param_1 + 0x10ac) & 3) * 4) + iVar19 +
             0x40 + *param_6,*(int *)(param_1 + 0x2e0),4);
  (**(code **)(param_1 + 0xd08))
            (param_6[1] +
             *(int *)(param_1 + 0x2e4) * ((*(uint *)(param_1 + 0x10ac) & 7) + (iVar20 >> 1)) +
             (iVar19 >> 1) + 0x40,param_6[2] - param_6[1],2);
  if (4 < *(uint *)(param_1 + 0xdcc)) {
    return;
  }
  iVar20 = iVar16 >> 1;
  switch(*(uint *)(param_1 + 0xdcc)) {
  case 0:
    if (*(int *)(param_1 + 0x1644) != 0) goto LAB_002905f2;
    iVar6 = iVar6 + param_1;
    uVar14 = *(undefined4 *)(iVar6 + 0xdd4);
    iVar19 = 0;
    goto LAB_00290472;
  case 2:
    iVar19 = 0;
    iVar16 = iVar6 + param_1;
    piVar23 = (int *)(param_1 + (param_5 + 0x1c2) * 8);
    do {
      if ((((*(int *)(param_1 + 0x1738) != *piVar23 + 1) && (*(int *)(param_1 + 0x7a8) != 3)) &&
          (*(int *)(param_1 + 0x1780) == 0)) || (piVar30 = param_6, *param_6 == 0)) {
        piVar30 = (int *)**(undefined4 **)(param_1 + 0x720);
      }
      iVar6 = *(int *)(iVar16 + 0xdd4) + iVar19;
      iVar19 = iVar19 + 0x10;
      FUN_0028fb0c(param_1,param_2,param_3,param_4,*piVar23,piVar30,param_7,
                   *(undefined4 *)(iVar16 + 0xdd0),iVar6,8,iVar20);
      iVar6 = *(int *)(param_1 + 0x2e4) * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
      param_2 = param_2 + *(int *)(param_1 + 0x2e0) * 0x10;
      param_3 = param_3 + iVar6;
      param_4 = param_4 + iVar6;
      iVar16 = iVar16 + 8;
      piVar23 = piVar23 + 1;
    } while (iVar19 != 0x20);
    break;
  case 3:
    if (*(int *)(param_1 + 0x1738) == 3) {
      iVar6 = iVar6 + param_1;
      FUN_0028fefc(param_1,param_2,param_3,param_4,0,
                   *(undefined4 *)(param_1 + (param_5 + 0x1c2) * 8),param_6,param_7,
                   *(undefined4 *)(iVar6 + 0xdd0),*(undefined4 *)(iVar6 + 0xdd4),iVar16);
      FUN_0028fefc(param_1,param_2,param_3,param_4,1,*(undefined4 *)(param_1 + param_5 * 8 + 0xe14),
                   param_6,param_7,*(undefined4 *)(iVar6 + 0xdd8),*(undefined4 *)(iVar6 + 0xddc),
                   iVar16);
      return;
    }
    iVar19 = *(int *)(param_1 + (param_5 + 0x1c2) * 8);
    if ((((*(int *)(param_1 + 0x1738) != iVar19 + 1) && (*(int *)(param_1 + 0x7a8) != 3)) &&
        (*(int *)(param_1 + 0x1780) == 0)) || (*param_6 == 0)) {
      local_e4 = (int *)**(undefined4 **)(param_1 + 0x720);
    }
LAB_00290468:
    iVar6 = param_5 * 0x20 + param_1;
    uVar14 = *(undefined4 *)(iVar6 + 0xdd4);
    iVar16 = iVar20;
LAB_00290472:
    FUN_0028fb0c(param_1,param_2,param_3,param_4,iVar19,local_e4,param_7,
                 *(undefined4 *)(iVar6 + 0xdd0),uVar14,0x10,iVar16);
    break;
  case 4:
    iVar19 = *(int *)(param_1 + 0x1738);
    if (iVar19 == 3) {
      iVar6 = iVar6 + param_1;
      uVar3 = 0;
      iVar19 = iVar6;
      uVar27 = 0;
      while( true ) {
        while( true ) {
          uVar1 = uVar3;
          FUN_0028fefc(param_1,param_2,param_3,param_4,uVar1,uVar27 ^ uVar1,param_6,local_e0,
                       *(undefined4 *)(iVar19 + 0xdd0),*(undefined4 *)(iVar19 + 0xdd4),iVar16);
          if (uVar1 != 0) break;
          uVar3 = 1;
          iVar19 = iVar19 + 8;
        }
        iVar6 = iVar6 + 0x10;
        if (uVar27 != 0) break;
        uVar3 = 0;
        iVar19 = iVar6;
        uVar27 = uVar1;
        local_e0 = param_1 + 0x860;
      }
    }
    else {
      if (*param_6 == 0) {
        local_e4 = (int *)**(undefined4 **)(param_1 + 0x720);
      }
      iVar4 = 0;
      iVar16 = iVar6 + param_1;
      while( true ) {
        iVar6 = iVar4 + 1;
        FUN_0028fb0c(param_1,param_2,param_3,param_4,iVar6 != iVar19,local_e4,param_7,
                     *(undefined4 *)(iVar16 + 0xdd0),*(undefined4 *)(iVar16 + 0xdd4),0x10,iVar20);
        iVar4 = 1;
        if (*(int *)(param_1 + 0x1780) == 0) {
          local_e4 = (int *)**(undefined4 **)(param_1 + 0x720);
        }
        if (iVar6 == 2) break;
        iVar19 = *(int *)(param_1 + 0x1738);
        iVar16 = iVar16 + 0x10;
        param_7 = param_1 + 0x860;
      }
    }
  }
  return;
LAB_00290d12:
  iVar28 = iVar6 + 2;
  iVar15 = iVar6 + 3;
  iVar13 = iVar6 + 4;
  iVar18 = iVar6 + 5;
  local_cc = local_cc + 1;
  iVar4 = iVar6 + 1;
  iVar26 = iVar6 * 2;
  iVar24 = iVar26 + 1;
  iVar7 = iVar6 + 6;
  iVar21 = iVar6 + 7;
  *puVar10 = (char)((short)(ushort)*local_84 * 2 + (uint)*local_7c + (uint)*local_80 + 2 >> 2);
  puVar10[1] = (char)((int)((short)(ushort)local_84[1] * 5 +
                            (short)(ushort)local_80[1] * 2 + (uint)local_7c[1] + 4) >> 3);
  puVar10[2] = (char)((int)((short)(ushort)local_84[2] * 5 +
                            (short)(ushort)local_80[2] * 2 + (uint)local_7c[2] + 4) >> 3);
  puVar10[3] = (char)((int)((short)(ushort)local_84[3] * 5 +
                            (short)(ushort)local_80[3] * 2 + (uint)local_7c[3] + 4) >> 3);
  iVar31 = iVar26 + 2;
  iVar20 = iVar6 * 3;
  puVar10[iVar28] =
       (char)((int)((short)(ushort)local_84[iVar28] * 5 +
                    (short)(ushort)local_80[iVar28] * 2 + (uint)local_7c[iVar28] + 4) >> 3);
  puVar10[iVar15] =
       (char)((int)((short)(ushort)local_84[iVar15] * 5 +
                    (short)(ushort)local_80[iVar15] * 2 + (uint)local_7c[iVar15] + 4) >> 3);
  puVar10[4] = (char)((int)((short)(ushort)local_80[4] * 2 + (uint)local_84[4] * 5 +
                            (uint)*(byte *)(local_78 + 4) + 4) >> 3);
  puVar10[5] = (char)((int)((short)(ushort)local_80[5] * 2 + (uint)local_84[5] * 5 +
                            (uint)*(byte *)(local_78 + 5) + 4) >> 3);
  puVar10[iVar13] =
       (char)((int)((short)(ushort)local_80[iVar13] * 2 + (uint)local_84[iVar13] * 5 +
                    (uint)*(byte *)(local_78 + iVar13) + 4) >> 3);
  iVar13 = iVar24 + iVar6;
  puVar10[iVar18] =
       (char)((int)((short)(ushort)local_80[iVar18] * 2 + (uint)local_84[iVar18] * 5 +
                    (uint)*(byte *)(local_78 + iVar18) + 4) >> 3);
  puVar10[6] = (char)((int)((short)(ushort)local_80[6] * 2 + (uint)local_84[6] * 5 +
                            (uint)*(byte *)(local_78 + 6) + 4) >> 3);
  puVar10[7] = (char)((short)(ushort)local_84[7] * 2 + (uint)local_80[7] +
                      (uint)*(byte *)(local_78 + 7) + 2 >> 2);
  puVar10[iVar6] =
       (char)((int)((short)(ushort)local_84[iVar6] * 5 +
                    (short)(ushort)local_7c[iVar6] * 2 + (uint)local_80[iVar6] + 4) >> 3);
  iVar15 = iVar26 + 3;
  puVar10[iVar4] =
       (char)((int)((short)(ushort)local_84[iVar4] * 5 +
                    (short)(ushort)local_7c[iVar4] * 2 + (uint)local_80[iVar4] + 4) >> 3);
  puVar10[iVar7] =
       (char)((int)((short)(ushort)*(byte *)(local_78 + iVar7) * 2 +
                    (short)(ushort)local_84[iVar7] * 5 + (uint)local_80[iVar7] + 4) >> 3);
  iVar28 = iVar31 + iVar6;
  puVar10[iVar21] =
       (char)((int)((short)(ushort)*(byte *)(local_78 + iVar21) * 2 +
                    (short)(ushort)local_84[iVar21] * 5 + (uint)local_80[iVar21] + 4) >> 3);
  iVar7 = iVar15 + iVar6;
  puVar10[iVar6 * 2] =
       (char)((int)((short)(ushort)local_84[iVar6 * 2] * 5 +
                    (short)(ushort)local_7c[iVar6 * 2] * 2 + (uint)local_80[iVar6 * 2] + 4) >> 3);
  puVar10[iVar24] =
       (char)((int)((short)(ushort)local_84[iVar24] * 5 +
                    (short)(ushort)local_7c[iVar24] * 2 + (uint)local_80[iVar24] + 4) >> 3);
  iVar21 = iVar26 + 4;
  iVar4 = iVar6 * 5;
  puVar10[iVar20] =
       (char)((int)((short)(ushort)local_84[iVar20] * 5 +
                    (short)(ushort)local_7c[iVar20] * 2 + (uint)local_80[iVar20] + 4) >> 3);
  puVar10[iVar13] =
       (char)((int)((short)(ushort)local_84[iVar13] * 5 +
                    (short)(ushort)local_7c[iVar13] * 2 + (uint)local_80[iVar13] + 4) >> 3);
  iVar18 = iVar26 + 5;
  puVar10[iVar31] =
       (char)((int)((short)(ushort)local_84[iVar31] * 6 +
                    (uint)local_7c[iVar31] + (uint)local_80[iVar31] + 4) >> 3);
  iVar31 = iVar21 + iVar6;
  puVar10[iVar15] =
       (char)((int)((short)(ushort)local_84[iVar15] * 6 +
                    (uint)local_7c[iVar15] + (uint)local_80[iVar15] + 4) >> 3);
  puVar10[iVar28] =
       (char)((int)((short)(ushort)local_84[iVar28] * 6 +
                    (uint)local_7c[iVar28] + (uint)local_80[iVar28] + 4) >> 3);
  iVar13 = iVar26 + 6;
  iVar20 = iVar18 + iVar6;
  puVar10[iVar7] =
       (char)((int)((short)(ushort)local_84[iVar7] * 6 +
                    (uint)local_80[iVar7] + (uint)local_7c[iVar7] + 4) >> 3);
  iVar26 = iVar26 + 7;
  puVar10[iVar21] =
       (char)((int)((short)(ushort)local_84[iVar21] * 6 + (uint)local_80[iVar21] +
                    (uint)*(byte *)(local_78 + iVar21) + 4) >> 3);
  iVar7 = iVar13 + iVar6;
  puVar10[iVar18] =
       (char)((int)((short)(ushort)local_84[iVar18] * 6 + (uint)local_80[iVar18] +
                    (uint)*(byte *)(local_78 + iVar18) + 4) >> 3);
  iVar24 = iVar26 + iVar6;
  iVar15 = iVar6 * 4;
  puVar10[iVar31] =
       (char)((int)((short)(ushort)local_84[iVar31] * 6 + (uint)local_80[iVar31] +
                    (uint)*(byte *)(local_78 + iVar31) + 4) >> 3);
  iVar32 = iVar15 + 1;
  puVar10[iVar20] =
       (char)((int)((short)(ushort)local_84[iVar20] * 6 + (uint)local_80[iVar20] +
                    (uint)*(byte *)(local_78 + iVar20) + 4) >> 3);
  iVar31 = iVar32 + iVar6;
  puVar10[iVar13] =
       (char)((int)((short)(ushort)*(byte *)(local_78 + iVar13) * 2 +
                    (short)(ushort)local_84[iVar13] * 5 + (uint)local_80[iVar13] + 4) >> 3);
  iVar18 = iVar15 + 2;
  puVar10[iVar26] =
       (char)((int)((short)(ushort)*(byte *)(local_78 + iVar26) * 2 +
                    (short)(ushort)local_84[iVar26] * 5 + (uint)local_80[iVar26] + 4) >> 3);
  iVar13 = iVar15 + 3;
  puVar10[iVar7] =
       (char)((int)((short)(ushort)*(byte *)(local_78 + iVar7) * 2 +
                    (short)(ushort)local_84[iVar7] * 5 + (uint)local_80[iVar7] + 4) >> 3);
  iVar21 = iVar13 + iVar6;
  iVar7 = iVar18 + iVar6;
  iVar28 = iVar15 + 4;
  puVar10[iVar24] =
       (char)((int)((short)(ushort)*(byte *)(local_78 + iVar24) * 2 +
                    (short)(ushort)local_84[iVar24] * 5 + (uint)local_80[iVar24] + 4) >> 3);
  puVar10[iVar6 * 4] =
       (char)((int)((short)(ushort)local_7c[iVar6 * 4] * 2 + (uint)local_84[iVar6 * 4] * 5 +
                    (uint)*(byte *)(local_74 + iVar6 * 4) + 4) >> 3);
  iVar20 = iVar6 * 6;
  puVar10[iVar32] =
       (char)((int)((short)(ushort)local_7c[iVar32] * 2 + (uint)local_84[iVar32] * 5 +
                    (uint)*(byte *)(local_74 + iVar32) + 4) >> 3);
  puVar10[iVar4] =
       (char)((int)((uint)*(byte *)(local_74 + iVar4) +
                    (short)(ushort)local_7c[iVar4] * 2 + (uint)local_84[iVar4] * 5 + 4) >> 3);
  puVar10[iVar31] =
       (char)((int)((short)(ushort)local_7c[iVar31] * 2 + (uint)local_84[iVar31] * 5 +
                    (uint)*(byte *)(local_74 + iVar31) + 4) >> 3);
  iVar31 = iVar15 + 5;
  puVar10[iVar18] =
       (char)((int)((short)(ushort)local_84[iVar18] * 6 + (uint)local_7c[iVar18] +
                    (uint)*(byte *)(local_74 + iVar18) + 4) >> 3);
  iVar4 = iVar6 + iVar28;
  iVar26 = iVar31 + iVar6;
  puVar10[iVar13] =
       (char)((int)((short)(ushort)local_84[iVar13] * 6 + (uint)local_7c[iVar13] +
                    (uint)*(byte *)(local_74 + iVar13) + 4) >> 3);
  iVar13 = iVar15 + 6;
  puVar10[iVar7] =
       (char)((int)((short)(ushort)local_84[iVar7] * 6 + (uint)local_7c[iVar7] +
                    (uint)*(byte *)(local_74 + iVar7) + 4) >> 3);
  iVar15 = iVar15 + 7;
  puVar10[iVar21] =
       (char)((int)((uint)*(byte *)(local_74 + iVar21) +
                    (short)(ushort)local_84[iVar21] * 6 + (uint)local_7c[iVar21] + 4) >> 3);
  iVar18 = iVar13 + iVar6;
  puVar10[iVar28] =
       (char)((int)((short)(ushort)local_84[iVar28] * 6 + (uint)*(byte *)(local_78 + iVar28) +
                    (uint)*(byte *)(local_74 + iVar28) + 4) >> 3);
  iVar7 = iVar15 + iVar6;
  iVar24 = iVar20 + 1;
  puVar10[iVar31] =
       (char)((int)((short)(ushort)local_84[iVar31] * 6 + (uint)*(byte *)(local_78 + iVar31) +
                    (uint)*(byte *)(local_74 + iVar31) + 4) >> 3);
  iVar21 = iVar20 + 2;
  puVar10[iVar4] =
       (char)((int)((short)(ushort)local_84[iVar4] * 6 + (uint)*(byte *)(local_78 + iVar4) +
                    (uint)*(byte *)(local_74 + iVar4) + 4) >> 3);
  iVar28 = iVar20 + 3;
  puVar10[iVar26] =
       (char)((int)((short)(ushort)local_84[iVar26] * 6 + (uint)*(byte *)(local_78 + iVar26) +
                    (uint)*(byte *)(local_74 + iVar26) + 4) >> 3);
  iVar4 = iVar21 + iVar6;
  puVar10[iVar13] =
       (char)((int)((short)(ushort)local_84[iVar13] * 5 + (uint)*(byte *)(local_78 + iVar13) * 2 +
                    (uint)*(byte *)(local_74 + iVar13) + 4) >> 3);
  iVar26 = iVar28 + iVar6;
  puVar10[iVar15] =
       (char)((int)((short)(ushort)local_84[iVar15] * 5 + (uint)*(byte *)(local_78 + iVar15) * 2 +
                    (uint)*(byte *)(local_74 + iVar15) + 4) >> 3);
  iVar15 = iVar20 + 4;
  iVar13 = iVar20 + 5;
  puVar10[iVar18] =
       (char)((int)((short)(ushort)local_84[iVar18] * 5 + (uint)*(byte *)(local_78 + iVar18) * 2 +
                    (uint)*(byte *)(local_74 + iVar18) + 4) >> 3);
  puVar10[iVar7] =
       (char)((int)((short)(ushort)local_84[iVar7] * 5 + (uint)*(byte *)(local_78 + iVar7) * 2 +
                    (uint)*(byte *)(local_74 + iVar7) + 4) >> 3);
  puVar10[iVar20] =
       (char)((int)((short)(ushort)local_7c[iVar20] * 2 + (uint)local_84[iVar20] * 5 +
                    (uint)*(byte *)(local_74 + iVar20) + 4) >> 3);
  iVar18 = iVar15 + iVar6;
  puVar10[iVar24] =
       (char)((int)((short)(ushort)local_7c[iVar24] * 2 + (uint)local_84[iVar24] * 5 +
                    (uint)*(byte *)(local_74 + iVar24) + 4) >> 3);
  iVar31 = iVar13 + iVar6;
  iVar6 = iVar6 * 7;
  iVar7 = iVar20 + 7;
  iVar20 = iVar20 + 6;
  puVar10[iVar21] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar21) * 2 +
                    (short)(ushort)local_84[iVar21] * 5 + (uint)local_7c[iVar21] + 4) >> 3);
  iVar24 = iVar6 + 1;
  puVar10[iVar28] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar28) * 2 +
                    (short)(ushort)local_84[iVar28] * 5 + (uint)local_7c[iVar28] + 4) >> 3);
  iVar21 = iVar6 + 6;
  iVar28 = iVar6 + 7;
  puVar10[iVar4] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar4) * 2 +
                    (short)(ushort)local_84[iVar4] * 5 + (uint)local_7c[iVar4] + 4) >> 3);
  puVar10[iVar26] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar26) * 2 +
                    (short)(ushort)local_84[iVar26] * 5 + (uint)local_7c[iVar26] + 4) >> 3);
  puVar10[iVar15] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar15) * 2 +
                    (short)(ushort)local_84[iVar15] * 5 + (uint)*(byte *)(local_78 + iVar15) + 4) >>
             3);
  puVar10[iVar13] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar13) * 2 +
                    (short)(ushort)local_84[iVar13] * 5 + (uint)*(byte *)(local_78 + iVar13) + 4) >>
             3);
  puVar10[iVar18] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar18) * 2 +
                    (short)(ushort)local_84[iVar18] * 5 + (uint)*(byte *)(local_78 + iVar18) + 4) >>
             3);
  puVar10[iVar31] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar31) * 2 +
                    (short)(ushort)local_84[iVar31] * 5 + (uint)*(byte *)(local_78 + iVar31) + 4) >>
             3);
  puVar10[iVar20] =
       (char)((int)((short)(ushort)local_84[iVar20] * 5 + (uint)*(byte *)(local_78 + iVar20) * 2 +
                    (uint)*(byte *)(local_74 + iVar20) + 4) >> 3);
  puVar10[iVar7] =
       (char)((int)((short)(ushort)local_84[iVar7] * 5 + (uint)*(byte *)(local_78 + iVar7) * 2 +
                    (uint)*(byte *)(local_74 + iVar7) + 4) >> 3);
  puVar10[iVar6] =
       (char)((short)(ushort)local_84[iVar6] * 2 + (uint)local_7c[iVar6] +
              (uint)*(byte *)(local_74 + iVar6) + 2 >> 2);
  puVar10[iVar24] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar24) * 2 +
                    (short)(ushort)local_84[iVar24] * 5 + (uint)local_7c[iVar24] + 4) >> 3);
  puVar10[iVar21] =
       (char)((int)((short)(ushort)*(byte *)(local_74 + iVar21) * 2 +
                    (short)(ushort)local_84[iVar21] * 5 + (uint)*(byte *)(local_78 + iVar21) + 4) >>
             3);
  puVar10[iVar28] =
       (char)((short)(ushort)local_84[iVar28] * 2 + (uint)*(byte *)(local_78 + iVar28) +
              (uint)*(byte *)(local_74 + iVar28) + 2 >> 2);
  if (local_cc == 4) goto LAB_002915a8;
  goto LAB_00290afe;
}

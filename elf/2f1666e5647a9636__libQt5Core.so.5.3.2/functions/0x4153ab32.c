// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e43c、FUN_41530a3a、FUN_41530a1a、FUN_41531776、FUN_4152f1e0，操作全局量 LAB_4153b0c0、LAB_4153acf6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4153ab32
// 地址：0x4153ab32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153ab32(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int extraout_r2;
  short sVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  ushort uVar14;
  int iVar15;
  undefined4 uVar16;
  ushort *local_74;
  ushort *local_70;
  uint local_68;
  int local_64;
  undefined4 local_60;
  uint local_5c;
  ushort *local_58;
  undefined4 local_54;
  ushort *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  ushort *local_2c;

  iVar7 = *(int *)(param_2 + 0x24);
  piVar9 = (int *)*param_1;
  local_74 = *(ushort **)(param_2 + 0x10);
  local_68 = (uint)*local_74;
  if (local_68 - 0x92 < 2) {
    local_74 = local_74 + 1;
  }
  else {
    local_68 = 0x83;
  }
  uVar14 = *local_74;
  iVar2 = FUN_4152e43c(local_74);
  sVar6 = *(short *)(iVar2 + -4);
  if (sVar6 == 0x78) {
    iVar10 = param_1[1];
    iVar8 = param_1[2];
    local_64 = *(int *)(iVar8 + ((iVar2 + -4) - iVar10 >> 1) * 4);
    if (local_64 == 0) {
      iVar15 = 0;
      local_48 = 0;
    }
    else {
      iVar15 = *(int *)(iVar8 + (iVar2 - iVar10 >> 1) * 4);
      local_48 = *(undefined4 *)(iVar8 + ((iVar2 + 2) - iVar10 >> 1) * 4);
      if (iVar15 == 0x27) {
        sVar6 = 0x79;
      }
      else if (iVar15 == 0x28) {
        sVar6 = 0x7a;
      }
    }
  }
  else {
    local_48 = 0;
    iVar15 = 0;
    local_64 = 0;
  }
  local_70 = local_74 + local_74[1];
  local_58 = (ushort *)(uint)(local_74[local_74[1]] == 0x77);
  if ((extraout_r2 == 0x87) || (extraout_r2 == 0x8c)) {
    if ((ushort)(local_74[2] - 0x7d) < 4) {
      local_58 = (ushort *)0x1;
    }
    else {
      local_58 = (ushort *)0x0;
      if (*(int *)(param_2 + 0x20) != 0) {
        local_58 = (ushort *)0x1;
      }
    }
  }
  if ((extraout_r2 == 0x85) || (extraout_r2 == 0x8a)) {
    iVar2 = (uint)local_74[2] << 1;
  }
  else {
    iVar2 = 0;
  }
  if (extraout_r2 == 0x87) {
    local_5c = 0;
    if (local_74[local_74[1]] - 0x79 < 2) {
      uVar14 = 0x8c;
    }
    else {
      uVar14 = 0x87;
    }
  }
  else if (extraout_r2 - 0x81U < 2) {
    uVar14 = 0x81;
    local_5c = *(uint *)(param_2 + 0x20) & 1;
    *(int *)(param_2 + 0x20) = (int)*(uint *)(param_2 + 0x20) >> 1;
  }
  else {
    local_5c = 0;
  }
  if (sVar6 == 0x78) {
LAB_4153b0c0:
    if (local_68 == 0x92) {
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a1a(*param_1,1);
      uVar16 = 1;
LAB_4153acf6:
      local_54 = FUN_41531776(piVar9,uVar16,1,0,0x200,0);
      local_60 = 0;
      local_4c = 0;
    }
    else {
      if (iVar15 == 0x29) {
        FUN_41530a3a(piVar9,6,0x10b,local_64,0x200,1);
        local_60 = FUN_4152f1e0(piVar9);
      }
      else {
LAB_4153ac74:
        local_60 = 0;
      }
      local_4c = 0;
LAB_4153ad86:
      local_54 = 0;
    }
  }
  else {
    if (iVar15 != 0) {
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a1a(*param_1,1);
      if (iVar15 == 0x27) {
        FUN_41530860(piVar9,0x19,0x10b,local_64,1,0,0x200,1);
      }
      else {
        FUN_41530a3a(piVar9,6,0x10b,local_64,1,0);
      }
    }
    if (sVar6 == 0x79) {
      if (local_68 != 0x92) goto LAB_4153ac74;
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a1a(*param_1,1);
      uVar16 = 0;
      goto LAB_4153acf6;
    }
    if (sVar6 != 0x7a) goto LAB_4153b0c0;
    if (local_68 != 0x93) {
      FUN_41530a3a(piVar9,6,6,0,0x102,0xfffffffc);
      if (iVar15 == 0) {
        if (uVar14 < 0x88) {
          if (uVar14 == 0x81) {
            if (*(int *)(param_2 + 0x20) < 0) goto LAB_4153b064;
            FUN_41530a3a(piVar9,6,1,0,0x10b,iVar7);
            uVar16 = FUN_41531776(piVar9,1,6,0,0x101,(*(int *)(param_2 + 0x20) + 1) * 4);
          }
          else {
            uVar16 = FUN_415316a8(piVar9,0x16);
          }
          FUN_4152e6c0(uVar16,*(undefined4 *)(param_2 + 0x18));
          goto LAB_4153ad54;
        }
LAB_4153b064:
        uVar16 = 6;
        uVar3 = 0x10b;
        iVar8 = iVar7;
      }
      else {
        uVar3 = 0x200;
        uVar16 = 1;
        iVar8 = 0;
      }
      uVar16 = FUN_41531776(piVar9,1,uVar16,0,uVar3,iVar8);
      FUN_4152e6c0(uVar16,*(undefined4 *)(param_2 + 0x18));
      if (uVar14 != 0x81) {
        FUN_41530a1a(*param_1,1);
      }
    }
LAB_4153ad54:
    local_4c = FUN_4152f1e0(piVar9);
    if (iVar15 != 0) {
      FUN_41530860(piVar9,0x19,0x10b,local_64,0x10b,local_64,0x200,1);
      local_60 = 0;
      goto LAB_4153ad86;
    }
    local_60 = 0;
    local_54 = 0;
  }
  iVar8 = iVar2 >> 1;
  if (iVar2 != 0) {
    if (param_1[0xf] == 0) {
      if (*(char *)(param_1[3] + iVar8) != '\0') goto LAB_4153ae2e;
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a3a(piVar9,6,3,0,0x102,0xfffffff8);
      FUN_41530a1a(*param_1,2);
      iVar11 = iVar2 << 2;
      FUN_41530a3a(piVar9,6,0x10b,param_1[7] + iVar2 * 4,1,0);
      iVar10 = param_1[7];
      uVar16 = 3;
    }
    else {
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a3a(piVar9,6,3,0,0x102,0xfffffff8);
      FUN_41530a3a(piVar9,6,0x10b,param_1[0xf],1,0);
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffff4);
      FUN_41530a1a(*param_1,3);
      iVar11 = iVar2 * 4;
      FUN_41530a3a(piVar9,6,0x10b,param_1[7] + iVar2 * 4,3,0);
      iVar10 = param_1[7];
      uVar16 = 1;
    }
    FUN_41530a3a(piVar9,6,0x10b,iVar10 + iVar11 + 4,uVar16,0);
  }
LAB_4153ae2e:
  if (uVar14 == 0x81) {
    if (-1 < *(int *)(param_2 + 0x20)) {
      FUN_41530a3a(piVar9,6,2,0,0x10b,iVar7);
      uVar16 = FUN_415316a8(piVar9,0x17);
      FUN_4152f22a(piVar9,param_1 + 0x38,uVar16);
    }
    local_50 = (ushort *)FUN_415316a8(piVar9,0x16);
LAB_4153ae70:
    puVar12 = (uint *)0x0;
  }
  else if ((uVar14 == 0x87) || (uVar14 == 0x8c)) {
    if (local_58 == (ushort *)0x0) {
      local_50 = local_58;
      goto LAB_4153ae70;
    }
    FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
    FUN_41530a1a(*param_1,1);
    puVar12 = (uint *)FUN_4152f21a(piVar9,8);
    if (puVar12 == (uint *)0x0) {
      return;
    }
    puVar12[1] = 0;
    uVar5 = FUN_41531776(piVar9,0,1,0,0x200,1);
    local_50 = (ushort *)0x0;
    *puVar12 = uVar5;
  }
  else if (*local_70 == 0x77) {
    puVar13 = (uint *)0x0;
    FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
    puVar12 = (uint *)0x0;
    FUN_41530a1a(*param_1,1);
    iVar10 = 1;
    while( true ) {
      if (puVar12 == (uint *)0x0) {
        puVar12 = (uint *)FUN_4152f21a(piVar9,8);
        puVar13 = puVar12;
      }
      else {
        puVar4 = (uint *)FUN_4152f21a(piVar9,8);
        puVar13[1] = (uint)puVar4;
        puVar13 = puVar4;
      }
      if (puVar13 == (uint *)0x0) {
        return;
      }
      puVar13[1] = 0;
      uVar5 = FUN_41531776(piVar9,0,1,0,0x200,iVar10);
      local_70 = local_70 + local_70[1];
      uVar1 = *local_70;
      *puVar13 = uVar5;
      if (uVar1 != 0x77) break;
      iVar10 = iVar10 + 1;
    }
    local_70 = local_74 + local_74[1];
    local_50 = (ushort *)0x0;
  }
  else {
    local_50 = (ushort *)0x0;
    puVar12 = (uint *)0x0;
  }
  FUN_4153713a(param_1,*(undefined4 *)(param_2 + 8));
  if (*piVar9 != 0) {
    return;
  }
  iVar10 = *(int *)(param_2 + 0xc);
  if (iVar10 != 0) {
    uVar16 = FUN_4152f1e0(piVar9);
    FUN_4152e6d4(iVar10,uVar16);
  }
  if ((uVar14 == 0x87) || (uVar14 == 0x8c)) {
    iVar10 = *(int *)(param_2 + 0x20);
    if (local_74[2] - 0x7d < 4) {
      if ((-1 < *(int *)(iVar10 + 0x18)) && ((local_74[2] & 0xfffffffd) == 0x7d)) {
        FUN_41530a3a(piVar9,6,2,0,0x10b,*(undefined4 *)(iVar10 + 0x1c));
        uVar16 = FUN_415316a8(piVar9,0x17);
        FUN_4152f22a(piVar9,param_1 + 0x38,uVar16);
        FUN_41530a3a(piVar9,6,0x10b,*(undefined4 *)(iVar10 + 0x1c),0x102,
                     *(int *)(iVar10 + 0x18) << 2);
      }
      iVar11 = FUN_415316a8(piVar9,0x16);
      uVar16 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x14);
    }
    else {
      iVar11 = 0;
      if (iVar10 == 0) goto LAB_4153af32;
      iVar11 = FUN_415316a8(piVar9,0x16);
      uVar16 = *(undefined4 *)(param_2 + 0x20);
    }
    uVar3 = FUN_4152f1e0(piVar9);
    FUN_4152e6d4(uVar16,uVar3);
  }
  else {
    iVar11 = 0;
  }
LAB_4153af32:
  if (local_58 != (ushort *)0x0) {
    local_34 = ~local_5c << 2;
    local_44 = (uint)(iVar15 == 0x28);
    local_40 = local_44 + 1;
    local_38 = ~local_44 << 2;
    local_30 = (iVar2 + 1) * 4;
    local_3c = iVar8;
    do {
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      if (*local_70 == 0x77) {
        local_2c = local_70 + 2;
        local_70 = local_70 + local_70[1];
        if ((uVar14 != 0x87) && (uVar14 != 0x8c)) {
          if (uVar14 == 0x81) {
            iVar10 = local_34;
LAB_4153b2dc:
            uVar16 = 0x102;
          }
          else {
            if (iVar7 == 0) {
              iVar10 = -4;
              goto LAB_4153b2dc;
            }
            uVar16 = 0x10b;
            iVar10 = iVar7;
          }
          FUN_41530a3a(piVar9,6,6,0,uVar16,iVar10);
        }
        FUN_41537d54(param_1,local_2c,local_70,param_2);
        if (*piVar9 != 0) {
          return;
        }
      }
      if (uVar14 == 0x81) {
        FUN_41530f60(param_1,sVar6,*(undefined4 *)(param_2 + 0x20),iVar7,1,local_5c);
      }
      if (iVar15 == 0x28) {
        FUN_41530a3a(piVar9,6,3,0,0x10b,local_64);
      }
      if (sVar6 == 0x78) {
        puVar13 = &local_40;
        if (local_68 == 0x83) {
          puVar13 = &local_44;
        }
        uVar5 = *puVar13;
      }
      else {
        uVar5 = local_40;
      }
      if (iVar2 == 0) {
LAB_4153b2ec:
        if (uVar14 != 0x81) {
LAB_4153b2f2:
          uVar5 = uVar5 + 1;
          goto LAB_4153b04a;
        }
        if (uVar5 != 0) goto LAB_4153b04a;
      }
      else {
        if (param_1[0xf] != 0) {
          uVar5 = uVar5 + 1;
        }
        if (*(char *)(param_1[3] + local_3c) != '\0') goto LAB_4153b2ec;
        uVar5 = uVar5 + 2;
        if (uVar14 != 0x81) goto LAB_4153b2f2;
LAB_4153b04a:
        FUN_41531e82(param_1,uVar5);
      }
      if (iVar15 == 0x28) {
        FUN_41530860(piVar9,0x1b,0x102,0xfffffffc,3,0,0x200,1);
      }
      if (sVar6 == 0x78) {
        if (local_68 != 0x83) {
          uVar16 = 0x200;
          goto LAB_4153b58e;
        }
        uVar5 = local_44;
      }
      else {
        uVar16 = 6;
LAB_4153b58e:
        FUN_41530a3a(piVar9,6,0x102,local_38,uVar16,0);
        uVar5 = local_40;
      }
      if (iVar2 != 0) {
        uVar5 = FUN_41531080(param_1,uVar5,iVar2,iVar7);
      }
      if (uVar14 != 0x81) {
        local_2c = (ushort *)((int)local_58 + 1);
        FUN_41530a3a(piVar9,6,0x102,~uVar5 << 2,0x200,local_58);
        local_58 = local_2c;
      }
      if (((iVar2 != 0) && (sVar6 == 0x79)) && (*(char *)(param_1[3] + local_3c) != '\0')) {
        FUN_41530a3a(piVar9,6,0x10b,param_1[7] + local_30,6,0);
      }
      uVar16 = FUN_415316a8(piVar9,0x16);
      FUN_4152e6c0(uVar16,*(undefined4 *)(param_2 + 0x14));
      if (uVar14 != 0x81) {
        local_2c = (ushort *)*puVar12;
        uVar16 = FUN_4152f1e0(piVar9);
        FUN_4152e6c0(local_2c,uVar16);
        puVar12 = (uint *)puVar12[1];
      }
      FUN_4153713a(param_1,*(undefined4 *)(param_2 + 8));
      if (*piVar9 != 0) {
        return;
      }
      local_2c = *(ushort **)(param_2 + 0xc);
      if (local_2c != (ushort *)0x0) {
        uVar16 = FUN_4152f1e0(piVar9);
        FUN_4152e6d4(local_2c,uVar16);
      }
    } while (*local_70 == 0x77);
    if (iVar11 != 0) {
      if (((local_74[2] == 0x7e) || (local_74[2] == 0x80)) &&
         (iVar10 = *(int *)(param_2 + 0x20), -1 < *(int *)(iVar10 + 0x18))) {
        FUN_41530a3a(piVar9,6,2,0,0x10b,*(undefined4 *)(iVar10 + 0x1c));
        uVar16 = FUN_415316a8(piVar9,0x17);
        FUN_4152f22a(piVar9,param_1 + 0x38,uVar16);
        FUN_41530a3a(piVar9,6,0x10b,*(undefined4 *)(iVar10 + 0x1c),0x102,
                     *(int *)(iVar10 + 0x18) << 2);
      }
      uVar16 = FUN_4152f1e0(piVar9);
      FUN_4152e6c0(iVar11,uVar16);
    }
    if (iVar7 == 0) {
      FUN_41530a1a(*param_1,1);
    }
  }
  if (iVar2 == 0) {
    if ((uVar14 & 0xfffb) == 0x88) {
      FUN_41530a3a(piVar9,6,0x10b,iVar7,0x102,0xfffffffc);
      FUN_41530a1a(*param_1,1);
      goto LAB_4153b4f6;
    }
    if (uVar14 != 0x81) goto LAB_4153b4f6;
    if (*(int *)(param_2 + 0x20) < 0) {
      if ((sVar6 == 0x79) || ((local_74[local_74[1]] == 0x77 && (sVar6 != 0x7a)))) {
        local_5c = local_5c + 1;
      }
    }
    else {
      if (sVar6 == 0x78) {
        if (local_74[local_74[1]] == 0x77) {
          iVar2 = 2;
        }
        else {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = 2;
      }
      local_5c = local_5c + *(int *)(param_2 + 0x20) + iVar2;
    }
    FUN_41530a1a(*param_1,local_5c);
    uVar16 = FUN_4152f1e0(piVar9);
    FUN_4152e6c0(local_50,uVar16);
    if (-1 < *(int *)(param_2 + 0x20)) {
      iVar8 = *(int *)(param_2 + 0x20) << 2;
      uVar16 = 0x102;
      goto LAB_4153b4ea;
    }
    if (sVar6 != 0x7a) goto LAB_4153b4f6;
    FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffff8);
    FUN_41530a1a(*param_1,2);
    FUN_41530a3a(piVar9,6,0x10b,iVar7,1,0);
    if (iVar15 != 0x29) goto LAB_4153b6ae;
  }
  else {
    if (*(char *)(param_1[3] + iVar8) == '\0') {
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a1a(*param_1,1);
      uVar16 = 1;
      iVar8 = 0;
    }
    else {
      FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
      FUN_41530a3a(piVar9,6,3,0,0x102,0xfffffff8);
      FUN_41530a1a(*param_1,2);
      FUN_41530a3a(piVar9,6,0x10b,param_1[7] + iVar2 * 4,1,0);
      iVar8 = 0;
      iVar7 = param_1[7] + iVar2 * 4 + 4;
      uVar16 = 3;
    }
LAB_4153b4ea:
    FUN_41530a3a(piVar9,6,0x10b,iVar7,uVar16,iVar8);
LAB_4153b4f6:
    if (iVar15 != 0x29) {
      if (sVar6 == 0x79) {
        FUN_41530a3a(piVar9,6,6,0,0x102,0xfffffffc);
        if (local_68 != 0x92) {
          FUN_41530a1a(*param_1,1);
        }
        uVar16 = FUN_41531776(piVar9,1,6,0,0x200,0);
        FUN_4152e6c0(uVar16,*(undefined4 *)(param_2 + 0x18));
        if (local_68 != 0x92) {
          return;
        }
        FUN_41530a3a(piVar9,6,6,0,0x102,0xfffffff8);
        uVar16 = FUN_415316a8(piVar9,0x16);
        FUN_4152e6c0(uVar16,*(undefined4 *)(param_2 + 0x1c));
        uVar16 = FUN_4152f1e0(piVar9);
        FUN_4152e6c0(local_54,uVar16);
      }
      else {
        if (sVar6 != 0x7a) {
          if (local_68 != 0x92) {
            return;
          }
          FUN_41530a3a(piVar9,6,6,0,0x102,0xfffffffc);
          uVar16 = FUN_415316a8(piVar9,0x16);
          FUN_4152e6c0(uVar16,*(undefined4 *)(param_2 + 0x1c));
          local_60 = FUN_4152f1e0(piVar9);
          goto LAB_4153b752;
        }
LAB_4153b6ae:
        FUN_41530a3a(piVar9,6,1,0,0x102,0xfffffffc);
        if (uVar14 != 0x81) {
          FUN_41530a1a(*param_1,1);
        }
        uVar16 = FUN_41531776(piVar9,1,1,0,0x200,0);
        FUN_4152e6c0(uVar16,local_4c);
        if (uVar14 == 0x81) {
          if (local_68 == 0x93) {
            uVar16 = 2;
          }
          else {
            uVar16 = 1;
          }
          goto LAB_4153b6fe;
        }
        if (local_68 != 0x93) {
          return;
        }
      }
      uVar16 = 1;
LAB_4153b6fe:
      FUN_41530a1a(*param_1,uVar16);
      return;
    }
  }
  FUN_41530860(piVar9,0x19,1,0,0x10b,local_64,0x200,1);
  FUN_41530a3a(piVar9,6,0x10b,local_64,1,0);
  local_54 = FUN_41531776(piVar9,5,1,0,0x200,local_48);
LAB_4153b752:
  FUN_4152e6c0(local_54,local_60);
  return;
}

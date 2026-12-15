// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415323a2、FUN_41531ee2、FUN_41530a3a、FUN_41531776、FUN_41532116，操作全局量 LAB_41533a68、LAB_41533a74，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41533930
// 地址：0x41533930
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41533930(undefined4 *param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  int **ppiVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  int *piVar17;
  undefined *puVar18;
  uint uVar19;
  bool bVar20;
  ushort *local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined **local_34;
  int local_2c [2];

  local_34 = &__DT_PLTGOT;
  local_2c[0] = 0;
  uVar10 = *param_1;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    local_3c = param_3;
  }
  else {
    local_3c = local_2c;
  }
  local_38 = param_3;
  FUN_415323a2(param_1,param_3);
  FUN_41531ee2(param_1);
  local_54 = param_2 + 1;
  uVar8 = *param_2 & 2;
  if ((*param_2 & 2) != 0) {
    FUN_41530a3a(uVar10,6,5,0,1,0);
    uVar3 = FUN_41531776(uVar10,4,1,0,0x200,0xff);
    iVar4 = FUN_41532116(param_1,local_54,1,local_3c);
    if (iVar4 == 0) {
      FUN_41530860(uVar10,0x1e,3,0,1,0,0x200,7);
      FUN_41530860(uVar10,0x22,1,0,1,0,0x200,3);
      FUN_41530a3a(uVar10,7,1,0,0x101,local_54);
      FUN_41530860(uVar10,0x21,3,0,0x200,1,3,0);
      FUN_41530860(uVar10,0x21e,0,0,1,0,3,0);
      uVar5 = FUN_415316a8(uVar10,1);
      FUN_4152f22a(uVar10,local_3c,uVar5);
    }
    uVar5 = FUN_4152f1e0(uVar10);
    FUN_4152e6c0(uVar3,uVar5);
    FUN_41530a3a(uVar10,6,1,0,5,0);
    local_54 = param_2 + 0x11;
    uVar8 = 1;
  }
  uVar13 = 0;
  uVar11 = 0;
  local_4c = 0;
  local_40 = 0;
  puVar7 = local_54;
LAB_41533a68:
  do {
    uVar1 = *puVar7;
    if (uVar1 == 0) break;
    local_40 = local_40 + 1;
    if (uVar1 == 1) {
      puVar15 = puVar7 + 2;
      if ((param_1[0x41] != 0) && ((puVar7[1] & 0xfc00) == 0xd800)) {
        puVar15 = puVar7 + 3;
      }
    }
    else {
      if (uVar1 != 2) {
        switch(puVar7[1]) {
        case 1:
        case 2:
        case 3:
        case 5:
          local_4c = 1;
          break;
        case 4:
          uVar11 = 1;
          break;
        case 6:
        case 7:
        case 8:
        case 0xb:
        case 0xc:
        case 0xd:
          uVar13 = 1;
          local_4c = 1;
          break;
        case 9:
        case 10:
          uVar13 = 1;
        }
        puVar7 = puVar7 + 3;
        goto LAB_41533a68;
      }
      puVar6 = puVar7 + 2;
      if ((param_1[0x41] != 0) && ((puVar7[1] & 0xfc00) == 0xd800)) {
        puVar6 = puVar7 + 3;
      }
      puVar15 = puVar6 + 1;
      if ((param_1[0x41] != 0) && ((*puVar6 & 0xfc00) == 0xd800)) {
        puVar15 = puVar6 + 2;
      }
    }
    uVar13 = 1;
    puVar7 = puVar15;
  } while( true );
  uVar14 = local_4c | uVar11;
  if (uVar14 == 0) {
LAB_41533a74:
    local_4c = 1;
    uVar11 = 1;
  }
  else {
    if ((uVar13 != 0) && (uVar8 == 0)) {
      FUN_41530a3a(uVar10,6,5,0,1,0);
    }
    uVar3 = FUN_415316a8(uVar10,0x17);
    FUN_4152f22a(uVar10,param_1 + 0x44,uVar3);
    if (uVar13 == 0) {
      if (local_4c != 0) {
        if (uVar11 != 0) {
          local_4c = 5;
          goto LAB_41533bec;
        }
        goto LAB_41533a74;
      }
      uVar11 = uVar14;
    }
    else {
      if (local_4c == 0) {
        local_4c = 5;
      }
      else {
        FUN_41530a3a(uVar10,6,4,0,1,0);
        uVar13 = 4;
        if (uVar11 != 0) {
          local_4c = 5;
        }
      }
      FUN_41530a3a(uVar10,6,1,0,5,0);
      bVar20 = uVar11 == 0;
      uVar11 = uVar13;
      if (bVar20) goto LAB_41533a7a;
      if (local_4c != 1) {
LAB_41533bec:
        FUN_41530860(uVar10,0x21,3,0,3,0,0x200,3);
        FUN_41530860(uVar10,0x19,3,0,3,0,0x200,local_34[0xcd1]);
        FUN_41530a3a(uVar10,7,local_4c,0,0x103,0);
        goto LAB_41533a7a;
      }
    }
    FUN_41530a3a(uVar10,6,1,0,0x200,local_34[0xcd1]);
    FUN_41530a3a(uVar10,7,1,0,0x131,3);
    local_4c = uVar14;
  }
LAB_41533a7a:
  iVar4 = 0;
  local_48 = 0;
  uVar13 = 0;
  do {
    iVar12 = local_2c[0];
    uVar8 = *local_54;
    if (uVar8 == 0) {
      if (local_2c[0] != 0) {
        uVar10 = FUN_4152f1e0(uVar10);
        FUN_4152e6d4(iVar12,uVar10);
      }
      return;
    }
    local_40 = local_40 + -1;
    if (local_40 == 0) {
      local_50 = 0;
      if (local_3c != local_38) {
        local_50 = 1;
      }
    }
    else {
      local_50 = 0;
    }
    uVar14 = (uint)local_54[1];
    iVar12 = iVar4;
    if (uVar8 == 1) {
      puVar7 = local_54 + 2;
      if ((param_1[0x41] != 0) && ((uVar14 & 0xfffffc00) == 0xd800)) {
        puVar7 = local_54 + 3;
        uVar14 = ((uVar14 & 0x3ff) << 10 | local_54[2] & 0x3ff) + 0x10000;
      }
      iVar16 = uVar14 - uVar13;
      if (2 < local_48) {
LAB_41533ce8:
        FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,iVar16);
        uVar3 = 0;
        goto LAB_41533d08;
      }
      if ((ushort)(*puVar7 - 1) < 2) {
        FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,iVar16);
        uVar3 = 0;
        if (local_48 == 0) {
          uVar9 = 0;
          uVar5 = 6;
        }
        else {
          uVar9 = 3;
          uVar5 = 0x1f;
        }
LAB_41533cce:
        FUN_415337c2(uVar10,uVar5,3,uVar9,uVar3);
        local_48 = local_48 + 1;
        goto LAB_41533cda;
      }
      if (local_48 != 0) goto LAB_41533ce8;
LAB_41533d4a:
      iVar16 = FUN_41531776(uVar10,local_50,1,local_48,0x200,iVar16);
      goto LAB_41533d24;
    }
    if (uVar8 == 2) {
      puVar6 = local_54 + 2;
      if (param_1[0x41] == 0) {
        if (uVar13 != uVar14) goto LAB_41533d98;
LAB_41533e4c:
        uVar13 = uVar14;
        puVar7 = puVar6 + 1;
        uVar14 = (uint)*puVar6;
      }
      else {
        if ((uVar14 & 0xfffffc00) == 0xd800) {
          puVar6 = local_54 + 3;
          uVar14 = ((uVar14 & 0x3ff) << 10 | local_54[2] & 0x3ff) + 0x10000;
        }
        if (uVar13 != uVar14) {
LAB_41533d98:
          if (uVar13 < uVar14) {
            uVar3 = 0x1b;
            iVar16 = uVar14 - uVar13;
          }
          else {
            iVar16 = uVar13 - uVar14;
            uVar3 = 0x19;
          }
          FUN_41530860(uVar10,uVar3,1,0,1,0,0x200,iVar16);
          if (param_1[0x41] == 0) goto LAB_41533e4c;
          uVar13 = uVar14;
        }
        uVar14 = (uint)*puVar6;
        if ((uVar14 & 0xfffffc00) == 0xd800) {
          puVar7 = puVar6 + 2;
          uVar14 = ((uVar14 & 0x3ff) << 10 | puVar6[1] & 0x3ff) + 0x10000;
        }
        else {
          puVar7 = puVar6 + 1;
        }
      }
      iVar16 = uVar14 - uVar13;
      if (local_48 < 3) {
        if ((ushort)(*puVar7 - 1) < 2) {
          FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,iVar16);
          uVar3 = 5;
          if (local_48 == 0) {
            uVar9 = 0;
            uVar5 = 6;
          }
          else {
            uVar5 = 0x1f;
            uVar9 = 3;
          }
          goto LAB_41533cce;
        }
        if (local_48 == 0) {
          local_50 = local_50 ^ 5;
          goto LAB_41533d4a;
        }
      }
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,iVar16);
      uVar3 = 5;
LAB_41533d08:
      FUN_415337c2(uVar10,0x21f,3,3,uVar3);
      iVar16 = FUN_415316a8(uVar10,local_50 ^ 1);
      local_48 = 0;
      goto LAB_41533d24;
    }
    if (uVar8 == 4) {
      local_50 = local_50 ^ 1;
    }
    puVar7 = local_54 + 1;
    switch(uVar14) {
    case 0:
      if (local_3c == local_38) {
        if (uVar8 != 4) goto LAB_41533ede;
      }
      else if (uVar8 == 4) {
        if (local_40 < 1) goto LAB_41533ede;
      }
      else if ((uVar8 != 3) || (local_40 != 0)) {
LAB_41533ede:
        local_50 = 0x16;
        goto LAB_41533ee0;
      }
      goto LAB_41533cda;
    case 1:
      FUN_41530860(uVar10,0x21b,0,0,uVar11,0,0x200,9 - iVar4);
      FUN_415337c2(uVar10,6,3,0,0);
      FUN_41530860(uVar10,0x21b,0,0,uVar11,0,0x200,5 - iVar4);
      FUN_415337c2(uVar10,0x1f,3,3,0);
      FUN_41530860(uVar10,0x21b,0,0,uVar11,0,0x200,8 - iVar4);
      FUN_415337c2(uVar10,0x21f,3,3,0);
      goto LAB_41533f90;
    case 2:
      puVar18 = local_34[0xa52];
      iVar12 = *(int *)(puVar18 + (uint)local_54[2] * 8);
      if (iVar4 != iVar12) {
        if (iVar4 < iVar12) {
          iVar4 = iVar12 - iVar4;
          uVar3 = 0x1b;
        }
        else {
          iVar4 = iVar4 - iVar12;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,uVar11,0,uVar11,0,0x200,iVar4);
      }
      iVar16 = FUN_41531776(uVar10,local_50 ^ 5,uVar11,0,0x200,
                            *(int *)(puVar18 + (uint)local_54[2] * 8 + 4) - iVar12);
      break;
    case 3:
      uVar19 = (uint)local_54[2] - iVar4;
      uVar14 = uVar11;
      goto LAB_4153401e;
    case 4:
      uVar19 = (uint)local_54[2];
      uVar14 = local_4c;
LAB_4153401e:
      iVar16 = FUN_41531776(uVar10,local_50,uVar14,0,0x200,uVar19);
      break;
    case 6:
    case 7:
      if (uVar13 != 9) {
        if (uVar13 < 9) {
          uVar3 = 0x1b;
          iVar12 = 9 - uVar13;
        }
        else {
          iVar12 = uVar13 - 9;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,1,0,1,0,0x200,iVar12);
      }
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,4);
      FUN_415337c2(uVar10,6,3,0,5);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0x7c);
      FUN_415337c2(uVar10,0x21f,3,3,0);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0x1805);
      FUN_415337c2(uVar10,0x21f,3,3,0);
      if (iVar4 != 0x1b) {
        if (iVar4 < 0x1b) {
          iVar4 = 0x1b - iVar4;
          uVar3 = 0x1b;
        }
        else {
          iVar4 = iVar4 + -0x1b;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,uVar11,0,uVar11,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,2);
      FUN_415337c2(uVar10,0x21f,3,3,5);
      uVar13 = 9;
      iVar16 = FUN_415316a8(uVar10,local_50 ^ 1);
      iVar12 = 0x1b;
      break;
    case 8:
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0x5f - uVar13);
      FUN_415337c2(uVar10,6,3,0,0);
    case 5:
      if (iVar4 != 5) {
        if (iVar4 < 5) {
          iVar4 = 5 - iVar4;
          uVar3 = 0x1b;
        }
        else {
          iVar4 = iVar4 + -5;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,uVar11,0,uVar11,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,4);
      if (local_54[1] == 5) {
        uVar3 = 0;
        uVar5 = 6;
      }
      else {
        uVar3 = 3;
        uVar5 = 0x1f;
      }
      FUN_415337c2(uVar10,uVar5,3,uVar3,5);
      FUN_41530860(uVar10,0x1b,uVar11,0,uVar11,0,0x200,8);
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,2);
      FUN_415337c2(uVar10,0x21f,3,3,5);
      iVar16 = FUN_415316a8(uVar10,local_50 ^ 1);
      iVar12 = 0xd;
      break;
    case 9:
      uVar19 = (uint)local_54[2];
      puVar18 = local_34[0xba5];
      uVar14 = *(uint *)(puVar18 + uVar19 * 4 + 4) ^ *(uint *)(puVar18 + uVar19 * 4);
      if ((uVar14 - 1 & uVar14) == 0) {
        if (uVar13 == 0) {
          uVar3 = 1;
        }
        else {
          FUN_41530860(uVar10,0x19,3,0,1,0,0x200,uVar13);
          uVar14 = *(uint *)(puVar18 + uVar19 * 4 + 4) ^ *(uint *)(puVar18 + uVar19 * 4);
          uVar3 = 3;
        }
        FUN_41530860(uVar10,0x1f,3,0,uVar3,0,0x200,uVar14);
        FUN_41530860(uVar10,0x21b,0,0,3,0,0x200,*(undefined4 *)(puVar18 + uVar19 * 4 + 4));
        FUN_415337c2(uVar10,6,3,0,0);
        piVar17 = (int *)(puVar18 + uVar19 * 4 + 8);
      }
      else {
        uVar14 = *(uint *)(puVar18 + uVar19 * 4 + 4) ^ *(uint *)(puVar18 + uVar19 * 4 + 8);
        if ((uVar14 - 1 & uVar14) == 0) {
          if (uVar13 == 0) {
            uVar3 = 1;
          }
          else {
            FUN_41530860(uVar10,0x19,3,0,1,0,0x200,uVar13);
            uVar14 = *(uint *)(puVar18 + uVar19 * 4 + 4) ^ *(uint *)(puVar18 + uVar19 * 4);
            uVar3 = 3;
          }
          FUN_41530860(uVar10,0x1f,3,0,uVar3,0,0x200,uVar14);
          FUN_41530860(uVar10,0x21b,0,0,3,0,0x200,*(undefined4 *)(puVar18 + uVar19 * 4 + 8));
          FUN_415337c2(uVar10,6,3,0,0);
          FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,*(int *)(puVar18 + uVar19 * 4) - uVar13);
          piVar17 = (int *)(puVar18 + uVar19 * 4 + 0xc);
          uVar3 = 0x21f;
          uVar5 = 3;
          if (*piVar17 != -1) {
            uVar3 = 0x1f;
          }
        }
        else {
          piVar17 = (int *)(puVar18 + uVar19 * 4 + 4);
          FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,*(uint *)(puVar18 + uVar19 * 4) - uVar13);
          uVar5 = 0;
          uVar3 = 6;
        }
        FUN_415337c2(uVar10,uVar3,3,uVar5,0);
      }
      while (*piVar17 != -1) {
        FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,*piVar17 - uVar13);
        piVar17 = piVar17 + 1;
        uVar3 = 0x21f;
        if (*piVar17 != -1) {
          uVar3 = 0x1f;
        }
        FUN_415337c2(uVar10,uVar3,3,3,0);
      }
LAB_41533f90:
      local_50 = local_50 ^ 1;
LAB_41533ee0:
      iVar16 = FUN_415316a8(uVar10,local_50);
      break;
    case 10:
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0x24 - uVar13);
      FUN_415337c2(uVar10,6,3,0,0);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0x40 - uVar13);
      FUN_415337c2(uVar10,0x1f,3,3,0);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0x60 - uVar13);
      FUN_415337c2(uVar10,0x1f,3,3,0);
      if (uVar13 != 0xa0) {
        if (uVar13 < 0xa0) {
          uVar3 = 0x1b;
          iVar4 = 0xa0 - uVar13;
        }
        else {
          iVar4 = uVar13 - 0xa0;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,1,0,1,0,0x200,iVar4);
      }
      uVar13 = 0;
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,0xd75f);
      FUN_415337c2(uVar10,0x1f,3,3,5);
      FUN_41530860(uVar10,0x19,1,0,1,0,0x200,0xa0);
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,0xe000);
      FUN_415337c2(uVar10,0x21f,3,3,3);
      local_50 = local_50 ^ 1;
      goto LAB_41533ee0;
    case 0xb:
      if (iVar4 != 5) {
        if (iVar4 < 5) {
          iVar4 = 5 - iVar4;
          uVar3 = 0x1b;
        }
        else {
          iVar4 = iVar4 + -5;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,uVar11,0,uVar11,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,0x15);
      FUN_415337c2(uVar10,6,3,0,4);
      uVar3 = FUN_41531776(uVar10,1,uVar11,0,0x200,0xfffffffc);
      if (uVar13 != 0x2066) {
        if (uVar13 < 0x2066) {
          iVar4 = 0x2066 - uVar13;
          uVar5 = 0x1b;
        }
        else {
          iVar4 = uVar13 - 0x2066;
          uVar5 = 0x19;
        }
        FUN_41530860(uVar10,uVar5,1,0,1,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,3);
      FUN_415337c2(uVar10,6,3,0,5);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0xffffe5b6);
      FUN_415337c2(uVar10,0x1f,3,3,0);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0xfffff7a8);
      FUN_415337c2(uVar10,0x1f,3,3,0);
      uVar5 = FUN_4152f1e0(uVar10);
      FUN_4152e6c0(uVar3,uVar5);
      iVar16 = FUN_41531776(uVar10,local_50,3,0,0x200,0);
      goto LAB_415346d2;
    case 0xc:
      if (iVar4 != 5) {
        if (iVar4 < 5) {
          iVar4 = 5 - iVar4;
          uVar3 = 0x1b;
        }
        else {
          iVar4 = iVar4 + -5;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,uVar11,0,uVar11,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,0x15);
      FUN_415337c2(uVar10,6,3,0,4);
      FUN_41530860(uVar10,0x21b,0,0,uVar11,0,0x200,0x18);
      FUN_415337c2(uVar10,0x1e,3,3,1);
      uVar3 = FUN_41531776(uVar10,1,uVar11,0,0x200,0xfffffffc);
      if (uVar13 != 0x2066) {
        if (uVar13 < 0x2066) {
          iVar4 = 0x2066 - uVar13;
          uVar5 = 0x1b;
        }
        else {
          iVar4 = uVar13 - 0x2066;
          uVar5 = 0x19;
        }
        FUN_41530860(uVar10,uVar5,1,0,1,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,3);
      FUN_415337c2(uVar10,6,3,0,5);
      FUN_41530860(uVar10,0x21b,0,0,1,0,0x200,0xffffe5b6);
      FUN_415337c2(uVar10,0x1f,3,3,0);
      uVar5 = FUN_4152f1e0(uVar10);
      FUN_4152e6c0(uVar3,uVar5);
      iVar16 = FUN_41531776(uVar10,local_50,3,0,0x200,0);
LAB_415346d2:
      uVar13 = 0x2066;
      iVar12 = 5;
      break;
    case 0xd:
      if (iVar4 != 0x17) {
        if (iVar4 < 0x17) {
          iVar4 = 0x17 - iVar4;
          uVar3 = 0x1b;
        }
        else {
          iVar4 = iVar4 + -0x17;
          uVar3 = 0x19;
        }
        FUN_41530860(uVar10,uVar3,uVar11,0,uVar11,0,0x200,iVar4);
      }
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,3);
      FUN_415337c2(uVar10,6,3,0,5);
      if (uVar13 != 0) {
        FUN_41530860(uVar10,0x19,1,0,1,0,0x200,uVar13);
      }
      uVar13 = 0;
      FUN_41530860(uVar10,0x81b,0,0,1,0,0x200,0xff);
      FUN_415337c2(uVar10,0x1e,3,3,5);
      FUN_41530860(uVar10,0x19,uVar11,0,uVar11,0,0x200,7);
      FUN_41530860(uVar10,0x81b,0,0,uVar11,0,0x200,6);
      FUN_415337c2(uVar10,0x21f,3,3,5);
      iVar16 = FUN_415316a8(uVar10,local_50 ^ 1);
      iVar12 = 0x10;
      break;
    default:
      iVar16 = 0;
    }
    puVar7 = local_54 + 3;
LAB_41533d24:
    iVar4 = iVar12;
    if (iVar16 != 0) {
      ppiVar2 = &local_3c;
      if (local_40 < 1) {
        ppiVar2 = &local_38;
      }
      FUN_4152f22a(uVar10,*ppiVar2,iVar16);
    }
LAB_41533cda:
    local_54 = puVar7;
  } while( true );
}

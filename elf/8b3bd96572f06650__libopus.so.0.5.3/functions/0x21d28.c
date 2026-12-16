// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a030、FUN_00024edc、FUN_0001ef38，操作全局量 LAB_00021ef8、DAT_0003b900，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021d28
// 地址：0x21d28
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00021d28(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined *puVar16;
  uint uVar17;
  uint *puVar18;
  char *pcVar19;
  byte *pbVar20;
  uint auStack_88 [6];
  uint *local_70;
  char *local_6c;
  uint *local_68;
  undefined **local_64;
  uint *local_60;
  int local_5c;
  uint *local_58;
  int local_54;
  uint *local_50;
  uint *local_4c;
  uint local_48;
  uint auStack_44 [5];
  undefined4 local_30;
  uint uStack_2c;

  auStack_44[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_44[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_44[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar17 = param_5 & 0xfffffff0;
  local_5c = (int)param_5 >> 4;
  local_48 = 0;
  local_64 = &__DT_PLTGOT;
  auStack_44[3] = 0;
  local_30 = 0;
  if ((int)uVar17 < (int)param_5) {
    uVar17 = uVar17 + 0x10;
    local_5c = local_5c + 1;
    pcVar19 = param_4 + param_5;
    pcVar19[0] = '\0';
    pcVar19[1] = '\0';
    pcVar19[2] = '\0';
    pcVar19[3] = '\0';
    *(uint *)(pcVar19 + 4) = auStack_44[4];
    *(uint *)(pcVar19 + 8) = auStack_44[1];
    *(uint *)(pcVar19 + 0xc) = auStack_44[2];
  }
  iVar2 = uVar17 * -4 + -0x88;
  local_70 = auStack_88 + (2 - uVar17);
  if (0 < (int)uVar17) {
    puVar8 = local_70;
    pcVar19 = param_4;
    do {
      uVar15 = (uint)*pcVar19;
      pcVar10 = pcVar19 + 4;
      uVar12 = (uint)pcVar19[1];
      uVar5 = (uint)pcVar19[2];
      uVar6 = (uint)pcVar19[3];
      if ((int)uVar15 < 0) {
        uVar15 = -uVar15;
      }
      if ((int)uVar12 < 0) {
        uVar12 = -uVar12;
      }
      if ((int)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      if ((int)uVar6 < 0) {
        uVar6 = -uVar6;
      }
      *puVar8 = uVar15 & 0xff;
      puVar8[1] = uVar12 & 0xff;
      puVar8[2] = uVar5 & 0xff;
      puVar8[3] = uVar6 & 0xff;
      puVar8 = puVar8 + 4;
      pcVar19 = pcVar10;
    } while (pcVar10 != param_4 + uVar17);
  }
  auStack_88[5] = local_5c * 4;
  uVar15 = auStack_88[5] + 7 & 0xfffffff8;
  puVar8 = (uint *)((int)auStack_88 + (iVar2 - uVar15) + 0x90);
  local_68 = (uint *)((int)auStack_88 + uVar15 * -2 + iVar2 + 0x90);
  auStack_44[0] = auStack_44[4];
  if (local_5c < 1) {
LAB_00021ef8:
    local_58 = puVar8 + local_5c;
    puVar18 = (uint *)0x0;
    puVar14 = (uint *)0x0;
    uVar17 = 0x7fffffff;
    local_54 = (param_2 >> 1) * 9;
    puVar16 = &DAT_0003b900;
    pbVar20 = &DAT_0003b8d8 + local_54;
    do {
      uVar12 = (uint)*pbVar20;
      if (0 < local_5c) {
        piVar7 = (int *)((int)auStack_88 + uVar15 * -2 + iVar2 + 0x8c);
        puVar11 = puVar8;
        do {
          piVar7 = piVar7 + 1;
          puVar13 = puVar11 + 1;
          if (*piVar7 < 1) {
            bVar1 = puVar16[*puVar11];
          }
          else {
            bVar1 = puVar16[0x11];
          }
          uVar12 = uVar12 + bVar1;
          puVar11 = puVar13;
          local_4c = puVar14;
        } while (local_58 != puVar13);
      }
      puVar16 = puVar16 + 0x12;
      if ((int)uVar12 < (int)uVar17) {
        uVar17 = uVar12;
        puVar14 = puVar18;
      }
      puVar18 = (uint *)((int)puVar18 + 1);
      pbVar20 = pbVar20 + 1;
    } while (puVar18 != (uint *)0x9);
    auStack_88[2] = param_1;
    auStack_88[3] = param_3;
    auStack_88[4] = param_2;
    local_6c = param_4;
    local_60 = puVar8;
    local_50 = puVar8;
    uStack_2c = auStack_44[4];
    FUN_0001a030(param_1,puVar14,&DAT_0003b8ec + local_54,8);
    if (0 < local_5c) {
      puVar18 = local_68 + -1;
      puVar11 = local_60;
      local_4c = puVar8;
      do {
        puVar18 = puVar18 + 1;
        uVar17 = *puVar18;
        puVar16 = &DAT_0003b9a4 + (int)puVar14 * 0x12;
        if (uVar17 != 0) {
          FUN_0001a030(param_1,0x11,&DAT_0003b9a4 + (int)puVar14 * 0x12,8);
          if (1 < (int)uVar17) {
            iVar9 = 0;
            do {
              iVar9 = iVar9 + 1;
              FUN_0001a030(param_1,0x11,&DAT_0003ba46,8);
            } while (iVar9 != uVar17 - 1);
          }
          puVar16 = &DAT_0003ba46;
        }
        FUN_0001a030(param_1,*puVar11,puVar16,8);
        puVar8 = local_58;
        puVar11 = puVar11 + 1;
      } while (local_58 != puVar11);
      puVar18 = local_70;
      puVar14 = local_4c;
      do {
        puVar11 = puVar14 + 1;
        if (0 < (int)*puVar14) {
          FUN_00024edc(param_1,puVar18);
        }
        puVar18 = puVar18 + 0x10;
        puVar14 = puVar11;
      } while (puVar8 != puVar11);
      pcVar19 = local_6c + 0xf;
      local_4c = local_68;
      local_50 = (uint *)(auStack_88[5] + (int)local_68);
      do {
        puVar8 = local_4c + 1;
        uVar17 = *local_4c;
        local_4c = puVar8;
        if (0 < (int)uVar17) {
          pcVar10 = pcVar19 + -0x10;
          puVar16 = local_64[0x60];
          do {
            pcVar10 = pcVar10 + 1;
            uVar5 = (uint)*pcVar10;
            uVar12 = uVar17;
            if ((int)uVar5 < 1) {
              uVar5 = (uint)-*pcVar10;
            }
            while (uVar12 = uVar12 - 1, uVar12 != 0) {
              FUN_0001a030(param_1,(int)uVar5 >> (uVar12 & 0xff) & 1,puVar16,8);
            }
            FUN_0001a030(param_1,uVar5 & 1,puVar16,8);
          } while (pcVar19 != pcVar10);
        }
        pcVar19 = pcVar19 + 0x10;
      } while (local_50 != local_4c);
    }
    *(uint **)((int)auStack_88 + uVar15 * -2 + iVar2 + 0x8c) = local_60;
    uVar17 = auStack_88[4];
    *(uint *)((int)auStack_88 + uVar15 * -2 + iVar2 + 0x88) = auStack_88[3];
    FUN_0001ef38(param_1,local_6c,param_5,uVar17);
    return;
  }
  piVar7 = (int *)((int)auStack_88 + uVar15 * -2 + iVar2 + 0x8c);
  local_4c = auStack_88 + (1 - uVar17);
  puVar11 = auStack_88 + (3 - uVar17);
  puVar14 = auStack_44 + -uVar17;
  puVar18 = puVar8;
LAB_00021e18:
  piVar7 = piVar7 + 1;
  *piVar7 = 0;
  do {
    iVar9 = 0;
    puVar13 = &local_48;
    do {
      iVar3 = iVar9 * 2;
      iVar4 = iVar9 * 2;
      iVar9 = iVar9 + 1;
      if (8 < (int)(puVar14[iVar3 + -0xf] + puVar11[iVar4])) {
        iVar9 = 1;
        goto LAB_00021e42;
      }
      *puVar13 = puVar14[iVar3 + -0xf] + puVar11[iVar4];
      puVar13 = puVar13 + 1;
    } while (iVar9 != 8);
    iVar9 = 0;
LAB_00021e42:
    uVar17 = local_48 + auStack_44[0];
    if ((int)uVar17 < 0xb) {
      uVar12 = auStack_44[1] + auStack_44[2];
      local_48 = uVar17;
      if ((int)uVar12 < 0xb) {
        auStack_44[0] = uVar12;
        if (((int)auStack_44[4] < 0xb) && (auStack_44[1] = auStack_44[4], (int)auStack_44[4] < 0xb))
        {
          uVar17 = uVar17 + uVar12;
          auStack_44[2] = auStack_44[4];
        }
        else {
          iVar9 = iVar9 + 1;
          uVar17 = uVar17 + uVar12;
        }
      }
      else {
        iVar9 = iVar9 + 1;
        uVar17 = uVar17 + auStack_44[0];
      }
    }
    else {
      iVar9 = iVar9 + 1;
    }
    if ((int)uVar17 < 0xd) {
      uVar12 = auStack_44[1] + auStack_44[2];
      local_48 = uVar17;
      if ((int)uVar12 < 0xd) {
        uVar17 = uVar17 + uVar12;
        auStack_44[0] = uVar12;
      }
      else {
        iVar9 = iVar9 + 1;
        uVar17 = uVar17 + auStack_44[0];
      }
    }
    else {
      iVar9 = iVar9 + 1;
    }
    if (((int)uVar17 < 0x11) && (*puVar18 = uVar17, iVar9 == 0)) break;
    *piVar7 = *piVar7 + 1;
    puVar13 = local_4c;
    do {
      puVar13 = puVar13 + 1;
      *puVar13 = (int)*puVar13 >> 1;
    } while (puVar14 != puVar13);
  } while( true );
  puVar18 = puVar18 + 1;
  puVar11 = puVar11 + 0x10;
  puVar14 = puVar14 + 0x10;
  local_4c = local_4c + 0x10;
  if (puVar18 == puVar8 + local_5c) goto LAB_00021ef8;
  goto LAB_00021e18;
}

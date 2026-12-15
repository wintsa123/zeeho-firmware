// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ft_mem_qalloc、FUN_0002c348、FUN_0002d0a0、FUN_0002f714，操作全局量 LAB_0003067e、LAB_000305c6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003014c
// 地址：0x3014c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0003014c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                 char param_5,int param_6,int param_7,int *param_8)

{
  undefined1 uVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  ushort uVar12;
  ushort extraout_r1;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined *puVar28;
  uint local_3e58;
  undefined4 *local_3e50;
  undefined4 *local_3e40;
  uint local_3e38;
  uint local_3e34;
  int local_3e10;
  undefined *local_3df8;
  undefined *local_3df4;
  char local_3de5;
  int *piStack_3de4;
  undefined4 local_3de0;
  undefined4 uStack_3ddc;
  undefined4 uStack_3dd8;
  undefined4 uStack_3dd4;
  undefined4 local_3dd0;
  undefined4 uStack_3dcc;
  int *piStack_3dc8;
  undefined4 local_3dc4;
  undefined4 uStack_3dc0;
  undefined4 uStack_3dbc;
  undefined4 uStack_3db8;
  undefined4 local_3db4;
  undefined4 uStack_3db0;
  undefined4 local_3dac;
  int *local_3da8;
  int local_3da4;
  uint local_3da0;
  undefined4 local_3d9c;
  uint local_3d98;
  undefined4 uStack_3d94;
  undefined4 *local_3d90;
  undefined4 uStack_3d8c;
  int *local_3d88;
  undefined4 local_3d84;
  undefined4 local_3d80;
  undefined4 uStack_3d7c;
  int local_3d78;
  undefined4 uStack_3d74;
  undefined4 local_3d70;
  undefined4 uStack_3d6c;
  int *local_3d68;
  undefined4 local_3d64;
  undefined4 local_3d60;
  undefined4 uStack_3d5c;
  int local_3d58;
  undefined4 uStack_3d54;
  undefined4 local_3d50;
  undefined4 *local_3d4c;
  undefined4 **local_3d48;
  undefined4 *local_3d44;
  undefined1 local_3d3f;
  undefined4 local_3d3c;
  undefined4 *puStack_2e30;
  undefined4 local_2e2c;
  undefined4 *local_2e28;
  undefined4 **local_2e24;
  undefined4 *local_2e20;
  undefined1 local_2e1b;
  undefined4 local_2e18;
  undefined4 *local_1f0c;
  undefined4 **local_1f08;
  undefined4 *local_1f04;
  undefined1 local_1eff;
  undefined4 local_1efc;
  undefined4 *local_ff0;
  undefined4 **ppuStack_fec;
  undefined4 *local_fe8;
  undefined1 uStack_fe3;
  undefined4 uStack_fe0;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined2 uStack_a0;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined4 *puStack_8c;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_50;

  iVar21 = param_7;
  iVar24 = param_1[0x21];
  piVar20 = param_1 + 1;
  uVar4 = *param_1;
  uStack_3ddc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3dd8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3dd4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3da0 = 0;
  local_3da4 = 0x10;
  local_3d98 = 0;
  uStack_3d94 = 0;
  local_3d90 = (undefined4 *)0x0;
  local_3d9c = 10;
  local_3d84 = 0x14;
  local_3d60 = 0;
  uStack_3d5c = 10;
  local_3d58 = 0;
  uStack_3d54 = 0;
  local_3d50 = 0;
  local_3d64 = 0x14;
  local_3d80 = 0;
  uStack_3d7c = 10;
  local_3d78 = 0;
  uStack_3d74 = 0;
  local_3d70 = 0;
  iVar25 = *(int *)(*(int *)(iVar24 + 0x3a0) + 0x214);
  uVar26 = param_1[0xc];
  local_3de0 = 0;
  local_3dd0 = 0;
  uStack_3dcc = uStack_3ddc;
  local_3dac = uVar4;
  local_3da8 = piVar20;
  local_3d88 = piVar20;
  piStack_3de4 = piVar20;
  uStack_3d8c = uVar4;
  uStack_3d6c = uVar4;
  local_3d68 = piVar20;
  memset(&puStack_2e30,0,0x2e08);
  uStack_c4 = 10;
  uStack_cc = 8;
  local_2e2c = param_3;
  uStack_d4 = uVar4;
  piStack_d0 = piVar20;
  puStack_2e30 = param_1;
  memset(&local_ff0,0,0xf1c);
  uVar1 = *(undefined1 *)(param_1 + 0x23);
  local_ff0 = param_1;
  ppuStack_fec = &local_ff0;
  local_fe8 = &uStack_d4;
  uStack_fe3 = uVar1;
  uStack_fe0 = uVar26;
  memset(&local_1f0c,0,0xf1c);
  local_1f0c = param_1;
  local_1f08 = &local_ff0;
  local_1f04 = &uStack_d4;
  local_1eff = uVar1;
  local_1efc = uVar26;
  memset(&local_2e28,0,0xf1c);
  uStack_88 = param_1[0x2e];
  uStack_a0 = 0;
  uStack_9d = 1;
  uStack_9e = *(undefined1 *)((int)param_1 + 0x8d);
  uStack_84 = param_1[0x2f];
  uStack_50 = 0;
  iVar5 = (uStack_88 ^ (int)uStack_88 >> 0x1f) - ((int)uStack_88 >> 0x1f);
  iStack_80 = (uStack_84 ^ (int)uStack_84 >> 0x1f) - ((int)uStack_84 >> 0x1f);
  if (iStack_80 < iVar5) {
    iStack_80 = iVar5;
  }
  iStack_80 = iStack_80 << 1;
  uStack_b4 = param_1[9];
  local_3de5 = '\0';
  iStack_90 = iVar21;
  local_b0 = param_1[0xb];
  puStack_8c = param_1 + 0x31;
  local_a8 = *param_4;
  uStack_a4 = param_4[1];
  uStack_7c = 0x199a;
  local_3d4c = (undefined4 *)0x0;
  *param_8 = *(int *)(*(int *)(iVar24 + 0x3a0) + 0x210) << 0x10;
  local_2e28 = param_1;
  local_2e24 = &local_ff0;
  local_2e20 = &uStack_d4;
  local_2e1b = uVar1;
  local_2e18 = uVar26;
  uStack_ac = uVar26;
  puStack_9c = &uStack_3d8c;
  puStack_98 = &uStack_3d6c;
  ppiStack_94 = &piStack_3de4;
  puVar6 = (undefined4 *)ft_mem_qalloc(uVar4,0x18c);
  if (local_3d4c == (undefined4 *)0x0) {
    *puVar6 = uVar4;
    puVar6[0x62] = puVar6 + 2;
    puVar6[1] = piVar20;
  }
  else if (puVar6 == (undefined4 *)0x0) {
    local_3e10 = 0x40;
LAB_0003067e:
    if (param_1[1] == 0) {
LAB_000305c6:
      param_1[1] = local_3e10;
    }
    goto LAB_000305ce;
  }
  if ((10 < local_3da0) || (iVar21 = FUN_0002c348(&local_3dac,0xb), iVar21 != 0)) {
    local_3d98 = 0xb;
  }
  uVar4 = param_2[1];
  pbVar14 = (byte *)param_2[2];
  pbVar17 = (byte *)param_2[3];
  local_3e50 = local_3d90;
  iVar21 = param_1[1];
  *local_3d90 = *param_2;
  local_3d90[1] = uVar4;
  local_3d90[2] = pbVar14;
  local_3d90[3] = pbVar17;
  if (iVar21 == 0) {
    local_3df8 = &DAT_00051a20;
    local_3e58 = 20000000;
    local_3df4 = &DAT_00051a14;
    iVar25 = iVar25 * 0x10000;
    iVar21 = 0;
    local_3e34 = 0;
LAB_0003049e:
    local_3e10 = 0;
    pbVar18 = pbVar17;
    if (pbVar17 < pbVar14) goto LAB_000304f4;
LAB_000304a2:
    if (local_3e34 == 0) {
      if (iVar21 != 0) goto LAB_000305ce;
      if (local_3e58 == 1) {
LAB_000305c2:
        local_3e10 = 0x12;
        goto LAB_000305c6;
      }
LAB_0003055a:
      if (((puVar6[0x62] - (int)(puVar6 + 2) & 0xffffffdfU) == 8) && (local_3de5 == '\0')) {
        iVar21 = FUN_0002d0a0(puVar6);
        *param_8 = iVar21 + iVar25;
      }
      local_3de5 = '\x01';
      if (*(char *)(param_1[0x21] + 0x2f1) == '\0') {
        if ((char)uStack_a0 != '\0') {
          FUN_0002f714(&puStack_2e30);
        }
        if (0xf < (uint)(puVar6[0x62] - (int)(puVar6 + 2))) {
          if (param_5 == '\0') {
            uVar4 = FUN_00030104(puVar6);
            uVar26 = FUN_00030104(puVar6);
            param_7 = FUN_0002d04c(puVar6);
            param_6 = FUN_0002d04c(puVar6);
            local_3e10 = FUN_0002ef10(iVar24 + 4,iVar24 + 0x4c,uVar4,&local_3d4c);
            if (local_3e10 == 0) {
              FUN_0003014c(param_1,&local_3d4c,param_3,param_4,1,param_6,param_7,&piStack_3dc8);
              FUN_0002fcac(*(undefined4 *)(*(int *)(iVar24 + 4) + 0x80),*(int *)(iVar24 + 4) + 0x290
                           ,&local_3d48,(int)local_3d44 - (int)local_3d48);
              local_3e10 = FUN_0002ef10(iVar24 + 4,iVar24 + 0x4c,uVar26,&local_3d4c);
              if (local_3e10 == 0) {
                FUN_0003014c(param_1,&local_3d4c,param_3,param_4,1,0,0,&piStack_3dc8);
                FUN_0002fcac(*(undefined4 *)(*(int *)(iVar24 + 4) + 0x80),
                             *(int *)(iVar24 + 4) + 0x290,&local_3d48,
                             (int)local_3d44 - (int)local_3d48);
              }
            }
          }
          else {
            local_3e10 = 0x12;
          }
        }
      }
      goto LAB_0003067e;
    }
    if (iVar21 != 0) goto LAB_000305ce;
    local_3e58 = local_3e58 - 1;
    uVar22 = local_3e58;
joined_r0x000304b6:
    if (uVar22 == 0) goto LAB_000305c2;
    local_3e34 = local_3e34 - 1;
    uVar22 = local_3e34;
    if (local_3d98 <= local_3e34) {
      if ((local_3da8 == (int *)0x0) || (*local_3da8 != 0)) {
        uVar22 = 0;
      }
      else {
        *local_3da8 = 0x82;
        iVar21 = param_1[1];
        uVar22 = 0;
      }
    }
    local_3e50 = (undefined4 *)(local_3da4 * uVar22 + (int)local_3d90);
    pbVar14 = (byte *)local_3e50[2];
    pbVar18 = (byte *)local_3e50[3];
    if (pbVar14 <= pbVar18) goto LAB_000304a2;
LAB_000304f4:
    pbVar17 = pbVar18 + 1;
    local_3e50[3] = pbVar17;
    uVar22 = (uint)*pbVar18;
    if (iVar21 != 0) goto LAB_000305ce;
    local_3e58 = local_3e58 - 1;
    if (local_3e58 == 0) goto LAB_000305c2;
    switch(uVar22) {
    case 0:
    case 2:
    case 9:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
      break;
    case 1:
    case 0x12:
      puVar16 = &uStack_3d8c;
      goto LAB_000307c8;
    case 3:
    case 0x17:
      puVar16 = &uStack_3d6c;
LAB_000307c8:
      FUN_0002fe60(param_1 + 0x21,puVar6,puVar16,param_8,&local_3de5);
      if (*(char *)(param_1[0x21] + 0x2f1) != '\0') goto LAB_0003067e;
      iVar21 = param_1[1];
      pbVar14 = (byte *)local_3e50[2];
      pbVar17 = (byte *)local_3e50[3];
      break;
    case 4:
      if ((0xf < (uint)(puVar6[0x62] - (int)(puVar6 + 2))) && (local_3de5 == '\0')) {
        iVar21 = FUN_0002d0a0(puVar6);
        *param_8 = iVar21 + iVar25;
      }
      local_3de5 = '\x01';
      if (*(char *)(param_1[0x21] + 0x2f1) == '\0') {
        iVar21 = FUN_0002d04c(puVar6);
        param_7 = param_7 + iVar21;
        goto LAB_00030864;
      }
      goto LAB_0003067e;
    case 5:
      uVar22 = puVar6[0x62] - (int)(puVar6 + 2) >> 3;
      if (uVar22 != 0) {
        uVar19 = 0;
        do {
          iVar21 = FUN_0002d0a0(puVar6,uVar19);
          iVar5 = uVar19 + 1;
          uVar19 = uVar19 + 2;
          param_6 = param_6 + iVar21;
          iVar21 = FUN_0002d0a0(puVar6,iVar5);
          param_7 = iVar21 + param_7;
          FUN_0002f878(&puStack_2e30,param_6);
        } while (uVar19 < uVar22);
        goto LAB_00030a2e;
      }
      goto LAB_00030a38;
    case 6:
    case 7:
      iVar5 = puVar6[0x62] - (int)(puVar6 + 2) >> 3;
      bVar2 = uVar22 == 6;
      if (iVar5 != 0) {
        iVar21 = 0;
        do {
          iVar10 = FUN_0002d0a0(puVar6,iVar21);
          if (bVar2) {
            param_6 = param_6 + iVar10;
          }
          else {
            param_7 = param_7 + iVar10;
          }
          iVar21 = iVar21 + 1;
          FUN_0002f878(&puStack_2e30);
          bVar2 = (bool)(bVar2 ^ 1);
        } while (iVar21 != iVar5);
LAB_00030a2e:
        iVar21 = param_1[1];
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
      }
LAB_00030a38:
      puVar6[0x62] = puVar6 + 2;
      goto LAB_0003049e;
    case 8:
    case 0x18:
      uVar19 = puVar6[0x62] - (int)(puVar6 + 2);
      if (uVar19 < 0x30) {
        local_3e38 = 0;
      }
      else {
        uVar15 = 6;
        do {
          local_3e38 = uVar15;
          iVar21 = FUN_0002d0a0(puVar6,local_3e38 - 6);
          iVar21 = iVar21 + param_6;
          iVar5 = FUN_0002d0a0(puVar6,local_3e38 - 5);
          iVar5 = iVar5 + param_7;
          iVar10 = FUN_0002d0a0(puVar6,local_3e38 - 4);
          iVar9 = FUN_0002d0a0(puVar6,local_3e38 - 3);
          iVar10 = iVar10 + iVar21;
          iVar7 = FUN_0002d0a0(puVar6,local_3e38 - 2);
          iVar9 = iVar9 + iVar5;
          iVar8 = FUN_0002d0a0(puVar6,local_3e38 - 1);
          iVar7 = iVar7 + iVar10;
          iVar8 = iVar9 + iVar8;
          FUN_0002f9cc(&puStack_2e30,iVar21,iVar5,iVar10,iVar9,iVar7,iVar8);
          uVar15 = local_3e38 + 6;
          param_6 = iVar7;
          param_7 = iVar8;
        } while (local_3e38 + 6 <= (uint)((int)uVar19 >> 3));
      }
      if (uVar22 == 0x18) {
        uVar27 = FUN_0002d0a0(puVar6,local_3e38);
        param_6 = param_6 + (int)uVar27;
        iVar21 = FUN_0002d0a0(puVar6,(int)((ulonglong)uVar27 >> 0x20) + 1);
        param_7 = iVar21 + param_7;
        FUN_0002f878(&puStack_2e30,param_6);
      }
      puVar6[0x62] = puVar6 + 2;
      goto LAB_00030b90;
    case 10:
    case 0x1d:
      if (10 < (int)local_3e34) goto LAB_000305c2;
      local_3e34 = local_3e34 + 1;
      uVar19 = local_3e34;
      if (local_3d98 <= local_3e34) {
        if ((local_3da8 == (int *)0x0) || (*local_3da8 != 0)) {
          uVar19 = 0;
        }
        else {
          *local_3da8 = 0x82;
          uVar19 = 0;
        }
      }
      local_3e50 = (undefined4 *)(local_3da4 * uVar19 + (int)local_3d90);
      iVar21 = FUN_00030104(puVar6);
      if (uVar22 == 0x1d) {
        *local_3e50 = 0;
        local_3e50[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_3e50[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_3e50[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar22 = *(int *)(iVar24 + 900) + iVar21;
        if (uVar22 < *(uint *)(iVar24 + 0x37c)) {
          iVar5 = *(int *)(iVar24 + 0x38c);
          iVar21 = param_1[1];
          pbVar17 = *(byte **)(iVar5 + uVar22 * 4);
          local_3e50[3] = pbVar17;
          local_3e50[1] = pbVar17;
          pbVar14 = *(byte **)(iVar5 + uVar22 * 4 + 4);
          local_3e50[2] = pbVar14;
          goto LAB_0003049e;
        }
      }
      else {
        *local_3e50 = 0;
        local_3e50[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_3e50[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_3e50[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar22 = *(int *)(iVar24 + 0x380) + iVar21;
        if (uVar22 < *(uint *)(iVar24 + 0x378)) {
          iVar5 = *(int *)(iVar24 + 0x388);
          iVar21 = param_1[1];
          pbVar17 = *(byte **)(iVar5 + uVar22 * 4);
          local_3e50[3] = pbVar17;
          local_3e50[1] = pbVar17;
          pbVar14 = *(byte **)(iVar5 + uVar22 * 4 + 4);
          local_3e50[2] = pbVar14;
          goto LAB_0003049e;
        }
      }
      local_3e10 = 0x12;
      goto LAB_0003067e;
    case 0xb:
      goto switchD_00030510_caseD_b;
    case 0xc:
      if (pbVar17 < pbVar14) {
        local_3e50[3] = pbVar18 + 2;
        uVar22 = (uint)pbVar18[1];
      }
      else {
        uVar22 = FUN_0002d02c(local_3e50);
      }
      switch(uVar22) {
      case 0x22:
        uVar4 = 0;
        puVar28 = &DAT_000519fc;
        break;
      case 0x23:
        FUN_0002fb80(puVar6,&param_6,&param_7,&puStack_2e30,&DAT_00051a08,0);
        iVar21 = param_1[1];
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
        goto LAB_000307f0;
      case 0x24:
        uVar4 = 0;
        puVar28 = local_3df4;
        break;
      case 0x25:
        uVar4 = 1;
        puVar28 = local_3df8;
        break;
      default:
        iVar21 = param_1[1];
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
        goto LAB_000307f0;
      }
      FUN_0002fb80(puVar6,&param_6,&param_7,&puStack_2e30,puVar28,uVar4);
      goto LAB_00030b90;
    case 0xe:
      goto LAB_0003055a;
    case 0x13:
    case 0x14:
      FUN_0002fe60(param_1 + 0x21,puVar6,&uStack_3d6c,param_8,&local_3de5);
      if (*(char *)(param_1[0x21] + 0x2f1) != '\0') goto LAB_0003067e;
      if (uVar22 == 0x13) {
        FUN_000300ac(&piStack_3de4,local_3e50,local_3d78 + local_3d58);
        pbVar17 = (byte *)local_3e50[3];
        iVar21 = param_1[1];
        pbVar14 = (byte *)local_3e50[2];
      }
      else {
        memset(&local_3d4c,0,0xf1c);
        local_3d3f = *(undefined1 *)(param_1 + 0x23);
        uStack_3dc0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3dbc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_3db8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_3d44 = &uStack_d4;
        local_3dc4 = 0;
        local_3db4 = 0;
        local_3d48 = &local_ff0;
        piStack_3dc8 = piVar20;
        uStack_3db0 = uStack_3dc0;
        local_3d4c = param_1;
        local_3d3c = uVar26;
        FUN_000300ac(&piStack_3dc8,local_3e50,local_3d78 + local_3d58);
        FUN_0002d488(&local_3d4c,&uStack_3d8c,&uStack_3d6c,&piStack_3dc8,0,0);
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
        iVar21 = param_1[1];
      }
      break;
    case 0x15:
      if ((0x17 < (uint)(puVar6[0x62] - (int)(puVar6 + 2))) && (local_3de5 == '\0')) {
        iVar21 = FUN_0002d0a0(puVar6);
        *param_8 = iVar21 + iVar25;
      }
      local_3de5 = '\x01';
      if (*(char *)(param_1[0x21] + 0x2f1) == '\0') {
        iVar21 = FUN_0002d04c(puVar6);
        param_7 = param_7 + iVar21;
        goto LAB_000309ac;
      }
      goto LAB_0003067e;
    case 0x16:
      if ((0xf < (uint)(puVar6[0x62] - (int)(puVar6 + 2))) && (local_3de5 == '\0')) {
        iVar21 = FUN_0002d0a0(puVar6);
        *param_8 = iVar21 + iVar25;
      }
      local_3de5 = '\x01';
      if (*(char *)(param_1[0x21] + 0x2f1) != '\0') goto LAB_0003067e;
LAB_000309ac:
      iVar21 = FUN_0002d04c(puVar6);
      param_6 = param_6 + iVar21;
LAB_00030864:
      FUN_0002f774(&puStack_2e30,param_6,param_7);
      iVar21 = param_1[1];
      pbVar14 = (byte *)local_3e50[2];
      pbVar17 = (byte *)local_3e50[3];
      break;
    case 0x19:
      uVar19 = 0;
      uVar15 = puVar6[0x62] - (int)(puVar6 + 2);
      uVar22 = (int)uVar15 >> 3;
      if (0x37 < uVar15) {
        do {
          iVar21 = FUN_0002d0a0(puVar6,uVar19);
          param_6 = param_6 + iVar21;
          iVar21 = FUN_0002d0a0(puVar6,uVar19 + 1);
          param_7 = iVar21 + param_7;
          FUN_0002f878(&puStack_2e30,param_6);
          uVar15 = uVar19 + 8;
          uVar19 = uVar19 + 2;
        } while (uVar15 < uVar22);
      }
      for (; uVar19 < uVar22; uVar19 = uVar19 + 6) {
        iVar21 = FUN_0002d0a0(puVar6,uVar19);
        iVar21 = iVar21 + param_6;
        iVar5 = FUN_0002d0a0(puVar6,uVar19 + 1);
        iVar5 = iVar5 + param_7;
        iVar10 = FUN_0002d0a0(puVar6,uVar19 + 2);
        iVar9 = FUN_0002d0a0(puVar6,uVar19 + 3);
        iVar10 = iVar10 + iVar21;
        iVar7 = FUN_0002d0a0(puVar6,uVar19 + 4);
        iVar9 = iVar9 + iVar5;
        iVar8 = FUN_0002d0a0(puVar6,uVar19 + 5);
        iVar7 = iVar7 + iVar10;
        iVar8 = iVar9 + iVar8;
        FUN_0002f9cc(&puStack_2e30,iVar21,iVar5,iVar10,iVar9,iVar7,iVar8);
        param_6 = iVar7;
        param_7 = iVar8;
      }
      puVar6[0x62] = puVar6 + 2;
LAB_00030b90:
      iVar21 = param_1[1];
      pbVar14 = (byte *)local_3e50[2];
      pbVar17 = (byte *)local_3e50[3];
      goto LAB_0003049e;
    case 0x1a:
      uVar22 = puVar6[0x62] - (int)(puVar6 + 2) >> 3;
      if (uVar22 != 0) {
        uVar19 = 0;
        do {
          if ((int)((uVar22 - uVar19) * -0x80000000) < 0) {
            iVar21 = FUN_0002d0a0(puVar6,uVar19);
            uVar19 = uVar19 + 1;
            iVar21 = iVar21 + param_6;
          }
          else {
            iVar21 = param_6;
          }
          iVar5 = FUN_0002d0a0(puVar6,uVar19);
          iVar5 = iVar5 + param_7;
          iVar10 = FUN_0002d0a0(puVar6,uVar19 + 1);
          iVar10 = iVar10 + iVar21;
          iVar9 = FUN_0002d0a0(puVar6,uVar19 + 2);
          iVar7 = uVar19 + 3;
          uVar19 = uVar19 + 4;
          iVar9 = iVar9 + iVar5;
          iVar7 = FUN_0002d0a0(puVar6,iVar7);
          iVar7 = iVar9 + iVar7;
          FUN_0002f9cc(&puStack_2e30,iVar21,iVar5,iVar10,iVar9,iVar10,iVar7);
          param_6 = iVar10;
          param_7 = iVar7;
        } while (uVar19 < uVar22);
        goto LAB_00030e8c;
      }
      goto LAB_00030e96;
    case 0x1b:
      uVar22 = puVar6[0x62] - (int)(puVar6 + 2) >> 3;
      if (uVar22 != 0) {
        uVar19 = 0;
        do {
          if ((int)((uVar22 - uVar19) * -0x80000000) < 0) {
            iVar21 = FUN_0002d0a0(puVar6,uVar19);
            uVar19 = uVar19 + 1;
            iVar21 = iVar21 + param_7;
          }
          else {
            iVar21 = param_7;
          }
          iVar5 = FUN_0002d0a0(puVar6,uVar19);
          iVar5 = iVar5 + param_6;
          iVar10 = FUN_0002d0a0(puVar6,uVar19 + 1);
          iVar10 = iVar10 + iVar5;
          iVar9 = FUN_0002d0a0(puVar6,uVar19 + 2);
          iVar7 = uVar19 + 3;
          uVar19 = uVar19 + 4;
          iVar7 = FUN_0002d0a0(puVar6,iVar7);
          iVar9 = iVar9 + iVar21;
          iVar7 = iVar10 + iVar7;
          FUN_0002f9cc(&puStack_2e30,iVar5,iVar21,iVar10,iVar9,iVar7,iVar9);
          param_6 = iVar7;
          param_7 = iVar9;
        } while (uVar19 < uVar22);
LAB_00030e8c:
        iVar21 = param_1[1];
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
      }
LAB_00030e96:
      local_3e40 = puVar6 + 2;
      puVar6[0x62] = local_3e40;
      goto LAB_0003049e;
    case 0x1c:
      if (pbVar17 < pbVar14) {
        pbVar17 = pbVar18 + 2;
        local_3e50[3] = pbVar17;
        uVar12 = (ushort)pbVar18[1];
      }
      else {
        uVar12 = FUN_0002d02c(local_3e50);
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
      }
      uVar12 = uVar12 << 8;
      if (pbVar17 < pbVar14) {
        local_3e50[3] = pbVar17 + 1;
        uVar3 = (ushort)*pbVar17;
      }
      else {
        uVar3 = FUN_0002d02c(local_3e50);
        uVar12 = extraout_r1;
      }
      piVar13 = (int *)puVar6[0x62];
      if (piVar13 != puVar6 + 0x62) {
        *piVar13 = (int)(short)(uVar12 | uVar3);
        piVar13[1] = 2;
        pbVar14 = (byte *)local_3e50[2];
        puVar6[0x62] = piVar13 + 2;
        pbVar17 = (byte *)local_3e50[3];
        iVar21 = param_1[1];
        goto LAB_0003049e;
      }
      FUN_0002d03c(puVar6);
      goto LAB_00030b90;
    case 0x1e:
    case 0x1f:
      uVar19 = puVar6[0x62] - (int)(puVar6 + 2) >> 3;
      bVar2 = uVar22 == 0x1f;
      if (uVar19 != 0) {
        uVar22 = 0;
        do {
          iVar21 = param_6;
          uVar15 = uVar22 + 1;
          if (bVar2) {
            iVar21 = FUN_0002d0a0(puVar6,uVar22);
            iVar5 = param_7;
            iVar21 = iVar21 + param_6;
            iVar7 = FUN_0002d0a0(puVar6,uVar15);
            iVar7 = iVar7 + iVar21;
            iVar8 = FUN_0002d0a0(puVar6,uVar22 + 2);
            iVar10 = FUN_0002d0a0(puVar6,uVar22 + 3);
            iVar8 = iVar8 + iVar5;
            bVar2 = false;
            iVar10 = iVar10 + iVar8;
            iVar9 = iVar7;
            if (uVar19 - uVar22 == 5) {
              iVar9 = FUN_0002d0a0(puVar6,uVar22 + 4);
              bVar2 = false;
              iVar9 = iVar9 + iVar7;
              uVar22 = uVar15;
            }
          }
          else {
            iVar5 = FUN_0002d0a0(puVar6,uVar22);
            iVar5 = iVar5 + param_7;
            iVar7 = FUN_0002d0a0(puVar6,uVar22 + 1);
            iVar7 = iVar7 + iVar21;
            iVar8 = FUN_0002d0a0(puVar6,uVar22 + 2);
            iVar9 = FUN_0002d0a0(puVar6,uVar22 + 3);
            iVar8 = iVar8 + iVar5;
            bVar2 = true;
            iVar10 = iVar8;
            iVar9 = iVar9 + iVar7;
            if (uVar19 - uVar22 == 5) {
              iVar10 = FUN_0002d0a0(puVar6,uVar22 + 4);
              bVar2 = true;
              iVar10 = iVar10 + iVar8;
              uVar22 = uVar15;
            }
          }
          uVar22 = uVar22 + 4;
          FUN_0002f9cc(&puStack_2e30,iVar21,iVar5,iVar7,iVar8,iVar9,iVar10);
          param_6 = iVar9;
          param_7 = iVar10;
        } while (uVar22 < uVar19);
        iVar21 = param_1[1];
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
      }
      puVar6[0x62] = puVar6 + 2;
      goto LAB_0003049e;
    default:
      goto switchD_00030510_default;
    }
LAB_000307f0:
    puVar6[0x62] = puVar6 + 2;
    goto LAB_0003049e;
  }
LAB_000305ce:
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  ft_mem_free(uStack_d4,uStack_b8);
  uStack_b8 = 0;
  local_3d60 = 0;
  local_3d58 = 0;
  uStack_3d54 = 0;
  ft_mem_free(uStack_3d6c,local_3d50);
  local_3d50 = 0;
  local_3d80 = 0;
  local_3d78 = 0;
  uStack_3d74 = 0;
  ft_mem_free(uStack_3d8c,local_3d70);
  local_3d70 = 0;
  local_3da0 = 0;
  local_3d98 = 0;
  uStack_3d94 = 0;
  ft_mem_free(local_3dac,local_3d90);
  local_3d90 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    ft_mem_free(*puVar6,puVar6);
  }
  return;
switchD_00030510_default:
  if (uVar22 < 0xf7) {
    piVar13 = (int *)puVar6[0x62];
    if (piVar13 != puVar6 + 0x62) {
      *piVar13 = uVar22 - 0x8b;
      piVar13[1] = 2;
      iVar21 = param_1[1];
      puVar6[0x62] = piVar13 + 2;
      goto LAB_0003049e;
    }
  }
  else if (uVar22 < 0xfb) {
    if (pbVar17 < pbVar14) {
      local_3e50[3] = pbVar18 + 2;
      uVar19 = (uint)pbVar18[1];
    }
    else {
      uVar19 = FUN_0002d02c(local_3e50);
    }
    piVar13 = (int *)puVar6[0x62];
    if (piVar13 != puVar6 + 0x62) {
      *piVar13 = uVar19 + (uVar22 - 0xf7) * 0x100 + 0x6c;
      piVar13[1] = 2;
      pbVar14 = (byte *)local_3e50[2];
      puVar6[0x62] = piVar13 + 2;
      iVar21 = param_1[1];
      pbVar17 = (byte *)local_3e50[3];
      goto LAB_0003049e;
    }
  }
  else {
    if (uVar22 == 0xff) {
      if (pbVar17 < pbVar14) {
        local_3e50[3] = pbVar18 + 2;
        uVar22 = (uint)pbVar18[1];
      }
      else {
        uVar22 = FUN_0002d02c(local_3e50);
      }
      pbVar17 = (byte *)local_3e50[3];
      pbVar14 = (byte *)local_3e50[2];
      if (pbVar17 < pbVar14) {
        pbVar18 = pbVar17 + 1;
        local_3e50[3] = pbVar18;
        uVar27 = CONCAT44(uVar22 << 0x18,(uint)*pbVar17);
      }
      else {
        uVar27 = FUN_0002d02c(local_3e50);
        pbVar18 = (byte *)local_3e50[3];
        pbVar14 = (byte *)local_3e50[2];
      }
      if (pbVar18 < pbVar14) {
        pbVar23 = pbVar18 + 1;
        local_3e50[3] = pbVar23;
        uVar27 = CONCAT44((uint)((ulonglong)uVar27 >> 0x20) | (int)uVar27 << 0x10,(uint)*pbVar18);
      }
      else {
        uVar27 = FUN_0002d02c(local_3e50);
        pbVar14 = (byte *)local_3e50[2];
        pbVar23 = (byte *)local_3e50[3];
      }
      if (pbVar23 < pbVar14) {
        pbVar17 = pbVar23 + 1;
        local_3e50[3] = pbVar17;
        uVar27 = CONCAT44((uint)((ulonglong)uVar27 >> 0x20) | (int)uVar27 << 8,(uint)*pbVar23);
      }
      else {
        uVar27 = FUN_0002d02c(local_3e50);
        pbVar14 = (byte *)local_3e50[2];
        pbVar17 = (byte *)local_3e50[3];
      }
      puVar11 = (uint *)puVar6[0x62];
      if (puVar11 == puVar6 + 0x62) {
        piVar13 = (int *)puVar6[1];
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          iVar21 = param_1[1];
        }
        else {
          *piVar13 = 0x82;
          iVar21 = param_1[1];
        }
      }
      else {
        *puVar11 = (uint)((ulonglong)uVar27 >> 0x20) | (uint)uVar27;
        puVar11[1] = 0;
        iVar21 = param_1[1];
        puVar6[0x62] = puVar11 + 2;
      }
      goto LAB_0003049e;
    }
    if (pbVar17 < pbVar14) {
      local_3e50[3] = pbVar18 + 2;
      uVar19 = (uint)pbVar18[1];
    }
    else {
      uVar19 = FUN_0002d02c(local_3e50);
    }
    piVar13 = (int *)puVar6[0x62];
    if (piVar13 != puVar6 + 0x62) {
      *piVar13 = -0x6c - ((uVar22 - 0xfb) * 0x100 + uVar19);
      piVar13[1] = 2;
      pbVar14 = (byte *)local_3e50[2];
      puVar6[0x62] = piVar13 + 2;
      pbVar17 = (byte *)local_3e50[3];
      iVar21 = param_1[1];
      goto LAB_0003049e;
    }
  }
  FUN_0002d03c(puVar6);
  iVar21 = param_1[1];
  pbVar14 = (byte *)local_3e50[2];
  pbVar17 = (byte *)local_3e50[3];
  goto LAB_0003049e;
switchD_00030510_caseD_b:
  uVar22 = local_3e34;
  goto joined_r0x000304b6;
}

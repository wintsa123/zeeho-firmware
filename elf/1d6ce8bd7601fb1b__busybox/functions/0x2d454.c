// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001998c、FUN_0009ce5c、FUN_0009c6a8、FUN_00081074，使用字符串 "lwmcL"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002d454
// 地址：0x2d454
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002d454(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int local_78;
  uint *local_6c;
  uint local_60 [6];
  undefined4 local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  int iStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint uStack_14;

  uVar1 = FUN_000911d4(param_2,"lwmcL");
  if (uVar1 == 0) {
    uVar1 = 0xb;
  }
  piVar10 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) != 0) goto LAB_0002d4d0;
  piVar10 = piVar10 + -1;
  *piVar10 = (int)"standard input";
  pcVar7 = "\n";
  do {
    if (piVar10[1] == 0) {
      pcVar8 = "%llu";
      if ((uVar1 - 1 & uVar1) != 0) {
        pcVar8 = "%9llu";
      }
    }
    else {
      pcVar8 = "%9llu";
    }
    uVar17 = 0;
    uVar18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar19 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar14 = 0;
    local_60[0] = 0;
    local_60[1] = uVar18;
    local_60[2] = uVar19;
    local_60[3] = iVar20;
    local_60[4] = 0;
    local_60[5] = uVar18;
    local_48 = 0;
    uStack_44 = uVar18;
    local_40 = 0;
    uStack_3c = uVar18;
    local_78 = 0;
    local_6c = &local_38;
LAB_0002d4be:
    while (pcVar11 = (char *)*piVar10, pcVar11 != (char *)0x0) {
      piVar10 = piVar10 + 1;
      local_78 = local_78 + 1;
      iVar2 = FUN_0001998c(pcVar11);
      if (iVar2 != 0) {
        uStack_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        uVar12 = 0;
        uVar5 = 0;
        local_38 = uVar17;
        uStack_34 = uVar18;
        local_30 = uVar19;
        iStack_2c = iVar20;
        uStack_1c = uStack_24;
        uStack_14 = uStack_24;
LAB_0002d50a:
        while( true ) {
          uVar9 = FUN_0009ce5c(iVar2);
          if (uVar9 == 0xffffffff) {
            iVar3 = FUN_0009c6a8(iVar2);
            if (iVar3 != 0) {
              uVar14 = 1;
              FUN_00081074(pcVar11);
            }
            goto LAB_0002d528;
          }
          bVar16 = 0xfffffffe < local_20;
          local_20 = local_20 + 1;
          uStack_1c = uStack_1c + bVar16;
          if ((uVar9 & 0xc0) != 0x80) {
            bVar16 = 0xfffffffe < local_28;
            local_28 = local_28 + 1;
            uStack_24 = uStack_24 + bVar16;
          }
          if (0x5e < uVar9 - 0x20) goto LAB_0002d62a;
          uVar5 = uVar5 + 1;
          if (uVar9 == 0x20) break;
          uVar12 = 1;
        }
        goto LAB_0002d594;
      }
      uVar14 = 1;
    }
    if (1 < local_78) {
      local_6c = local_60;
      pcVar11 = "total";
      local_78 = 0;
      goto LAB_0002d5d6;
    }
    FUN_000242f0(uVar14);
LAB_0002d4d0:
    pcVar7 = " %s\n";
  } while( true );
LAB_0002d62a:
  if (4 < uVar9 - 9) goto LAB_0002d50a;
  if (uVar9 == 9) {
    uVar5 = (uVar5 | 7) + 1;
  }
  else {
LAB_0002d528:
    if (uStack_14 == 0 && local_18 < uVar5) {
      uStack_14 = 0;
      local_18 = uVar5;
    }
    if (uVar9 == 10) {
      uVar5 = 0;
      bVar16 = 0xfffffffe < local_38;
      local_38 = local_38 + 1;
      uStack_34 = uStack_34 + bVar16;
    }
    else if (uVar9 != 0xb) {
      uVar5 = 0;
    }
  }
LAB_0002d594:
  bVar16 = CARRY4(local_30,uVar12);
  local_30 = local_30 + uVar12;
  iStack_2c = iStack_2c + (uint)bVar16;
  if (uVar9 != 0xffffffff) {
    uVar12 = 0;
    goto LAB_0002d50a;
  }
  FUN_00024318(iVar2);
  bVar16 = uStack_14 <= uStack_3c;
  if (uStack_3c == uStack_14) {
    bVar16 = local_18 <= local_40;
  }
  if (!bVar16) {
    local_40 = local_18;
    uStack_3c = uStack_14;
  }
  bVar16 = local_40 < local_18;
  local_40 = local_40 - local_18;
  uStack_3c = (uStack_3c - uStack_14) - (uint)bVar16;
LAB_0002d5d6:
  uVar12 = 0;
  pcVar4 = pcVar8;
  puVar13 = local_60;
  puVar15 = local_6c + -2;
  do {
    uVar5 = puVar15[2];
    uVar9 = puVar15[3];
    if ((1 << (uVar12 & 0xff) & uVar1) != 0) {
      FUN_0008a950(pcVar4,1,uVar5,uVar9);
      pcVar4 = " %9llu";
    }
    uVar6 = *puVar13;
    uVar12 = uVar12 + 1;
    *puVar13 = uVar5 + uVar6;
    puVar13[1] = uVar9 + puVar13[1] + (uint)CARRY4(uVar5,uVar6);
    puVar13 = puVar13 + 2;
    puVar15 = puVar15 + 2;
  } while (uVar12 != 5);
  FUN_0008a950(pcVar7,pcVar11);
  goto LAB_0002d4be;
}

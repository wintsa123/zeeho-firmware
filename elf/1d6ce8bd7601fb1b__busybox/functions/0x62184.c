// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009905c、FUN_00099060、FUN_000812cc、FUN_0009907e、FUN_00097726，使用字符串 "bad server IP"，并访问全局量 LAB_000621f4，根据条件分支处理。
// 名称：FUN_00062184
// 地址：0x62184
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00062184(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar13;
  uint *puVar12;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint local_364;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  int local_340;
  undefined2 local_33c;
  undefined2 local_33a;
  undefined4 local_338 [3];
  int local_32c;
  int iStack_328;
  int iStack_324;
  int iStack_320;
  uint auStack_31c [32];
  undefined1 auStack_29c [4];
  int local_298;
  undefined4 local_284 [152];

  local_33c = 2;
  local_338[0] = FUN_0009905c(0xffffffff);
  local_33a = FUN_00099060(0x43);
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) == 0)) {
    FUN_000812cc();
  }
  if ((*(int *)(param_2 + 0xc) != 0) &&
     (iVar1 = FUN_0009907e(*(int *)(param_2 + 0xc),local_338), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("bad server IP");
  }
  iVar1 = 2;
  pcVar15 = (char *)(*(int *)(param_2 + 4) + -1);
  while( true ) {
    pcVar15 = pcVar15 + 1;
    if (*pcVar15 == '\0') break;
    if (*pcVar15 == ',') {
      iVar1 = iVar1 + 1;
    }
  }
  puVar2 = (undefined4 *)FUN_000976be(iVar1 * 4);
  *puVar2 = *(undefined4 *)(param_2 + 8);
  pcVar15 = (char *)FUN_00097514(*(undefined4 *)(param_2 + 4));
  iVar16 = 1;
  puVar11 = puVar2;
LAB_000621f4:
  puVar11 = puVar11 + 1;
  *puVar11 = pcVar15;
  iVar16 = iVar16 + 1;
  while (pcVar3 = pcVar15, iVar1 != iVar16) {
    pcVar15 = pcVar3 + 1;
    if (*pcVar3 == ',') goto code_r0x0006239e;
  }
  puVar4 = (uint *)FUN_00097610(iVar1 * 4);
  puVar12 = puVar4 + -1;
  local_364 = 0;
  puVar11 = puVar2;
  do {
    puVar20 = puVar11 + 1;
    uVar5 = FUN_000600dc(0x43,*puVar11);
    puVar12 = puVar12 + 1;
    *puVar12 = uVar5;
    if ((int)local_364 < (int)uVar5) {
      local_364 = uVar5;
    }
    puVar11 = puVar20;
  } while (puVar2 + iVar1 != puVar20);
  iVar16 = FUN_00060170(*(undefined4 *)(param_2 + 8),0,&local_34c);
  if (iVar16 != 0) {
    return 1;
  }
  do {
    iVar17 = 0x20;
    puVar12 = auStack_31c;
    do {
      iVar17 = iVar17 + -1;
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    } while (iVar17 != 0);
    puVar12 = puVar4;
    do {
      puVar13 = puVar12 + 1;
      uVar5 = *puVar12 >> 5;
      auStack_31c[uVar5] = 1 << (*puVar12 & 0x1f) | auStack_31c[uVar5];
      puVar12 = puVar13;
    } while (puVar4 + iVar1 != puVar13);
    local_344 = 0xf;
    local_340 = iVar16;
    iVar17 = FUN_0008a040(local_364 + 1,auStack_31c,0,0,&local_344);
    if (0 < iVar17) {
      uVar5 = *puVar4;
      if (((int)((auStack_31c[uVar5 >> 5] >> (uVar5 & 0x1f)) << 0x1f) < 0) &&
         (iVar17 = FUN_00062108(auStack_29c,uVar5), 0 < iVar17)) {
        for (piVar9 = DAT_000d9244; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[7]) {
          if (local_298 == piVar9[2]) {
            iVar7 = FUN_00095b24(auStack_29c);
            if ((iVar7 == 2) || (iVar7 - 5U < 2)) {
              iVar8 = piVar9[4];
              iVar7 = FUN_0009905c(0);
              if (iVar8 == iVar7) {
                iVar7 = FUN_0009905c(0xffffffff);
                piVar9[4] = iVar7;
              }
              iVar7 = FUN_0005fefc(puVar4[piVar9[1]],auStack_29c,iVar17,piVar9 + 3);
              iVar17 = local_298;
              if (iVar7 == 0) {
                piVar9 = DAT_000d9244;
                piVar19 = &DAT_000d9228;
                while (piVar9 != (int *)0x0) {
                  piVar18 = piVar9 + 2;
                  piVar14 = piVar9 + 7;
                  piVar10 = piVar9;
                  piVar9 = (int *)*piVar14;
                  if (iVar17 == *piVar18) {
                    piVar19[7] = *piVar14;
                    FUN_0008603c();
                    piVar9 = (int *)piVar19[7];
                    piVar10 = piVar19;
                  }
                  piVar19 = piVar10;
                }
              }
            }
            break;
          }
        }
      }
      iVar17 = 1;
      do {
        uVar6 = puVar4[iVar17];
        if ((int)((auStack_31c[uVar6 >> 5] >> (uVar6 & 0x1f)) << 0x1f) < 0) {
          local_348 = 0x10;
          iVar7 = FUN_00099526(uVar6,auStack_29c,0x274,0,&local_32c,&local_348);
          if (0 < iVar7) {
            iVar8 = FUN_00060170(puVar2[iVar17],0,local_284);
            if (iVar8 != 0) {
              local_284[0] = local_34c;
            }
            uVar6 = FUN_00095b24(auStack_29c);
            iVar8 = local_298;
            if ((uVar6 < 9) && ((int)((0x19aU >> (uVar6 & 0xff)) << 0x1f) < 0)) {
              piVar9 = (int *)FUN_00097610(0x20);
              piVar9[3] = local_32c;
              piVar9[4] = iStack_328;
              piVar9[5] = iStack_324;
              piVar9[6] = iStack_320;
              piVar9[1] = iVar17;
              piVar9[2] = iVar8;
              iVar8 = FUN_00096fc4();
              *piVar9 = iVar8;
              piVar9[7] = (int)DAT_000d9244;
              DAT_000d9244 = piVar9;
              FUN_0005fefc(uVar5,auStack_29c,iVar7,&local_33c);
            }
          }
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 != iVar1);
    }
    piVar9 = DAT_000d9244;
    iVar17 = FUN_00096fc4();
    piVar19 = &DAT_000d9228;
    while (piVar9 != (int *)0x0) {
      piVar14 = (int *)piVar9[7];
      piVar18 = piVar9;
      if (0x78 < (uint)(iVar17 - *piVar9)) {
        piVar19[7] = (int)piVar14;
        FUN_0008603c(piVar9);
        piVar14 = (int *)piVar19[7];
        piVar18 = piVar19;
      }
      piVar9 = piVar14;
      piVar19 = piVar18;
    }
  } while( true );
code_r0x0006239e:
  *pcVar3 = '\0';
  goto LAB_000621f4;
}

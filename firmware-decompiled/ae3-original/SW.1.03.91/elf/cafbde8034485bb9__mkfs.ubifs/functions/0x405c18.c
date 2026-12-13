// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00405c18
// address: 0x405c18
// body: available
// range: 0x405c18-0x406717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00405c18(long param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  undefined8 *puVar5;
  long lVar6;
  undefined8 extraout_x1;
  uint uVar7;
  long lVar8;
  long lVar9;
  int *extraout_x8;
  int *extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  int *piVar10;
  int *extraout_x8_04;
  undefined4 *extraout_x8_05;
  undefined4 *puVar11;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  undefined8 extraout_x9;
  int *extraout_x9_00;
  int *extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  undefined8 extraout_x9_04;
  undefined8 uVar12;
  undefined8 extraout_x9_05;
  undefined8 extraout_x9_06;
  undefined8 extraout_x9_07;
  int *extraout_x10;
  undefined8 extraout_x10_00;
  int iVar13;
  void *__s;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 local_c;
  void *local_8;
  
  __ptr = malloc(0x58);
  __ptr_00 = malloc(0x68);
  __ptr_01 = malloc((long)*(int *)(param_1 + 0x90));
  __ptr_02 = malloc((long)*(int *)(param_1 + 0x278) << 2);
  if ((__ptr == (undefined8 *)0x0 || __ptr_00 == (undefined8 *)0x0) ||
     (__ptr_01 == (void *)0x0 || __ptr_02 == (void *)0x0)) {
    iVar4 = -0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0x60);
    local_1c = *(int *)(param_1 + 0x50);
    local_20 = *(int *)(param_1 + 0x224);
    lVar16 = 0;
    iVar17 = *(int *)(param_1 + 0x5c) + 3 >> 2;
    *__ptr = 0;
    __ptr[1] = 0;
    iVar13 = 0;
    __ptr[2] = 0;
    __ptr[3] = 0;
    __ptr[4] = 0;
    __ptr[5] = 0;
    __ptr[6] = 0;
    __ptr[7] = 0;
    __ptr[8] = 0;
    __ptr[9] = 0;
    *__ptr_00 = 0;
    __ptr_00[1] = 0;
    __ptr_00[2] = 0;
    __ptr_00[3] = 0;
    __ptr_00[4] = 0;
    __ptr_00[5] = 0;
    __ptr_00[6] = 0;
    __ptr_00[7] = 0;
    __ptr_00[8] = 0;
    __ptr_00[9] = 0;
    __ptr_00[10] = 0;
    __ptr_00[0xb] = 0;
    __ptr[10] = 0;
    __ptr_00[0xc] = 0;
    __s = __ptr_01;
    iVar14 = local_1c;
    for (iVar15 = 0; iVar15 < iVar17; iVar15 = iVar15 + 1) {
      if (*(int *)(param_1 + 0x90) < iVar13 + *(int *)(param_1 + 0x224)) {
        uVar7 = *(int *)(param_1 + 0x8c) + -1 + iVar13 & -*(int *)(param_1 + 0x8c);
        FUN_0040586c(param_1,iVar14,*(int *)(param_1 + 0x90) - uVar7,uVar7 - iVar13);
        memset(__s,0xff,(long)(int)(uVar7 - iVar13));
        iVar4 = FUN_0040422c(iVar14,uVar7,__ptr_01);
        if (iVar4 != 0) goto LAB_00406660;
        iVar13 = 0;
        __s = __ptr_01;
        iVar14 = iVar14 + 1;
      }
      puVar5 = (undefined8 *)((long)__ptr + 0x24);
      lVar9 = 0;
      do {
        if ((int)lVar9 + (int)lVar16 < *(int *)(param_1 + 0x5c)) {
          lVar8 = *(long *)(param_1 + 0x268);
          lVar6 = (lVar9 + lVar16) * 0xc;
          *puVar5 = *(undefined8 *)(lVar8 + lVar6);
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(lVar8 + lVar6 + 8);
        }
        else {
          *(undefined4 *)puVar5 = *(undefined4 *)(param_1 + 0x90);
          *(undefined4 *)((long)puVar5 + 4) = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
        }
        lVar9 = lVar9 + 1;
        puVar5 = (undefined8 *)((long)puVar5 + 0xc);
      } while (lVar9 != 4);
      local_8 = (void *)((long)__s + 2);
      local_c = 0;
      FUN_00405794(&local_8,&local_c,0);
      piVar10 = extraout_x8;
      if (*(int *)(param_1 + 0x24c) != 0) {
        FUN_00405794(&local_8,&local_c,*(undefined4 *)(__ptr + 4),*(undefined4 *)(param_1 + 0x218));
        piVar10 = extraout_x8_00;
      }
      do {
        FUN_00405794(&local_8,&local_c,*piVar10 >> 3,*(undefined4 *)(param_1 + 0x208));
        FUN_00405794(&local_8,&local_c,*(int *)(extraout_x8_01 + 4) >> 3,
                     *(undefined4 *)(param_1 + 0x208));
        FUN_00405794(&local_8,&local_c,(*(uint *)(extraout_x8_02 + 8) >> 5 & 1) != 0);
        piVar10 = (int *)(extraout_x8_03 + 0xc);
      } while (extraout_x10 != piVar10);
      lVar16 = lVar16 + 4;
      uVar2 = FUN_0040575c(0xffffffff,extraout_x9,(long)(*(int *)(param_1 + 0x224) + -2));
      local_c = 0;
      local_8 = __s;
      FUN_00405794(&local_8,&local_c,uVar2,0x10);
      iVar13 = iVar13 + *(int *)(param_1 + 0x224);
      __s = (void *)((long)__s + (long)*(int *)(param_1 + 0x224));
      *(int *)(__ptr + 4) = *(int *)(__ptr + 4) + 1;
    }
    iVar15 = *(int *)(param_1 + 0x238);
    local_14 = 0;
    while( true ) {
      iVar15 = iVar15 + -1;
      local_18 = 0;
      iVar4 = (iVar17 + 3) / 4;
      iVar18 = iVar17;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      for (; iVar17 = iVar4, iVar4 = *(int *)(param_1 + 0x90), (int)local_18 < iVar17;
          local_18 = local_18 + 1) {
        if (iVar4 < iVar13 + *(int *)(param_1 + 0x220)) {
          uVar7 = *(int *)(param_1 + 0x8c) + -1 + iVar13 & -*(int *)(param_1 + 0x8c);
          FUN_0040586c(param_1,iVar14,iVar4 - uVar7,uVar7 - iVar13);
          memset(__s,0xff,(long)(int)(uVar7 - iVar13));
          iVar4 = FUN_0040422c(iVar14,uVar7,__ptr_01);
          if (iVar4 != 0) goto LAB_00406660;
          iVar13 = 0;
          __s = __ptr_01;
          iVar14 = iVar14 + 1;
        }
        if (iVar15 == 0) {
          *(int *)(param_1 + 0x23c) = iVar14;
          *(int *)(param_1 + 0x240) = iVar13;
        }
        piVar10 = (int *)(__ptr_00 + 5);
        do {
          if (iVar18 == 0) {
            *piVar10 = 0;
            piVar10[1] = 0;
          }
          else {
            if (*(int *)(param_1 + 0x90) < local_20 + local_14) {
              local_14 = 0;
              local_1c = local_1c + 1;
            }
            *piVar10 = local_1c;
            iVar18 = iVar18 + -1;
            piVar10[1] = local_14;
            local_14 = local_14 + local_20;
          }
          piVar10 = piVar10 + 4;
        } while ((int *)(__ptr_00 + 0xd) != piVar10);
        uVar3 = 1;
        uVar7 = local_18;
        iVar4 = iVar15;
        while (iVar4 = iVar4 + -1, iVar4 != -1) {
          uVar1 = uVar7 & 3;
          uVar7 = (int)uVar7 >> 2;
          uVar3 = uVar1 | uVar3 << 2;
        }
        local_8 = (void *)((long)__s + 2);
        *(uint *)(__ptr_00 + 4) = uVar3;
        local_c = 0;
        FUN_00405794(&local_8,&local_c,1,4);
        piVar10 = extraout_x9_00;
        if (*(int *)(param_1 + 0x24c) != 0) {
          FUN_00405794(&local_8,&local_c,*(undefined4 *)(__ptr_00 + 4),
                       *(undefined4 *)(param_1 + 0x218));
          piVar10 = extraout_x9_01;
        }
        do {
          iVar4 = *piVar10;
          if (iVar4 == 0) {
            iVar4 = *(int *)(param_1 + 0x54) + 1;
          }
          FUN_00405794(&local_8,&local_c,iVar4 - *(int *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x20c));
          FUN_00405794(&local_8,&local_c,*(undefined4 *)(extraout_x9_02 + 4),
                       *(undefined4 *)(param_1 + 0x210));
          piVar10 = (int *)(extraout_x9_03 + 0x10);
        } while (extraout_x8_04 != piVar10);
        uVar2 = FUN_0040575c(0xffffffff,extraout_x10_00,(long)(*(int *)(param_1 + 0x220) + -2));
        local_c = 0;
        local_8 = __s;
        FUN_00405794(&local_8,&local_c,uVar2,0x10);
        iVar13 = iVar13 + *(int *)(param_1 + 0x220);
        __s = (void *)((long)__s + (long)*(int *)(param_1 + 0x220));
        iVar4 = iVar17;
      }
      if (iVar15 == 0) break;
      local_20 = *(int *)(param_1 + 0x220);
    }
    if (*(int *)(param_1 + 0x24c) != 0) {
      if (iVar4 < iVar13 + *(int *)(param_1 + 0x22c)) {
        uVar7 = *(int *)(param_1 + 0x8c) + -1 + iVar13 & -*(int *)(param_1 + 0x8c);
        FUN_0040586c(param_1,iVar14,iVar4 - uVar7,uVar7 - iVar13);
        memset(__s,0xff,(long)(int)(uVar7 - iVar13));
        iVar4 = FUN_0040422c(iVar14,uVar7,__ptr_01);
        if (iVar4 != 0) goto LAB_00406660;
        iVar14 = iVar14 + 1;
        iVar13 = 0;
        __s = __ptr_01;
      }
      iVar15 = *(int *)(param_1 + 0x278);
      *(int *)(param_1 + 0x27c) = iVar14;
      *(int *)(param_1 + 0x280) = iVar13;
      for (lVar16 = 0; (int)lVar16 < iVar15; lVar16 = lVar16 + 1) {
        *(int *)((long)__ptr_02 + lVar16 * 4) = *(int *)(param_1 + 0x60) + (int)lVar16;
      }
      local_8 = (void *)((long)__s + 2);
      local_c = 0;
      FUN_00405794(&local_8,&local_c,3,4);
      lVar16 = 0;
      uVar12 = extraout_x9_04;
      while ((int)lVar16 < *(int *)(param_1 + 0x278)) {
        FUN_00405794(&local_8,&local_c,*(undefined4 *)((long)__ptr_02 + lVar16 * 4),
                     *(undefined4 *)(param_1 + 0x21c));
        uVar12 = extraout_x9_06;
        lVar16 = extraout_x8_06 + 1;
      }
      uVar2 = FUN_0040575c(0xffffffff,uVar12,(long)(*(int *)(param_1 + 0x22c) + -2));
      local_c = 0;
      local_8 = __s;
      FUN_00405794(&local_8,&local_c,uVar2,0x10);
      iVar13 = iVar13 + *(int *)(param_1 + 0x22c);
      __s = (void *)((long)__s + (long)*(int *)(param_1 + 0x22c));
    }
    if (*(int *)(param_1 + 0x90) < iVar13 + *(int *)(param_1 + 0x228)) {
      uVar7 = *(int *)(param_1 + 0x8c) + -1 + iVar13 & -*(int *)(param_1 + 0x8c);
      FUN_0040586c(param_1,iVar14,*(int *)(param_1 + 0x90) - uVar7,uVar7 - iVar13);
      memset(__s,0xff,(long)(int)(uVar7 - iVar13));
      iVar4 = FUN_0040422c(iVar14,uVar7,__ptr_01);
      if (iVar4 != 0) goto LAB_00406660;
      iVar14 = iVar14 + 1;
      iVar13 = 0;
      __s = __ptr_01;
    }
    *(int *)(param_1 + 0x264) = iVar13;
    *(int *)(param_1 + 0x260) = iVar14;
    iVar13 = iVar13 + *(int *)(param_1 + 0x228);
    uVar7 = *(int *)(param_1 + 0x8c) + -1 + iVar13 & -*(int *)(param_1 + 0x8c);
    FUN_0040586c(param_1,iVar14,*(int *)(param_1 + 0x90) - uVar7,uVar7 - iVar13);
    local_8 = (void *)((long)__s + 2);
    local_c = 0;
    FUN_00405794(*(undefined8 *)(param_1 + 0x270),&local_8,&local_c,2,4);
    puVar11 = extraout_x8_05;
    uVar12 = extraout_x9_05;
    for (iVar15 = 0; iVar15 < *(int *)(param_1 + 0x4c); iVar15 = iVar15 + 1) {
      FUN_00405794(&local_8,&local_c,*puVar11,*(undefined4 *)(param_1 + 0x214));
      FUN_00405794(&local_8,extraout_x1,*(undefined4 *)(extraout_x8_07 + 4),
                   *(undefined4 *)(param_1 + 0x214));
      puVar11 = (undefined4 *)(extraout_x8_08 + 8);
      uVar12 = extraout_x9_07;
    }
    uVar2 = FUN_0040575c(0xffffffff,uVar12,(long)(*(int *)(param_1 + 0x228) + -2));
    local_c = 0;
    local_8 = __s;
    FUN_00405794(&local_8,&local_c,uVar2,0x10);
    memset((void *)((long)__s + (long)*(int *)(param_1 + 0x228)),0xff,(long)(int)(uVar7 - iVar13));
    iVar4 = FUN_0040422c(iVar14,uVar7,__ptr_01);
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x244) = iVar14;
      iVar15 = DAT_0041e380;
      *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x8c) + -1 + iVar13 & -*(int *)(param_1 + 0x8c)
      ;
      if (0 < iVar15) {
        printf("mkfs.ubifs: %s: lpt_sz:         %lld\n","create_lpt",*(longlong *)(param_1 + 600));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: space_bits:     %d\n","create_lpt",*(int *)(param_1 + 0x208));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lpt_lnum_bits:  %d\n","create_lpt",*(int *)(param_1 + 0x20c));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lpt_offs_bits:  %d\n","create_lpt",*(int *)(param_1 + 0x210));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lpt_spc_bits:   %d\n","create_lpt",*(int *)(param_1 + 0x214));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: pcnt_bits:      %d\n","create_lpt",*(int *)(param_1 + 0x218));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lnum_bits:      %d\n","create_lpt",*(int *)(param_1 + 0x21c));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: pnode_sz:       %d\n","create_lpt",*(int *)(param_1 + 0x224));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: nnode_sz:       %d\n","create_lpt",*(int *)(param_1 + 0x220));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: ltab_sz:        %d\n","create_lpt",*(int *)(param_1 + 0x228));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lsave_sz:       %d\n","create_lpt",*(int *)(param_1 + 0x22c));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lsave_cnt:      %d\n","create_lpt",*(int *)(param_1 + 0x278));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: lpt_hght:       %d\n","create_lpt",*(int *)(param_1 + 0x238));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: big_lpt:        %d\n","create_lpt",*(int *)(param_1 + 0x24c));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: LPT root is at  %d:%d\n","create_lpt",*(int *)(param_1 + 0x23c),
               *(int *)(param_1 + 0x240));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: LPT head is at  %d:%d\n","create_lpt",*(int *)(param_1 + 0x244),
               *(int *)(param_1 + 0x248));
      }
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: LPT ltab is at  %d:%d\n","create_lpt",*(int *)(param_1 + 0x260),
               *(int *)(param_1 + 0x264));
      }
      if (*(int *)(param_1 + 0x24c) == 0) {
        iVar4 = 0;
      }
      else if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: LPT lsave is at %d:%d\n","create_lpt",*(int *)(param_1 + 0x27c),
               *(int *)(param_1 + 0x280));
      }
    }
  }
LAB_00406660:
  free(__ptr_02);
  free(__ptr_01);
  free(__ptr_00);
  free(__ptr);
  return iVar4;
}


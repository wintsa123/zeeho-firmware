// 功能：功能未能确认；函数体调用了 FUN_0013a18c、FUN_00139e74。
// rea decompile_all
// name: FUN_00110464
// address: 0x110464
// body: available
// range: 0x110464-0x1111e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110464(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  short sVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long lVar23;
  int iVar24;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_4;
  
  lVar23 = *(long *)(param_2 + 0x70);
  uVar2 = *(uint *)(lVar23 + 0x18) & 0xffff00;
  if (*(char *)(lVar23 + 0x18) == 'L') {
    if ((uVar2 != 0x525700) || (*(long *)(lVar23 + 0x10) == 0)) {
      lVar16 = FUN_0013a18c(param_1);
      iVar13 = *(int *)(param_1 + 0x34);
      *(int *)(param_1 + 0x34) = iVar13 + 2;
      iVar11 = iVar13 + 1;
      local_4 = 0;
      iVar24 = *(int *)(param_1 + 0x38) + 1;
      *(int *)(param_1 + 0x38) = iVar24;
      uVar8 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
      uVar9 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
      iVar19 = *(int *)(param_1 + 0x38) + 1;
      iVar15 = *(int *)(param_1 + 0x38) + 2;
      *(int *)(param_1 + 0x38) = iVar15;
      FUN_0010fba0(param_1,param_2,param_3,iVar24,uVar8,&local_4);
      local_28 = FUN_0013a1bc(lVar16,0xb);
      FUN_00114b68(lVar16,uVar8);
      FUN_0013a0f4(lVar16,0x11,0,*(int *)(lVar16 + 0xb8) + 3);
      FUN_0013a0f4(lVar16,0x6f,iVar13,*(undefined4 *)(lVar23 + 0x48));
      FUN_0013a0f4(lVar16,0x6f,iVar11,*(undefined4 *)(lVar23 + 0x48));
      if (*(long *)(lVar23 + 0x20) != 0) {
        FUN_0016b1e8(param_1,*(long *)(lVar23 + 0x20),iVar19);
        FUN_0010f15c(param_1,iVar19,0);
      }
      if (*(long *)(lVar23 + 0x28) != 0) {
        FUN_0016b1e8(param_1,*(long *)(lVar23 + 0x28),iVar15);
        FUN_0010f15c(param_1,iVar15,1);
      }
      if ((*(long *)(lVar23 + 0x28) != 0) && (*(char *)(lVar23 + 0x19) == 'S')) {
        FUN_0013a098(lVar16,0x39,iVar19,*(int *)(lVar16 + 0xb8) + 2,iVar15);
        FUN_0013a0f4(lVar16,0x4e,local_4,iVar19);
        FUN_0013a098(lVar16,0x61,iVar19,iVar15,iVar15);
      }
      if ((*(long *)(lVar23 + 0x20) != 0) && (*(char *)(lVar23 + 0x1a) == 'U')) {
        FUN_0013a098(lVar16,0x37,iVar19,*(int *)(lVar16 + 0xb8) + 3,iVar15);
        FUN_0013a0f4(lVar16,0x4e,local_4,iVar19);
        FUN_0013a0f4(lVar16,0x4e,local_4,iVar15);
      }
      uVar8 = FUN_0010efe0(param_1,lVar23);
      FUN_0013a0f4(lVar16,0x24,*(undefined4 *)(lVar23 + 0x48),uVar9);
      FUN_0013a0f4(lVar16,0x24,iVar13,uVar9);
      FUN_00114b84(lVar16,1);
      FUN_0013a0f4(lVar16,0x24,iVar11,uVar9);
      FUN_00114b84(lVar16,1);
      local_24 = *(undefined4 *)(lVar16 + 0xb8);
      if (*(char *)(lVar23 + 0x1a) == 'U') {
        local_18 = FUN_0013a098(lVar16,0x2f,iVar15,0,1);
      }
      else {
        local_18 = 0;
      }
      FUN_0013a0f4(lVar16,5,iVar11,*(int *)(lVar16 + 0xb8) + 2);
      uVar10 = FUN_0013a1bc(lVar16,0xb);
      FUN_0010fd60(param_1,lVar23,iVar11,0,uVar8,local_4);
      if (*(char *)(lVar23 + 0x1a) == 'W') {
        FUN_0013a0f4(lVar16,0xb,0,local_24);
        FUN_00124204(lVar16,uVar10);
        local_24 = *(undefined4 *)(lVar16 + 0xb8);
      }
      else {
        FUN_00124204(lVar16,uVar10);
        if (*(char *)(lVar23 + 0x1a) == 'U') {
          FUN_00124204(lVar16,local_18);
        }
      }
      if (*(char *)(lVar23 + 0x1a) == 'S') {
        local_18 = FUN_0013a098(lVar16,0x2f,iVar15,0,1);
      }
      if (*(char *)(lVar23 + 0x19) == 'S') {
        uVar10 = FUN_0013a098(lVar16,0x2f,iVar19,0,1);
      }
      else {
        uVar10 = 0;
      }
      FUN_0010f230(param_1,lVar23,0);
      FUN_0010f378(param_1,lVar23,param_4,param_5);
      FUN_0013a0f4(lVar16,5,*(undefined4 *)(lVar23 + 0x48),*(int *)(lVar16 + 0xb8) + 2);
      FUN_0013a0f4(lVar16,0xb,0,uVar9);
      if (*(char *)(lVar23 + 0x19) == 'S') {
        FUN_00124204(lVar16,uVar10);
      }
      cVar5 = *(char *)(lVar23 + 0x19);
      if (cVar5 == 'U' || (cVar5 == 'R' || cVar5 == 'S')) {
        iVar11 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
        if (*(char *)(lVar23 + 0x19) == 'U') {
          FUN_0013a098(lVar16,0x2f,iVar19,iVar11,1);
        }
        if (*(char *)(lVar23 + 0x19) == 'S') {
          FUN_0013a0f4(lVar16,5,iVar13,*(int *)(lVar16 + 0xb8) + 2);
          uVar17 = 0xb;
          iVar15 = 0;
          iVar19 = iVar11;
        }
        else {
          iVar19 = *(int *)(lVar16 + 0xb8) + 1;
          uVar17 = 5;
          iVar15 = iVar13;
        }
        FUN_0013a0f4(lVar16,uVar17,iVar15,iVar19);
        FUN_0010fd60(param_1,lVar23,iVar13,1,uVar8,local_4);
        FUN_00114b68(lVar16,iVar11);
      }
      if (*(char *)(lVar23 + 0x1a) == 'S') {
        FUN_00124204(lVar16,local_18);
      }
      FUN_0013a0f4(lVar16,0xb,0,local_24);
      goto LAB_00110928;
    }
  }
  else if (uVar2 == 0x575200) {
LAB_00110a84:
    lVar16 = FUN_0013a18c(param_1);
    piVar4 = *(int **)(lVar23 + 8);
    piVar3 = *(int **)(lVar23 + 0x10);
    if (piVar3 == (int *)0x0) {
      iVar11 = 0;
      bVar7 = false;
    }
    else {
      iVar11 = *piVar3;
      bVar7 = (*(uint *)(lVar23 + 0x18) & 0xffff00) == 0x575200;
    }
    uVar9 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
    iVar15 = *(int *)(param_1 + 0x38);
    iVar24 = iVar15 + iVar11 + 1;
    *(int *)(param_1 + 0x38) = iVar24;
    uVar8 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
    iVar13 = *(int *)(param_1 + 0x34);
    iVar19 = *(int *)(param_1 + 0x38) + 1;
    *(int *)(param_1 + 0x34) = iVar13 + 1;
    *(int *)(param_1 + 0x38) = iVar19;
    FUN_0010fba0(param_1,param_2,param_3,iVar24,uVar8,&local_4);
    local_28 = FUN_0013a1bc(lVar16,0xb);
    FUN_00114b68(lVar16,uVar8);
    FUN_0013a0f4(lVar16,0x11,0,*(int *)(lVar16 + 0xb8) + 2);
    FUN_0013a0f4(lVar16,0x6f,iVar13,*(undefined4 *)(lVar23 + 0x48));
    uVar8 = FUN_0010efe0(param_1,lVar23);
    FUN_0013a0f4(lVar16,0x46,0,iVar19);
    FUN_0013a0f4(lVar16,0x24,iVar13,uVar9);
    FUN_0013a0f4(lVar16,0x24,*(undefined4 *)(lVar23 + 0x48),uVar9);
    if (bVar7) {
      uVar10 = *(undefined4 *)(lVar16 + 0xb8);
      FUN_0010fd60(param_1,lVar23,iVar13,0,uVar8,local_4);
      FUN_0013a0f4(lVar16,5,iVar13,uVar10);
      FUN_0013a0f4(lVar16,0x24,iVar13,uVar9);
    }
    uVar10 = *(undefined4 *)(lVar16 + 0xb8);
    if ((piVar3 != (int *)0x0) &&
       ((cVar5 = *(char *)(lVar23 + 0x19), *(char *)(lVar23 + 0x1a) == 'R' || (cVar5 == 'R')))) {
      if (*(char *)(lVar23 + 0x18) == 'V') {
        iVar14 = *(int *)(lVar23 + 0x68);
        if (piVar4 == (int *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = *piVar4;
        }
        iVar15 = iVar15 + 1;
        iVar1 = iVar12 + *(int *)(lVar23 + 0x5c);
        uVar17 = FUN_00148b24(param_1,piVar3,0,0);
        for (iVar20 = 0; iVar20 < iVar11; iVar20 = iVar20 + 1) {
          FUN_0013a098(lVar16,0x5a,iVar13,iVar14 + iVar12 + iVar20,iVar15 + iVar20);
        }
        iVar14 = FUN_0013a098(lVar16,0x57,iVar15,iVar1,iVar11);
        FUN_00128718(lVar16,uVar17,0xfffffff7);
        iVar14 = FUN_0013a098(lVar16,0x10,iVar14 + 2,0);
        FUN_0013a098(lVar16,0x4e,iVar15,iVar1,iVar11 + -1);
        if (cVar5 == 'R') {
LAB_00110fc0:
          uVar21 = uVar8;
          uVar22 = local_4;
        }
        else {
          uVar21 = 0;
          uVar22 = 0;
        }
        FUN_00110090(param_1,lVar23,iVar19,param_4,param_5,uVar21,uVar22);
        if (iVar14 != 0) {
          FUN_00124204(lVar16,iVar14);
        }
      }
      else {
        if (cVar5 == 'R') {
          iVar14 = 0;
          goto LAB_00110fc0;
        }
        FUN_00110090(param_1,lVar23,iVar19,param_4,param_5,0,0);
      }
    }
    if (!bVar7) {
      FUN_0010fd60(param_1,lVar23,iVar13,0,uVar8,local_4);
    }
    FUN_0013a0f4(lVar16,0x53,iVar19,1);
    FUN_0013a0f4(lVar16,5,iVar13,uVar10);
    FUN_00110090(param_1,lVar23,iVar19,param_4,param_5,0,0);
LAB_00110928:
    FUN_00114b68(lVar16,uVar9);
    FUN_0013a76c(lVar16,0x8b,*(undefined4 *)(lVar23 + 0x48));
    FUN_0013a76c(lVar16,0x42,iVar24);
    FUN_00124204(lVar16,local_28);
    return;
  }
  lVar16 = lVar23;
  do {
    if (((((*(uint *)(*(long *)(lVar16 + 0x40) + 4) >> 0x11 & 1) != 0) ||
         (pcVar18 = *(char **)(*(long *)(lVar16 + 0x40) + 0x38), pcVar18 == "nth_value")) ||
        (pcVar18 == "first_value")) || ((pcVar18 == "lead" || (pcVar18 == "lag"))))
    goto LAB_00110a84;
    lVar16 = *(long *)(lVar16 + 0x30);
  } while (lVar16 != 0);
  lVar16 = FUN_0013a18c(param_1);
  iVar24 = 0;
  piVar3 = *(int **)(lVar23 + 8);
  piVar4 = *(int **)(lVar23 + 0x10);
  iVar11 = *(int *)(param_1 + 0x38) + 1;
  uVar9 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 0x48);
  sVar6 = *(short *)(*(long *)(*(long *)(param_2 + 0x28) + 0x28) + 0x46);
  iVar19 = sVar6 + iVar11;
  if (*(char *)(lVar23 + 0x1a) == 'W') {
    piVar4 = (int *)0x0;
  }
  *(int *)(param_1 + 0x38) = sVar6 + 2 + *(int *)(param_1 + 0x38);
  for (; iVar24 < sVar6; iVar24 = iVar24 + 1) {
    FUN_0013a098(lVar16,0x5a,uVar9,iVar24,iVar11 + iVar24);
  }
  if (piVar3 == (int *)0x0 && piVar4 == (int *)0x0) goto LAB_0011111c;
  if (piVar3 == (int *)0x0) {
    iVar15 = *piVar4;
    iVar24 = 0;
    iVar14 = 0;
    iVar13 = 0;
LAB_00110fdc:
    iVar12 = *(int *)(lVar23 + 0x68);
    iVar20 = *(int *)(lVar23 + 0x5c);
    if (iVar14 != 0) {
      FUN_00124204(lVar16,iVar14);
    }
    if (*(char *)(lVar23 + 0x18) == 'V') {
      uVar17 = FUN_00148b24(param_1,piVar4,0,0);
      iVar14 = FUN_0013a098(lVar16,0x57,iVar11 + iVar12 + iVar24,iVar20 + iVar24,iVar15);
      FUN_00128718(lVar16,uVar17,0xfffffff7);
      iVar14 = FUN_0013a098(lVar16,0x10,iVar14 + 2,0);
    }
    else {
      iVar14 = 0;
    }
    FUN_0010f230(param_1,lVar23,*(char *)(lVar23 + 0x19) == 'R');
    if (iVar13 != 0) {
      FUN_00124204(lVar16,iVar13);
    }
  }
  else {
    iVar24 = *piVar3;
    iVar13 = iVar11 + *(int *)(lVar23 + 0x68);
    if (piVar4 != (int *)0x0) {
      iVar15 = *piVar4;
      uVar17 = FUN_00148b24(param_1,piVar3,0,0);
      iVar13 = FUN_0013a098(lVar16,0x57,iVar13,*(undefined4 *)(lVar23 + 0x5c),iVar24);
      FUN_00128718(lVar16,uVar17,0xfffffff7);
      iVar14 = FUN_0013a098(lVar16,0x10,iVar13 + 2,0);
      FUN_0010f230(param_1,lVar23,1);
      iVar13 = FUN_0013a1bc(lVar16,0xb);
      goto LAB_00110fdc;
    }
    uVar17 = FUN_00148b24(param_1,piVar3,0,0);
    iVar15 = FUN_0013a098(lVar16,0x57,iVar13,*(undefined4 *)(lVar23 + 0x5c),iVar24);
    FUN_00128718(lVar16,uVar17,0xfffffff7);
    iVar14 = FUN_0013a098(lVar16,0x10,iVar15 + 2,0);
    iVar15 = 0;
    FUN_0010f230(param_1,lVar23,1);
  }
  FUN_0013a0f4(lVar16,0x24,*(undefined4 *)(lVar23 + 0x48),*(int *)(lVar16 + 0xb8) + 3);
  FUN_0013a0f4(lVar16,0xc,param_4,param_5);
  FUN_0013a0f4(lVar16,5,*(undefined4 *)(lVar23 + 0x48),*(int *)(lVar16 + 0xb8) + -1);
  FUN_0013a76c(lVar16,0x8b,*(undefined4 *)(lVar23 + 0x48));
  FUN_0013a098(lVar16,0x4e,iVar11 + *(int *)(lVar23 + 0x68),*(undefined4 *)(lVar23 + 0x5c),
               iVar24 + iVar15 + -1);
  if (iVar14 != 0) {
    FUN_00124204(lVar16,iVar14);
  }
LAB_0011111c:
  FUN_0010fd60(param_1,lVar23,0xffffffff,0,iVar11,0);
  if (*(int *)(lVar23 + 0x68) < 1) {
    FUN_0013a0f4(lVar16,0x4b,0,iVar19);
    FUN_00128718(lVar16,"",0);
  }
  else {
    FUN_0013a098(lVar16,0x66,iVar11,*(int *)(lVar23 + 0x68),iVar19);
  }
  FUN_0013a0f4(lVar16,0x79,*(undefined4 *)(lVar23 + 0x48),iVar19 + 1);
  FUN_0013a098(lVar16,0x7a,*(undefined4 *)(lVar23 + 0x48),iVar19,iVar19 + 1);
  FUN_0013a934(param_3);
  FUN_0010f230(param_1,lVar23,1);
  FUN_0013a0f4(lVar16,0x24,*(undefined4 *)(lVar23 + 0x48),*(int *)(lVar16 + 0xb8) + 3);
  FUN_0013a0f4(lVar16,0xc,param_4,param_5);
  FUN_0013a0f4(lVar16,5,*(undefined4 *)(lVar23 + 0x48),*(int *)(lVar16 + 0xb8) + -1);
  return;
}


// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00376a7c
// address: 0x376a7c
// body: available
// range: 0x376a7c-0x376fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376a7c(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  byte extraout_var;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  uint local_30;
  int local_2c;
  void *local_28;
  int local_20 [6];
  char *local_8;
  
  if (*(int *)((long)param_1 + 0x1c) == 0) {
    return;
  }
  local_30 = *(uint *)((long)param_1 + 0x2c);
  if (local_30 == 0) {
    local_28 = (void *)0x0;
  }
  else {
    local_28 = malloc(-(ulong)(local_30 >> 0x1f) & 0xfffffff800000000 | (ulong)local_30 << 3);
  }
  lVar9 = 0x28;
  iVar1 = *(int *)((long)param_1 + 0x1c);
  lVar11 = param_1[4];
  iVar12 = 0;
  lVar8 = *(long *)(*param_1 + 8);
  iVar10 = 1;
  local_2c = 0;
  while( true ) {
    lVar6 = lVar11 + (long)iVar12 * 0x28;
    lVar13 = lVar8 + (ulong)*(ushort *)(lVar6 + 0x18) * 8;
    if (iVar1 <= iVar10) break;
    lVar6 = lVar11 + lVar9;
    lVar9 = lVar9 + 0x28;
    cVar3 = FUN_0036e8f4(lVar8 + (ulong)*(ushort *)(lVar6 + 0x18) * 8,lVar13);
    if (cVar3 != '\0') {
      iVar12 = iVar10;
    }
    iVar10 = iVar10 + 1;
  }
  FUN_0036dca0(lVar13,lVar8 + (ulong)*(ushort *)
                                      (lVar11 + (long)*(int *)(lVar6 + 0x14) * 0x28 + 0x18) * 8,
               lVar8 + (ulong)*(ushort *)(lVar6 + 0x1a) * 8);
  *(byte *)(param_1 + 7) = extraout_var >> 7;
  for (iVar10 = 0; iVar10 < *(int *)((long)param_1 + 0x1c); iVar10 = iVar10 + 1) {
    FUN_00373758(param_1,iVar10);
  }
  FUN_0037698c(param_1);
  do {
    iVar10 = *(int *)((long)param_1 + 0x2c);
    if (iVar10 == 0) {
      for (lVar9 = 0; (int)lVar9 < local_2c; lVar9 = lVar9 + 1) {
        FUN_00374264(param_1,*(undefined4 *)((long)local_28 + lVar9 * 8),
                     *(undefined4 *)((long)local_28 + lVar9 * 8 + 4));
      }
      if (local_28 != (void *)0x0) {
        free(local_28);
      }
      return;
    }
    piVar4 = (int *)FUN_0036efe8(param_1 + 5);
    iVar12 = *piVar4;
    lVar8 = param_1[4];
    lVar11 = (long)iVar12 * 0x28;
    lVar9 = lVar8 + lVar11;
    uVar2 = *(undefined4 *)(lVar9 + 0x1c);
    *(int *)((long)param_1 + 0x2c) = iVar10 + -1;
    iVar10 = *(int *)(lVar9 + 0x14);
    switch(uVar2) {
    case 0:
      piVar4 = (int *)FUN_00371efc(param_1,*(undefined2 *)(lVar9 + 0x18));
      if (piVar4 == (int *)0x0) {
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        local_20[4] = 0;
        local_20[5] = 0;
        local_8 = "default";
        QMessageLogger::warning((char *)local_20,"Inconsistent polygon. (#4)");
      }
      else {
        iVar1 = *(int *)(param_1[4] + (long)*piVar4 * 0x28 + 8);
        if (*(int *)(param_1[4] + (long)iVar1 * 0x28 + 0x1c) == 0) {
          local_20[1] = iVar1;
          local_20[0] = iVar12;
          FUN_003705ec(&local_30,local_20);
        }
        *(int *)(param_1[4] + (long)*piVar4 * 0x28 + 8) = iVar12;
      }
    case 1:
      lVar9 = param_1[4];
      if ((char)param_1[7] == '\0') {
        lVar8 = (long)iVar10 * 0x28;
        iVar10 = *(int *)(lVar9 + lVar8 + 8);
        if (*(int *)(lVar9 + (long)iVar10 * 0x28 + 0x1c) == 0) {
          local_20[1] = iVar10;
          local_20[0] = iVar12;
          FUN_003705ec(&local_30,local_20);
        }
        lVar9 = param_1[4] + lVar8;
        if (*(long *)(param_1[4] + lVar8) == 0) {
          pcVar7 = "Inconsistent polygon. (#6)";
          goto LAB_00376ca0;
        }
      }
      else {
        iVar10 = *(int *)(lVar9 + lVar11 + 8);
        if (*(int *)(lVar9 + (long)iVar10 * 0x28 + 0x1c) == 0) {
          local_20[1] = iVar10;
          local_20[0] = iVar12;
          FUN_003705ec(&local_30,local_20);
        }
        lVar9 = param_1[4] + lVar11;
        if (*(long *)(param_1[4] + lVar11) == 0) {
          pcVar7 = "Inconsistent polygon. (#5)";
LAB_00376ca0:
          local_8 = "default";
          local_20[4] = 0;
          local_20[5] = 0;
          local_20[2] = 0;
          local_20[3] = 0;
          local_20[0] = 2;
          local_20[1] = 0;
          QMessageLogger::warning((char *)local_20,pcVar7);
          break;
        }
      }
      FUN_00373b74(param_1 + 1,lVar9);
      break;
    case 2:
      if (*(char *)(lVar9 + 0x20) == (char)param_1[7]) {
        lVar13 = (long)iVar10 * 0x28;
        if (*(long *)(lVar8 + lVar11) == 0) {
          if (*(long *)(lVar8 + lVar13) == 0) {
            pcVar7 = "Inconsistent polygon. (#1)";
            goto LAB_00376ca0;
          }
          iVar10 = *(int *)(lVar8 + lVar13 + 8);
          if (*(int *)(lVar8 + (long)iVar10 * 0x28 + 0x1c) == 0) {
            local_20[1] = iVar10;
            local_20[0] = iVar12;
            FUN_003705ec(&local_30,local_20);
          }
          lVar8 = param_1[4];
          lVar9 = lVar8 + lVar11;
          *(undefined8 *)(lVar8 + lVar11) = *(undefined8 *)(lVar8 + lVar13);
          *(undefined8 *)(lVar8 + lVar13) = 0;
          **(int **)(lVar8 + lVar11) = iVar12;
        }
        else {
          if (*(int *)(lVar8 + (long)*(int *)(lVar9 + 8) * 0x28 + 0x1c) == 0) {
            local_20[1] = *(int *)(lVar9 + 8);
            local_20[0] = iVar12;
            FUN_003705ec(&local_30,local_20);
          }
          lVar8 = param_1[4];
          lVar9 = lVar8 + lVar13;
          *(undefined8 *)(lVar8 + lVar13) = *(undefined8 *)(lVar8 + lVar11);
          *(undefined8 *)(lVar8 + lVar11) = 0;
          **(int **)(lVar8 + lVar13) = iVar10;
        }
        *(int *)(lVar9 + 8) = iVar12;
      }
      else {
        piVar4 = (int *)FUN_00371efc(param_1,*(undefined2 *)(lVar9 + 0x18));
        if (piVar4 == (int *)0x0) {
          pcVar7 = "Inconsistent polygon. (#2)";
          goto LAB_00376ca0;
        }
        iVar10 = *(int *)(param_1[4] + (long)*piVar4 * 0x28 + 8);
        if (*(int *)(param_1[4] + (long)iVar10 * 0x28 + 0x1c) == 0) {
          local_20[1] = iVar10;
          local_20[0] = iVar12;
          FUN_003705ec(&local_30,local_20);
        }
        *(int *)(param_1[4] + (long)*piVar4 * 0x28 + 8) = iVar12;
      }
      break;
    case 3:
      goto switchD_00376bd0_caseD_3;
    case 4:
      piVar4 = (int *)FUN_00371efc(param_1,*(undefined2 *)(lVar9 + 0x18));
      if (piVar4 == (int *)0x0) {
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        local_20[4] = 0;
        local_20[5] = 0;
        local_8 = "default";
        QMessageLogger::warning((char *)local_20,"Inconsistent polygon. (#3)");
      }
      else {
        local_20[1] = *(undefined4 *)(param_1[4] + (long)*piVar4 * 0x28 + 8);
        local_20[0] = iVar12;
        FUN_003705ec(&local_30,local_20);
        *(int *)(param_1[4] + (long)*piVar4 * 0x28 + 8) = iVar12;
      }
switchD_00376bd0_caseD_3:
      if ((char)param_1[7] == '\0') {
        uVar5 = FUN_003738d8(param_1,iVar12);
        piVar4 = (int *)FUN_0036dc50(param_1 + 2);
        lVar9 = param_1[4];
        *piVar4 = iVar12;
        *(int **)(lVar9 + lVar11) = piVar4;
        *(int *)(lVar9 + lVar11 + 8) = iVar12;
      }
      else {
        uVar5 = FUN_003738d8(param_1,iVar10);
        piVar4 = (int *)FUN_0036dc50(param_1 + 2);
        lVar9 = param_1[4];
        *piVar4 = iVar10;
        *(int **)(lVar9 + (long)iVar10 * 0x28) = piVar4;
        *(int *)(lVar9 + (long)iVar10 * 0x28 + 8) = iVar12;
      }
      FUN_00373e28(param_1 + 1,uVar5,piVar4);
    }
  } while( true );
}


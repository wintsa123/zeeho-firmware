// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00460810
// address: 0x460810
// body: available
// range: 0x460810-0x4608cb inclusive
// range: 0x4608d0-0x4609f3 inclusive
// range: 0x4609f8-0x460aa3 inclusive
// range: 0x460aa8-0x460b33 inclusive
// range: 0x460b38-0x460b73 inclusive
// range: 0x460b78-0x460bc3 inclusive
// range: 0x460bc8-0x460c03 inclusive
// range: 0x460c08-0x460c53 inclusive
// range: 0x460c58-0x460d2b inclusive
// range: 0x460d30-0x460d43 inclusive
// range: 0x460d48-0x460d5b inclusive
// range: 0x460d60-0x460d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00460810(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar6;
  undefined1 *puVar5;
  char *pcVar8;
  undefined1 *puVar7;
  int iVar9;
  long lVar10;
  char cVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char acStack_d0 [128];
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)((long)param_2 + 0x24);
  pcVar13 = (char *)*param_2;
  pcVar17 = (char *)param_2[1];
  pcVar18 = (char *)param_2[2];
  pcVar14 = (char *)param_2[3];
  iVar9 = FUN_00488fd0(param_1,0,2);
  if (iVar9 == 0) {
    cVar11 = *pcVar13;
    pcVar4 = acStack_d0 + 0x80;
    if (cVar11 != '\0') {
      pcVar12 = pcVar13;
      if (((cVar11 != ' ' && cVar11 != '\\') && cVar11 != '\t') &&
          ((cVar11 == ' ' || cVar11 == '\\') || cVar11 != '\n')) {
        do {
          pcVar12 = pcVar12 + 1;
          cVar3 = *pcVar12;
          pcVar4 = acStack_d0 + 0x80;
          if (cVar3 == '\0') goto LAB_0046089c;
        } while (((cVar3 != ' ' && cVar3 != '\\') && cVar3 != '\t') &&
                 ((cVar3 == ' ' || cVar3 == '\\') || cVar3 != '\n'));
      }
      lVar10 = FUN_00401240(pcVar13);
      lVar10 = -(lVar10 * 4 + 0x1fU & 0xfffffffffffffff0);
      pcVar12 = pcVar13;
      pcVar13 = acStack_d0 + lVar10 + 0x80;
      while( true ) {
        if (cVar11 == ' ') {
          builtin_strncpy(pcVar13,"\\040",4);
          pcVar15 = pcVar13 + 4;
        }
        else if (cVar11 == '\t') {
          builtin_strncpy(pcVar13,"\\011",4);
          pcVar15 = pcVar13 + 4;
        }
        else if (cVar11 == '\n') {
          builtin_strncpy(pcVar13,"\\012",4);
          pcVar15 = pcVar13 + 4;
        }
        else if (cVar11 == '\\') {
          pcVar15 = pcVar13 + 2;
          *pcVar13 = '\\';
          pcVar13[1] = '\\';
        }
        else {
          *pcVar13 = cVar11;
          pcVar15 = pcVar13 + 1;
        }
        pcVar4 = acStack_d0 + lVar10 + 0x80;
        pcVar13 = acStack_d0 + lVar10 + 0x80;
        if (*pcVar12 == '\0') break;
        cVar11 = pcVar12[1];
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar15;
      }
    }
LAB_0046089c:
    cVar11 = *pcVar17;
    if (cVar11 != '\0') {
      pcVar12 = pcVar17;
      if (((cVar11 != '\\' && cVar11 != ' ') && cVar11 != '\t') &&
          ((cVar11 == '\\' || cVar11 == ' ') || cVar11 != '\n')) {
        do {
          pcVar12 = pcVar12 + 1;
          cVar3 = *pcVar12;
          if (cVar3 == '\0') goto LAB_004608f4;
        } while (((cVar3 != ' ' && cVar3 != '\\') && cVar3 != '\t') &&
                 ((cVar3 == ' ' || cVar3 == '\\') || cVar3 != '\n'));
      }
      lVar10 = FUN_00401240(pcVar17);
      lVar10 = -(lVar10 * 4 + 0x1fU & 0xfffffffffffffff0);
      puVar5 = pcVar4 + lVar10;
      pcVar6 = pcVar4 + lVar10;
      pcVar4 = pcVar4 + lVar10;
      pcVar12 = pcVar17;
      while( true ) {
        if (cVar11 == ' ') {
          builtin_strncpy(pcVar4,"\\040",4);
          pcVar15 = pcVar4 + 4;
        }
        else if (cVar11 == '\t') {
          builtin_strncpy(pcVar4,"\\011",4);
          pcVar15 = pcVar4 + 4;
        }
        else if (cVar11 == '\n') {
          builtin_strncpy(pcVar4,"\\012",4);
          pcVar15 = pcVar4 + 4;
        }
        else if (cVar11 == '\\') {
          pcVar15 = pcVar4 + 2;
          *pcVar4 = '\\';
          pcVar4[1] = '\\';
        }
        else {
          *pcVar4 = cVar11;
          pcVar15 = pcVar4 + 1;
        }
        pcVar4 = puVar5;
        pcVar17 = pcVar6;
        if (*pcVar12 == '\0') break;
        cVar11 = pcVar12[1];
        pcVar4 = pcVar15;
        pcVar12 = pcVar12 + 1;
      }
    }
LAB_004608f4:
    cVar11 = *pcVar18;
    if (cVar11 != '\0') {
      pcVar12 = pcVar18;
      if (((cVar11 != ' ' && cVar11 != '\\') && cVar11 != '\t') &&
          ((cVar11 == ' ' || cVar11 == '\\') || cVar11 != '\n')) {
        do {
          pcVar12 = pcVar12 + 1;
          cVar3 = *pcVar12;
          if (cVar3 == '\0') goto LAB_00460948;
        } while (((cVar3 != ' ' && cVar3 != '\\') && cVar3 != '\t') &&
                 ((cVar3 == ' ' || cVar3 == '\\') || cVar3 != '\n'));
      }
      lVar10 = FUN_00401240(pcVar18);
      lVar10 = -(lVar10 * 4 + 0x1fU & 0xfffffffffffffff0);
      puVar7 = pcVar4 + lVar10;
      pcVar8 = pcVar4 + lVar10;
      pcVar4 = pcVar4 + lVar10;
      pcVar12 = pcVar18;
      while( true ) {
        if (cVar11 == ' ') {
          builtin_strncpy(pcVar4,"\\040",4);
          pcVar15 = pcVar4 + 4;
        }
        else if (cVar11 == '\t') {
          builtin_strncpy(pcVar4,"\\011",4);
          pcVar15 = pcVar4 + 4;
        }
        else if (cVar11 == '\n') {
          builtin_strncpy(pcVar4,"\\012",4);
          pcVar15 = pcVar4 + 4;
        }
        else if (cVar11 == '\\') {
          pcVar15 = pcVar4 + 2;
          *pcVar4 = '\\';
          pcVar4[1] = '\\';
        }
        else {
          *pcVar4 = cVar11;
          pcVar15 = pcVar4 + 1;
        }
        pcVar4 = puVar7;
        pcVar18 = pcVar8;
        if (*pcVar12 == '\0') break;
        cVar11 = pcVar12[1];
        pcVar4 = pcVar15;
        pcVar12 = pcVar12 + 1;
      }
    }
LAB_00460948:
    cVar11 = *pcVar14;
    if (cVar11 != '\0') {
      pcVar12 = pcVar14;
      if (((cVar11 != '\\' && cVar11 != ' ') && cVar11 != '\t') &&
          ((cVar11 == '\\' || cVar11 == ' ') || cVar11 != '\n')) {
        do {
          pcVar12 = pcVar12 + 1;
          cVar3 = *pcVar12;
          if (cVar3 == '\0') goto LAB_004609a0;
        } while (((cVar3 != ' ' && cVar3 != '\\') && cVar3 != '\t') &&
                 ((cVar3 == ' ' || cVar3 == '\\') || cVar3 != '\n'));
      }
      lVar10 = FUN_00401240(pcVar14);
      lVar10 = -(lVar10 * 4 + 0x1fU & 0xfffffffffffffff0);
      pcVar12 = pcVar4 + lVar10;
      pcVar15 = pcVar14;
      while( true ) {
        if (cVar11 == ' ') {
          builtin_strncpy(pcVar12,"\\040",4);
          pcVar16 = pcVar12 + 4;
        }
        else if (cVar11 == '\t') {
          builtin_strncpy(pcVar12,"\\011",4);
          pcVar16 = pcVar12 + 4;
        }
        else if (cVar11 == '\n') {
          builtin_strncpy(pcVar12,"\\012",4);
          pcVar16 = pcVar12 + 4;
        }
        else if (cVar11 == '\\') {
          pcVar16 = pcVar12 + 2;
          *pcVar12 = '\\';
          pcVar12[1] = '\\';
        }
        else {
          *pcVar12 = cVar11;
          pcVar16 = pcVar12 + 1;
        }
        pcVar14 = pcVar4 + lVar10;
        if (*pcVar15 == '\0') break;
        cVar11 = pcVar15[1];
        pcVar12 = pcVar16;
        pcVar15 = pcVar15 + 1;
      }
    }
LAB_004609a0:
    iVar9 = FUN_00429598(param_1,"%s %s %s %s %d %d\n",pcVar13,pcVar17,pcVar18,pcVar14,uVar1,uVar2);
    if (-1 < iVar9) {
      iVar9 = FUN_0042a618(param_1);
      return iVar9 != 0;
    }
  }
  return true;
}


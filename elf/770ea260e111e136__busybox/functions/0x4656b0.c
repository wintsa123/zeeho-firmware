// 功能：功能未能确认；可见对 getc_unlocked、ferror_unlocked 的调用。
// rea decompile_all
// name: FUN_004656b0
// address: 0x4656b0
// body: available
// range: 0x4656b0-0x465947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x465784 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004656b0(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__format;
  char *pcVar4;
  FILE *__stream;
  char *__format_00;
  char *pcVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  undefined4 local_4c;
  char *local_38;
  int local_30 [6];
  int local_18 [6];
  
  uVar1 = FUN_0047c67c(param_2,"lwmcL");
  if (uVar1 == 0) {
    uVar1 = 0xb;
  }
  plVar7 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    plVar7 = plVar7 + -1;
    *plVar7 = (long)"standard input";
    __format = "\n";
  }
  else {
    __format = " %s\n";
  }
  if (plVar7[1] == 0) {
    pcVar4 = "%9u";
    if ((uVar1 - 1 & uVar1) == 0) {
      pcVar4 = "%u";
    }
  }
  else {
    pcVar4 = "%9u";
  }
  piVar11 = local_30;
  local_4c = 0;
  iVar6 = 0;
  local_38 = " %9u";
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
LAB_0046576c:
  while( true ) {
    pcVar5 = (char *)*plVar7;
    plVar8 = plVar7 + 1;
    if (pcVar5 == (char *)0x0) break;
    iVar6 = iVar6 + 1;
    __stream = (FILE *)FUN_00486114(pcVar5);
    if (__stream != (FILE *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      iVar12 = 0;
      uVar9 = 0;
      local_30[4] = 0;
LAB_004657c4:
      while( true ) {
        iVar2 = getc_unlocked(__stream);
        if (iVar2 == -1) {
          iVar3 = ferror_unlocked(__stream);
          if (iVar3 != 0) {
            FUN_00408150(pcVar5);
            local_4c = 1;
          }
          goto LAB_004657f4;
        }
        local_30[3] = local_30[3] + 1;
        local_30[2] = local_30[2] + 1;
        if (0x5e < iVar2 - 0x20U) goto LAB_004658fc;
        uVar9 = uVar9 + 1;
        if (iVar2 == 0x20) break;
        iVar12 = 1;
      }
      goto LAB_00465860;
    }
    local_4c = 1;
    plVar7 = plVar8;
  }
  if (iVar6 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_0047b734(local_4c);
  }
  pcVar5 = "total";
  iVar6 = 0;
  plVar8 = plVar7;
  piVar11 = local_18;
  goto LAB_004658a0;
LAB_004658fc:
  if (4 < iVar2 - 9U) goto LAB_004657c4;
  if (iVar2 == 9) {
    uVar9 = (uVar9 | 7) + 1;
  }
  else {
LAB_004657f4:
    if ((uint)local_30[4] < uVar9) {
      local_30[4] = uVar9;
    }
    if (iVar2 == 10) {
      uVar9 = 0;
      local_30[0] = local_30[0] + 1;
    }
    else if (iVar2 != 0xb) {
      uVar9 = 0;
    }
  }
LAB_00465860:
  local_30[1] = local_30[1] + iVar12;
  if (iVar2 != -1) {
    iVar12 = 0;
    goto LAB_004657c4;
  }
  FUN_0047b6e0(__stream);
  if ((uint)local_18[4] < (uint)local_30[4]) {
    local_18[4] = local_30[4];
  }
  local_18[4] = local_18[4] - local_30[4];
LAB_004658a0:
  lVar10 = 0;
  __format_00 = pcVar4;
  do {
    uVar9 = piVar11[lVar10];
    if ((1 << (ulong)((uint)lVar10 & 0x1f) & uVar1) != 0) {
      printf(__format_00,(ulong)uVar9);
      __format_00 = local_38;
    }
    local_18[lVar10] = local_18[lVar10] + uVar9;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 5);
  printf(__format,pcVar5);
  plVar7 = plVar8;
  goto LAB_0046576c;
}


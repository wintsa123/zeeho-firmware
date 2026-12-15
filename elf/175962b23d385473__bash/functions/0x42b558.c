// 功能：功能未能确认；可见对 localeconv 的调用。
// rea decompile_all
// name: FUN_0042b558
// address: 0x42b558
// body: available
// range: 0x42b558-0x42b6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042b558(long param_1,int param_2,int param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  lconv *plVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  char acStack_19 [22];
  undefined1 local_3;
  
  local_3 = 0;
  if (param_3 == 0) {
    iVar7 = 0;
  }
  else {
    lVar4 = param_4 / 0x3c;
    param_4 = param_4 % 0x3c;
    lVar6 = 0x14;
    while( true ) {
      lVar8 = lVar4 / 10;
      acStack_19[lVar6 + 1] = (char)lVar4 + (char)lVar8 * -10 + '0';
      if (lVar8 == 0) break;
      lVar6 = lVar6 + -1;
      lVar4 = lVar8;
    }
    lVar4 = (long)((int)lVar6 + 1);
    lVar8 = param_1 - lVar4;
    while( true ) {
      iVar7 = (int)lVar4 - (int)lVar6;
      if (acStack_19[lVar4] == '\0') break;
      *(char *)(lVar8 + lVar4) = acStack_19[lVar4];
      lVar4 = lVar4 + 1;
    }
    *(undefined1 *)(lVar8 + lVar4) = 0x6d;
  }
  lVar4 = 0x14;
  do {
    lVar6 = param_4 / 10;
    iVar1 = (int)lVar4;
    acStack_19[lVar4 + 1] = (char)param_4 + (char)lVar6 * -10 + '0';
    lVar4 = lVar4 + -1;
    param_4 = lVar6;
  } while (lVar6 != 0);
  lVar4 = (long)iVar7;
  lVar6 = iVar1 - lVar4;
  while( true ) {
    iVar7 = (int)lVar4;
    if (acStack_19[lVar4 + lVar6 + 1] == '\0') break;
    *(char *)(param_1 + lVar4) = acStack_19[lVar4 + lVar6 + 1];
    lVar4 = lVar4 + 1;
  }
  if (param_2 != 0) {
    plVar5 = localeconv();
    if ((plVar5 == (lconv *)0x0) || (plVar5->decimal_point == (char *)0x0)) {
      cVar3 = '.';
    }
    else {
      cVar3 = *plVar5->decimal_point;
      if (cVar3 == '\0') {
        cVar3 = '.';
      }
    }
    *(char *)(param_1 + lVar4) = cVar3;
    lVar4 = 0;
    while (lVar4 = lVar4 + 1, (int)lVar4 <= param_2) {
      iVar1 = *(int *)(&UNK_00481298 + lVar4 * 4);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = param_5 / iVar1;
      }
      param_5 = param_5 - iVar2 * iVar1;
      *(char *)(param_1 + (iVar7 + 1) + lVar4 + -1) = (char)iVar2 + '0';
    }
    if (param_2 < 0) {
      param_2 = 0;
    }
    iVar7 = param_2 + iVar7 + 1;
  }
  if (param_3 != 0) {
    *(undefined1 *)(param_1 + iVar7) = 0x73;
    iVar7 = iVar7 + 1;
  }
  *(undefined1 *)(param_1 + iVar7) = 0;
  return iVar7;
}


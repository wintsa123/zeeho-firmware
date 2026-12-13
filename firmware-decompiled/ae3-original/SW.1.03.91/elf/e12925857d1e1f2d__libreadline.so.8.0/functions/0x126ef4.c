// 功能：功能未能确认；可见对 _rl_scxt_alloc、history_list 的调用。
// rea decompile_all
// name: FUN_00126ef4
// address: 0x126ef4
// body: available
// range: 0x126ef4-0x1270eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12708c to 0x115820 _rl_isearch_cleanup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00126ef4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  size_t sVar9;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  
  rl_readline_state = rl_readline_state | 0x80;
  lVar4 = _rl_scxt_alloc(1,0);
  if (param_1 < 0) {
    *(uint *)(lVar4 + 4) = *(uint *)(lVar4 + 4) | 1;
  }
  puVar5 = _rl_isearch_terminators;
  if (_rl_isearch_terminators == (undefined *)0x0) {
    puVar5 = &DAT_0013ab9e;
  }
  *(undefined **)(lVar4 + 0xa0) = puVar5;
  lVar6 = history_list();
  rl_maybe_replace_line();
  if (lVar6 == 0) {
    iVar3 = 0;
  }
  else {
    lVar11 = 0;
    do {
      lVar7 = lVar11 * 8;
      iVar3 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (*(long *)(lVar6 + lVar7) != 0);
  }
  *(int *)(lVar4 + 0x28) = iVar3;
  lVar7 = xmalloc(-(ulong)(iVar3 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar3 + 1U) << 3);
  uVar1 = *(uint *)(lVar4 + 0x28);
  *(long *)(lVar4 + 0x18) = lVar7;
  for (lVar11 = 0; (int)lVar11 < (int)uVar1; lVar11 = lVar11 + 1) {
    *(undefined8 *)(lVar7 + lVar11 * 8) = **(undefined8 **)(lVar6 + lVar11 * 8);
  }
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  if (_rl_saved_line_for_history == (undefined8 *)0x0) {
    sVar9 = strlen(rl_line_buffer);
    pcVar10 = (char *)xmalloc(sVar9 + 1);
    *(char **)(lVar4 + 0x20) = pcVar10;
    strcpy(pcVar10,rl_line_buffer);
    lVar7 = *(long *)(lVar4 + 0x18);
    uVar12 = *(undefined8 *)(lVar4 + 0x20);
  }
  else {
    uVar12 = *_rl_saved_line_for_history;
  }
  *(undefined8 *)(lVar7 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) =
       uVar12;
  *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
  *(undefined4 *)(lVar4 + 0x60) = *(undefined4 *)(lVar4 + 0x38);
  rl_save_prompt();
  *(undefined4 *)(lVar4 + 0x14) = 0x80;
  puVar8 = (undefined1 *)xmalloc(0x80);
  *(undefined1 **)(lVar4 + 8) = puVar8;
  *(undefined4 *)(lVar4 + 0x10) = 0;
  *puVar8 = 0;
  uVar2 = 0xffffffff;
  if (-1 < param_1) {
    uVar2 = 1;
  }
  *(undefined4 *)(lVar4 + 100) = uVar2;
  pcVar10 = rl_line_buffer;
  *(char **)(lVar4 + 0x90) = rl_line_buffer;
  sVar9 = strlen(pcVar10);
  *(int *)(lVar4 + 0x98) = (int)sVar9;
  *(undefined4 *)(lVar4 + 0x9c) = rl_point;
  _rl_iscxt = lVar4;
  FUN_001260a4(*(undefined8 *)(lVar4 + 8),*(undefined4 *)(lVar4 + 4));
  if (((uint)rl_readline_state >> 0x13 & 1) != 0) {
    return 0;
  }
  do {
    _rl_search_getchar(lVar4);
    iVar3 = _rl_isearch_dispatch(lVar4,*(undefined4 *)(lVar4 + 0x6c));
  } while (0 < iVar3);
  uVar12 = _rl_isearch_cleanup(lVar4,iVar3);
  return uVar12;
}


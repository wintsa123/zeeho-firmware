// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: rl_on_new_line_with_prompt
// address: 0x127d24
// body: available
// range: 0x127d24-0x127edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_on_new_line_with_prompt(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  
  sVar5 = strlen(rl_prompt);
  FUN_00127144((int)sVar5 + 1);
  pcVar11 = DAT_00153520;
  if (DAT_00153520 == (char *)0x0) {
    pcVar11 = rl_prompt;
  }
  strcpy(*(char **)PTR_DAT_00152e38,pcVar11);
  strcpy(*(char **)PTR_DAT_00152e30,pcVar11);
  pcVar11 = rl_prompt;
  pcVar6 = strrchr(rl_prompt,10);
  if (pcVar6 != (char *)0x0) {
    pcVar11 = pcVar6;
  }
  sVar5 = strlen(pcVar11);
  iVar2 = (int)sVar5;
  sVar7 = __ctype_get_mb_cur_max();
  if ((sVar7 < 2) || (rl_byte_oriented != 0)) {
    _rl_last_c_pos = iVar2;
  }
  else {
    _rl_last_c_pos = FUN_001273a8(pcVar11,0,sVar5 & 0xffffffff,1);
  }
  iVar1 = _rl_screenwidth;
  if (_rl_term_autowrap == 0) {
    iVar1 = _rl_screenwidth + 1;
  }
  _rl_last_v_pos = 0;
  if (iVar1 != 0) {
    _rl_last_v_pos = iVar2 / iVar1;
  }
  if ((0 < iVar2) && (iVar2 == _rl_last_v_pos * iVar1)) {
    _rl_output_some_chars(&DAT_0013a85a,1);
  }
  lVar8 = 0;
  DAT_00153550 = 0;
  lVar10 = *(long *)(PTR_DAT_00152e38 + 8);
  iVar4 = 0;
  while( true ) {
    rl_display_prompt = rl_prompt;
    lVar9 = lVar8 * 4;
    uVar3 = (undefined4)lVar8;
    lVar8 = lVar8 + 1;
    if (iVar2 < iVar4) break;
    _rl_vis_botlin = uVar3;
    *(int *)(lVar10 + lVar9) = iVar4;
    iVar4 = iVar4 + iVar1;
  }
  *(int *)(lVar10 + lVar9) = iVar2;
  DAT_00153554 = 0;
  return 0;
}


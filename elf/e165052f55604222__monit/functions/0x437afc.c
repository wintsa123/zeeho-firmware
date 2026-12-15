// 功能：功能未能确认；可见对 regexec 的调用。
// rea decompile_all
// name: FUN_00437afc
// address: 0x437afc
// body: available
// range: 0x437afc-0x437c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00437afc(regex_t *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar8 = 0;
  uVar6 = 0xffffffff;
  while( true ) {
    uVar7 = (uint)uVar8;
    uVar5 = (uint)uVar6;
    if (DAT_004a2bb8 <= (int)uVar7) break;
    lVar9 = uVar8 * 0xa0;
    pcVar4 = *(char **)(DAT_004a2bb0 + lVar9 + 0x90);
    if ((pcVar4 != (char *)0x0) &&
       (iVar3 = regexec(param_1,pcVar4,0,(regmatch_t *)0x0,0), iVar3 == 0)) {
      uVar1 = *(uint *)(DAT_004a2bb0 + lVar9 + 0xc);
      if ((uVar1 == uVar7) ||
         ((pcVar4 = *(char **)(DAT_004a2bb0 + (long)(int)uVar1 * 0xa0 + 0x90), pcVar4 == (char *)0x0
          || (iVar3 = regexec(param_1,pcVar4,0,(regmatch_t *)0x0,0), iVar3 != 0)))) {
        if (uVar5 == 0xffffffff) {
          uVar6 = uVar8 & 0xffffffff;
        }
        else {
          if (*(long *)(DAT_004a2bb0 + (long)(int)uVar5 * 0xa0 + 0x88) <
              *(long *)(DAT_004a2bb0 + lVar9 + 0x88)) {
            uVar5 = uVar7;
          }
          uVar6 = (ulong)uVar5;
        }
      }
    }
    uVar8 = uVar8 + 1;
  }
  if ((int)uVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(DAT_004a2bb0 + (long)(int)uVar5 * 0xa0 + 4);
  }
  return uVar2;
}


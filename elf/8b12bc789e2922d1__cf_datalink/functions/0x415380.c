// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00415380
// address: 0x415380
// body: available
// range: 0x415380-0x415467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415380(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar4 = (char *)*param_2;
  pcVar5 = (char *)*param_3;
  pcVar2 = pcVar4;
  if ((pcVar4 < pcVar5) && (*pcVar4 == ' ' || *pcVar4 == '\t')) {
    do {
      pcVar2 = pcVar2 + 1;
      if (pcVar5 == pcVar2) break;
    } while (*pcVar2 == ' ' || *pcVar2 == '\t');
  }
  if ((long)pcVar5 - (long)pcVar4 != 0) {
    lVar3 = ((long)pcVar5 - (long)pcVar4) + -1;
    if (pcVar4[lVar3] == ' ' || pcVar4[lVar3] == '\t') {
      do {
        lVar1 = lVar3;
        if (lVar1 == 0) goto LAB_0041540c;
        lVar3 = lVar1 + -1;
      } while (pcVar4[lVar1 + -1] == ' ' || pcVar4[lVar1 + -1] == '\t');
      pcVar4 = pcVar4 + lVar1;
    }
    else {
      pcVar4 = pcVar5;
    }
  }
LAB_0041540c:
  local_20[0] = auStack_10;
  uVar6 = *param_1;
  FUN_0040bb60(local_20,pcVar2,pcVar4);
                    /* try { // try from 0041542c to 0041542f has its CatchHandler @ 00415468 */
  FUN_004152e8(uVar6,local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}


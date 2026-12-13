// 功能：功能未能确认。
// rea decompile_all
// name: SSL_get_shared_sigalgs
// address: 0x155538
// body: available
// range: 0x155538-0x1555b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
SSL_get_shared_sigalgs
          (long param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
          undefined1 *param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x490) + 0x1b8);
  if ((((lVar2 == 0) || (param_2 < 0)) ||
      (uVar3 = *(ulong *)(*(long *)(param_1 + 0x490) + 0x1c0), (int)uVar3 <= param_2)) ||
     (0x7fffffff < uVar3)) {
    uVar1 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + (long)param_2 * 8);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(lVar2 + 0xc);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar2 + 0x14);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(lVar2 + 0x1c);
    }
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = (char)*(undefined2 *)(lVar2 + 8);
    }
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = *(undefined1 *)(lVar2 + 9);
    }
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x490) + 0x1c0);
  }
  return uVar1;
}


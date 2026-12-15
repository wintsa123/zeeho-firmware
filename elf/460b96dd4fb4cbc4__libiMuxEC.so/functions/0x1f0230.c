// 功能：功能未能确认。
// rea decompile_all
// name: SSL_get_shared_sigalgs
// address: 0x1f0230
// body: available
// range: 0x1f0230-0x1f02ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
SSL_get_shared_sigalgs
          (long param_1,ulong param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
          undefined1 *param_6,undefined1 *param_7)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  long lVar4;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0x100) + 0x270);
  if (lVar4 == 0) {
    return 0;
  }
  uVar3 = 0;
  if ((int)param_2 < (int)*(undefined8 *)(*(long *)(param_1 + 0x100) + 0x278)) {
    uVar2 = -(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4;
    lVar1 = lVar4 + uVar2;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(lVar4 + uVar2);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 4);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(lVar1 + 8);
    }
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = *(undefined1 *)(lVar1 + 0xc);
    }
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = *(undefined1 *)(lVar1 + 0xd);
    }
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x100) + 0x278);
  }
  return uVar3;
}


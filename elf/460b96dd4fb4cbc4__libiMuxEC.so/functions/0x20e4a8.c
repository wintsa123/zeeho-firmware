// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x1e8 处的操作。
// rea decompile_all
// name: ssl3_ctx_callback_ctrl
// address: 0x20e4a8
// body: available
// range: 0x20e4a8-0x20e5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_ctx_callback_ctrl(long param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x130);
  if (param_2 == 0x3f) {
    *(undefined8 *)(param_1 + 0x1e8) = param_3;
    return 1;
  }
  if (param_2 < 0x40) {
    if (param_2 == 6) {
      *(undefined8 *)(lVar1 + 0x50) = param_3;
      return 1;
    }
    if (param_2 < 7) {
      if (param_2 == 5) {
        *(undefined8 *)(lVar1 + 0x40) = param_3;
        return 1;
      }
    }
    else {
      if (param_2 == 7) {
        *(undefined8 *)(lVar1 + 0x60) = param_3;
        return 1;
      }
      if (param_2 == 0x35) {
        *(undefined8 *)(param_1 + 0x1a0) = param_3;
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x4b) {
      *(undefined8 *)(param_1 + 0x240) = param_3;
      *(ulong *)(param_1 + 0x2b0) = *(ulong *)(param_1 + 0x2b0) | 0x400;
      return 1;
    }
    if (param_2 < 0x4c) {
      if (param_2 == 0x48) {
        *(undefined8 *)(param_1 + 0x1e0) = param_3;
        return 1;
      }
    }
    else {
      if (param_2 == 0x4c) {
        *(undefined8 *)(param_1 + 0x248) = param_3;
        *(ulong *)(param_1 + 0x2b0) = *(ulong *)(param_1 + 0x2b0) | 0x400;
        return 1;
      }
      if (param_2 == 0x4d) {
        *(undefined8 *)(param_1 + 0x250) = param_3;
        *(ulong *)(param_1 + 0x2b0) = *(ulong *)(param_1 + 0x2b0) | 0x400;
        return 1;
      }
    }
  }
  return 0;
}


// 功能：功能未能确认；可见将 param_3 写入 lVar2 偏移 0x290 处的操作。
// rea decompile_all
// name: dtls1_set_message_header
// address: 0x21bf60
// body: available
// range: 0x21bf60-0x21bfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long dtls1_set_message_header
               (long param_1,long param_2,undefined1 param_3,undefined8 param_4,long param_5,
               undefined8 param_6)

{
  short sVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x88);
  if ((param_5 == 0) && (*(int *)(lVar2 + 0x280) == 0)) {
    sVar1 = *(short *)(lVar2 + 0x232);
    *(short *)(lVar2 + 0x230) = sVar1;
    *(short *)(lVar2 + 0x232) = sVar1 + 1;
    *(undefined1 *)(lVar2 + 0x290) = param_3;
    *(undefined8 *)(lVar2 + 0x298) = param_4;
    *(short *)(lVar2 + 0x2a0) = sVar1;
    *(undefined8 *)(lVar2 + 0x2a8) = 0;
    *(undefined8 *)(lVar2 + 0x2b0) = param_6;
    return param_2 + 0xc;
  }
  *(undefined1 *)(lVar2 + 0x290) = param_3;
  *(undefined8 *)(lVar2 + 0x298) = param_4;
  *(undefined2 *)(lVar2 + 0x2a0) = *(undefined2 *)(lVar2 + 0x230);
  *(long *)(lVar2 + 0x2a8) = param_5;
  *(undefined8 *)(lVar2 + 0x2b0) = param_6;
  return param_2 + 0xc;
}


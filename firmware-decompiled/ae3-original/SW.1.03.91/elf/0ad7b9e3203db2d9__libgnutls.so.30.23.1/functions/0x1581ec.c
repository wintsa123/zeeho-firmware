// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001581ec
// address: 0x1581ec
// body: available
// range: 0x1581ec-0x1582d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001581ec(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xf8);
  if (*(char *)(lVar1 + 0x1e) == '\0') {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x1c8);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x1d8);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x1e0);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x1e8);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x1f0);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x200);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x208);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x210);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x218);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x220);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x228);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x230);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x238);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x240);
    *(undefined1 *)(param_1 + 0xe8) = *(undefined1 *)(param_1 + 0x2a0);
    *(undefined1 *)(param_1 + 0xe9) = *(undefined1 *)(param_1 + 0x2a1);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x1d0);
    *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0x2b0);
  }
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x250);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 600);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0x260);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_1 + 0x268);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0x270);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x284);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x288);
  *(undefined1 *)(param_1 + 0xea) = *(undefined1 *)(param_1 + 0x2a2);
  *(undefined1 *)(param_1 + 0xeb) = *(undefined1 *)(param_1 + 0x2a3);
  if ((*(char *)(lVar1 + 0x1e) == '\0') && ((*(uint *)(param_1 + 0x768) >> 0x18 & 1) == 0)) {
    *(undefined2 *)(param_1 + 0xc2) = *(undefined2 *)(param_1 + 0x27a);
    *(undefined2 *)(param_1 + 0xc4) = *(undefined2 *)(param_1 + 0x27c);
  }
  return;
}


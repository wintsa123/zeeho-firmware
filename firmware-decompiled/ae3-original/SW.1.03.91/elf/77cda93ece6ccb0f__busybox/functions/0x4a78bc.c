// 功能：功能未能确认；检查 uVar3 与掩码 0x7f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004a78bc
// address: 0x4a78bc
// body: available
// range: 0x4a78bc-0x4a793b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004a78bc(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *(ulong *)(param_1 + 0x10) + (ulong)*(uint *)(param_1 + 0x1c) * 0x10 + -0x10;
  uVar3 = (ulong)*(uint *)(uVar2 + 4);
  if (*(char *)(DAT_00529370 + 99) != '\0') {
    while (((int)uVar3 == 0 && (*(ulong *)(param_1 + 0x10) <= uVar2 - 0x10))) {
      uVar3 = (ulong)*(uint *)(uVar2 - 0xc);
      uVar2 = uVar2 - 0x10;
    }
  }
  uVar1 = (uint)uVar3 & 0x7f;
  uVar2 = uVar3 >> 8 & 0xff;
  if ((uVar3 & 0x7f) != 0) {
    if (((uint)uVar3 & 0xff) == 0x7f) {
      uVar1 = (uint)uVar2;
    }
    else if (uVar1 == 2) {
      *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 1;
    }
    uVar2 = (ulong)(uVar1 + 0x80);
  }
  return uVar2;
}


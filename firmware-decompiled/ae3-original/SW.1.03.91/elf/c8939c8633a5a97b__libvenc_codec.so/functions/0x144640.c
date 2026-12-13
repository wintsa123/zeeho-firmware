// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x75ec 处的操作。
// rea decompile_all
// name: h265InitDynamicMe
// address: 0x144640
// body: available
// range: 0x144640-0x1448bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265InitDynamicMe(long param_1)

{
  uint uVar1;
  
  *(byte *)(param_1 + 0xe5) =
       *(byte *)(param_1 + 0xe5) & 0xfe |
       *(int *)(param_1 + 0x118 + (long)*(int *)(param_1 + 0x10c) * 0x7c) == 1;
  uVar1 = 0;
  if (*(uint *)(param_1 + 100) != 0) {
    uVar1 = *(uint *)(param_1 + 0x5fbc) / *(uint *)(param_1 + 100);
  }
  if (uVar1 < 8) {
    *(undefined4 *)(param_1 + 0x75ec) = 0;
    *(byte *)(param_1 + 0xe5) = *(byte *)(param_1 + 0xe5) & 0xfe;
    *(byte *)(param_1 + 0xe5) =
         *(byte *)(param_1 + 0xe5) & 0xc0 |
         *(byte *)(param_1 + 0xe5) & 3 |
         ((byte)((ulong)(*(int *)(param_1 + 0x6010) + 0x2f) / 0x30) & 0xf) << 2;
  }
  else {
    *(byte *)(param_1 + 0xe5) =
         *(byte *)(param_1 + 0xe5) & 0xc0 |
         *(byte *)(param_1 + 0xe5) & 3 |
         ((byte)((ulong)(*(int *)(param_1 + 0x6010) + 0x2f) / 0x30) & 0xf) << 2;
    *(ushort *)(param_1 + 0x75f4) =
         *(ushort *)(param_1 + 0x75f4) & 0xfc00 |
         (ushort)(int)((double)*(int *)(param_1 + 0x6048) * 0.1) & 0x3ff;
    *(ushort *)(param_1 + 0x75f6) =
         *(ushort *)(param_1 + 0x75f6) & 0xfc00 |
         (ushort)(int)((double)*(int *)(param_1 + 0x6048) * 0.6) & 0x3ff;
    *(ushort *)(param_1 + 0x75f8) =
         *(ushort *)(param_1 + 0x75f8) & 0xfc00 |
         (ushort)(int)((double)*(int *)(param_1 + 0x6048) * 2.6) & 0x3ff;
    *(ushort *)(param_1 + 0x75fa) =
         *(ushort *)(param_1 + 0x75fa) & 0xfc00 |
         (ushort)(int)((double)*(int *)(param_1 + 0x6048) * 3.2) & 0x3ff;
  }
  return;
}


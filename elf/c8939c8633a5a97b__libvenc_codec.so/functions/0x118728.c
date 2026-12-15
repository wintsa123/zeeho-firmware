// 功能：初始化 dynamicMe。
// rea decompile_all
// name: init_dynamicMe
// address: 0x118728
// body: available
// range: 0x118728-0x118987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_dynamicMe(long param_1,long param_2)

{
  *(byte *)(param_1 + 0xf9d) = *(byte *)(param_1 + 0xf9d) | 1;
  *(byte *)(param_1 + 0xf9d) =
       *(byte *)(param_1 + 0xf9d) & 0xc0 |
       *(byte *)(param_1 + 0xf9d) & 3 |
       ((byte)((ulong)(*(int *)(param_1 + 0xf38) + 0x2f) / 0x30) & 0xf) << 2;
  *(uint *)(param_2 + 8) =
       *(uint *)(param_2 + 8) |
       (uint)(*(byte *)(param_1 + 0xf9d) & 1) << 8 |
       (uint)(*(byte *)(param_1 + 0xf9d) >> 1 & 1) << 10 |
       (uint)(*(byte *)(param_1 + 0xf9d) >> 2 & 0xf) << 10;
  *(ushort *)(param_1 + 0xfcc) =
       *(ushort *)(param_1 + 0xfcc) & 0xfc00 |
       (ushort)(int)((double)*(uint *)(param_1 + 0xf38) * 0.1) & 0x3ff;
  *(ushort *)(param_1 + 0xfce) =
       *(ushort *)(param_1 + 0xfce) & 0xfc00 |
       (ushort)(int)((double)*(uint *)(param_1 + 0xf38) * 0.6) & 0x3ff;
  *(ushort *)(param_1 + 0xfd0) =
       *(ushort *)(param_1 + 0xfd0) & 0xfc00 |
       (ushort)(int)((double)*(uint *)(param_1 + 0xf38) * 2.6) & 0x3ff;
  *(ushort *)(param_1 + 0xfd2) =
       *(ushort *)(param_1 + 0xfd2) & 0xfc00 |
       (ushort)(int)((double)*(uint *)(param_1 + 0xf38) * 3.2) & 0x3ff;
  *(uint *)(param_2 + 0x48) = *(uint *)(param_1 + 0xfcc) & 0x3ff03ff;
  *(uint *)(param_2 + 0x4c) = *(uint *)(param_1 + 0xfd0) & 0x3ff03ff;
  return;
}


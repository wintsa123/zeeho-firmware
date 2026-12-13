// 功能：功能未能确认；根据 (uint)(param_1[5] - (long)(param_1 + 4)) & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_00103e40
// address: 0x103e40
// body: available
// range: 0x103e40-0x103f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00103e40(ulong *param_1)

{
  ulong uVar1;
  ulong extraout_x8;
  
  uVar1 = param_1[6] + (param_1[5] - (long)(param_1 + 4) & 0xff) << 0x38;
  switch((uint)(param_1[5] - (long)(param_1 + 4)) & 0xff) {
  case 7:
    uVar1 = uVar1 | (ulong)*(byte *)((long)param_1 + 0x26) << 0x30;
  case 6:
    uVar1 = uVar1 | (ulong)*(byte *)((long)param_1 + 0x25) << 0x28;
  case 5:
    uVar1 = uVar1 | (ulong)*(byte *)((long)param_1 + 0x24) << 0x20;
  case 4:
    uVar1 = uVar1 | (ulong)*(byte *)((long)param_1 + 0x23) << 0x18;
  case 3:
    uVar1 = uVar1 | (ulong)*(byte *)((long)param_1 + 0x22) << 0x10;
  case 2:
    uVar1 = uVar1 | (ulong)*(byte *)((long)param_1 + 0x21) << 8;
  case 1:
    uVar1 = uVar1 | (byte)param_1[4];
  default:
    param_1[3] = param_1[3] ^ uVar1;
    FUN_00103d1c(param_1,2);
    *param_1 = *param_1 ^ extraout_x8;
    param_1[2] = param_1[2] ^ 0xff;
    FUN_00103d1c(param_1,4);
    return param_1[2] ^ param_1[3] ^ *param_1 ^ param_1[1];
  }
}


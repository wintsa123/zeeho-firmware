// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00402050
// address: 0x402050
// body: available
// range: 0x402050-0x4020d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 211495b4138f4392163bdeb92e5ae368ce6c299fd32c96da6876aeb9f48a2c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402050(long param_1,undefined4 *param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = (param_3 & 0xff00ff00ff00ff00) >> 8 | (param_3 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 3) = 0;
  *(undefined8 *)(param_2 + 5) = 0;
  *(undefined8 *)(param_2 + 7) = 0;
  *(undefined8 *)(param_2 + 9) = 0;
  *(undefined8 *)(param_2 + 0xb) = 0;
  *param_2 = 0x23494255;
  *(undefined8 *)(param_2 + 0xd) = 0;
  param_2[0xf] = 0;
  *(char *)(param_2 + 1) = (char)*(undefined4 *)(param_1 + 0x14);
  *(ulong *)(param_2 + 2) = uVar1 >> 0x20 | uVar1 << 0x20;
  uVar2 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  param_2[4] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (*(uint *)(param_1 + 0x10) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x10) & 0xff00ff) << 8;
  param_2[5] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
  param_2[6] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = FUN_00404eec(0xffffffff,param_2,0x3c);
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  param_2[0xf] = uVar2 >> 0x10 | uVar2 << 0x10;
  return;
}


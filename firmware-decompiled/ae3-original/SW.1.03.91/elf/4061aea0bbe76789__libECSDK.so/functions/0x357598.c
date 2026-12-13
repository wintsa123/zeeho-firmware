// 功能：功能未能确认；检查 param_5 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00357598
// address: 0x357598
// body: available
// range: 0x357598-0x357603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00357598(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,uint param_5)

{
  uint uVar1;
  long extraout_x9;
  uint extraout_w10;
  ulong uVar2;
  ulong extraout_x10;
  undefined8 *puVar3;
  undefined8 *extraout_x11;
  ulong extraout_x12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = (ulong)param_4;
  local_10 = param_1;
  uStack_8 = param_2;
  if ((param_5 & 4) != 0) {
    FUN_00356e68(&local_10);
    uVar2 = extraout_x10;
  }
  if (param_3 != 0) {
    uVar2 = uVar2 & 0xffffffff;
    puVar3 = &local_10;
    do {
      uVar1 = FUN_00355a18(puVar3,uVar2);
      puVar3 = extraout_x11;
      uVar2 = extraout_x12;
    } while (extraout_x9 != 0 && uVar1 <= extraout_w10);
  }
  return local_10;
}


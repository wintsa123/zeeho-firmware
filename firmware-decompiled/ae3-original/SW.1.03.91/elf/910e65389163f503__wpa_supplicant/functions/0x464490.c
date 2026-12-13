// 功能：功能未能确认；函数体调用了 FUN_00481134。
// rea decompile_all
// name: FUN_00464490
// address: 0x464490
// body: available
// range: 0x464490-0x464563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464490(long param_1)

{
  long lVar1;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  lVar1 = *(long *)(param_1 + 0x10);
  local_20 = 0;
  local_68 = *(undefined4 *)(lVar1 + 0x254);
  local_64 = *(undefined4 *)(lVar1 + 600);
  local_60 = *(undefined4 *)(lVar1 + 0x260);
  local_5c = *(undefined4 *)(lVar1 + 0x268);
  local_58 = *(undefined4 *)(lVar1 + 0x26c);
  local_54 = *(undefined4 *)(lVar1 + 0x274);
  local_50 = *(undefined4 *)(lVar1 + 0x278);
  local_4c = *(undefined4 *)(lVar1 + 0x27c);
  local_48 = *(undefined4 *)(lVar1 + 0x280);
  local_40 = *(undefined4 *)(lVar1 + 0x288);
  local_44 = *(undefined4 *)(lVar1 + 0x284);
  local_3c = *(undefined4 *)(lVar1 + 0x28c);
  local_38 = *(undefined4 *)(lVar1 + 0x290);
  local_18 = 0;
  local_34 = *(undefined4 *)(lVar1 + 0x68);
  local_30 = *(undefined4 *)(lVar1 + 0x364);
  local_2c = *(undefined4 *)(lVar1 + 0x368);
  local_28 = *(undefined4 *)(lVar1 + 0x380);
  local_24 = *(undefined4 *)(lVar1 + 900);
  local_14 = *(undefined4 *)(lVar1 + 0x4dc);
  local_10 = *(undefined4 *)(lVar1 + 0x4e0);
  local_c = *(undefined4 *)(lVar1 + 0x4e4);
  uStack_8 = *(undefined4 *)(lVar1 + 0x4e8);
  FUN_00481134(*(undefined8 *)(param_1 + 0x988),&local_68);
  return;
}


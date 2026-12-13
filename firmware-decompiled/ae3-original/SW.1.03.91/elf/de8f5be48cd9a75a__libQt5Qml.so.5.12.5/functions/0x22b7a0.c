// 功能：功能未能确认；函数体调用了 FUN_0022de10、FUN_0022dd04。
// rea decompile_all
// name: FUN_0022b7a0
// address: 0x22b7a0
// body: available
// range: 0x22b7a0-0x22b893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022b7a0(long *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_68;
  undefined8 local_60;
  long local_58 [3];
  long *local_40;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined1 local_4;
  undefined1 local_3;
  char local_2;
  undefined1 local_1;
  
  plVar2 = (long *)*param_1;
  lVar3 = *(long *)(*plVar2 + 8);
  local_40 = (long *)plVar2[4];
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_4 = 0;
  local_3 = 1;
  local_2 = 0;
  local_1 = 0;
  if (param_2 == (undefined8 *)0x0) {
    local_68 = 0;
  }
  else {
    local_68 = *param_2;
  }
  local_60 = 0;
  local_58[0] = lVar3;
  local_30 = param_3;
  local_28 = param_4;
  FUN_0022de10(local_58,*(undefined8 *)(lVar3 + 8),param_1,plVar2[3],&local_68);
  FUN_0022dd04(local_58);
  *(ulong *)(lVar3 + 8) = *(long *)(lVar3 + 8) + ((ulong)*(ushort *)(*local_40 + 0x26) + 6) * 8;
  do {
    local_2 = '\0';
    uVar1 = FUN_00267a38(local_58,lVar3);
    local_1 = 1;
  } while (local_2 != '\0');
  FUN_0022dd24(local_58);
  return uVar1;
}


// 功能：功能未能确认；函数体调用了 FUN_0010fa64、FUN_0010dfe0。
// rea decompile_all
// name: FUN_001116c4
// address: 0x1116c4
// body: available
// range: 0x1116c4-0x111823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001116c4(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 local_c;
  undefined8 local_8;
  
  *param_1 = &QHashData::shared_null;
  local_c = 0x101;
  puVar1 = (undefined8 *)FUN_0010fa64(param_1,&local_c);
  local_8 = *puVar1;
  *puVar1 = &DAT_00114eb8;
  FUN_0010dfe0(&local_8);
  local_c = 0x102;
  puVar1 = (undefined8 *)FUN_0010fa64(param_1,&local_c);
  local_8 = *puVar1;
  *puVar1 = &DAT_00114ed8;
  FUN_0010dfe0(&local_8);
  local_c = 0x103;
  puVar1 = (undefined8 *)FUN_0010fa64(param_1,&local_c);
  local_8 = *puVar1;
  *puVar1 = &DAT_00114ef8;
  FUN_0010dfe0(&local_8);
  local_c = 0x104;
  puVar1 = (undefined8 *)FUN_0010fa64(param_1,&local_c);
  local_8 = *puVar1;
  *puVar1 = &DAT_00114f18;
  FUN_0010dfe0(&local_8);
  local_c = 0x105;
  puVar1 = (undefined8 *)FUN_0010fa64(param_1,&local_c);
  local_8 = *puVar1;
  *puVar1 = &DAT_00114f40;
  FUN_0010dfe0(&local_8);
  local_c = 0x106;
  puVar1 = (undefined8 *)FUN_0010fa64(param_1,&local_c);
  local_8 = *puVar1;
  *puVar1 = &DAT_00114f60;
  FUN_0010dfe0(&local_8);
  return param_1;
}


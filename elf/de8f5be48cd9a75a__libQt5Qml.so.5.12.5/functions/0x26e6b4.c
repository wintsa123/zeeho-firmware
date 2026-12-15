// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0026e6b4
// address: 0x26e6b4
// body: available
// range: 0x26e6b4-0x26e77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0026e6b4(void *param_1,long param_2,undefined4 param_3,void *param_4)

{
  size_t __n;
  undefined4 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long local_40;
  undefined4 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  __n = param_2 - (long)param_1;
  if (__n != 0) {
    param_4 = memmove(param_4,param_1,__n);
  }
  local_20 = (long)param_4 + __n;
  local_38 = 0;
  local_18 = 0;
  local_40 = param_2;
  local_30 = param_2;
  local_28 = param_3;
  lVar2 = FUN_00273ed0(&local_30,&local_40);
  for (; 0 < lVar2; lVar2 = lVar2 + -1) {
    auVar3 = FUN_00273ef0(&local_20);
    local_10 = auVar3;
    uVar1 = FUN_00259c74(&local_40);
    FUN_00273dc4(local_10,uVar1);
    FUN_00273e10(&local_40);
    FUN_00273e10(&local_20);
  }
  local_10._8_4_ = local_18;
  auVar3._8_8_ = local_10._8_8_;
  auVar3._0_8_ = local_20;
  return auVar3;
}


// 功能：功能未能确认；可见对 sqlite3_malloc64、sqlite3_exec 的调用。
// rea decompile_all
// name: sqlite3_get_table
// address: 0x18cdb0
// body: available
// range: 0x18cdb0-0x18cf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sqlite3_get_table(long param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4,
                      undefined4 *param_5,undefined8 *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong *local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  *param_3 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = 0;
  }
  local_20 = 0;
  local_18 = 0x14;
  local_10 = 0x100000000;
  local_8 = 0;
  local_28 = (ulong *)sqlite3_malloc64(0xa0);
  if (local_28 != (ulong *)0x0) {
    *local_28 = 0;
    uVar1 = sqlite3_exec(param_1,param_2,FUN_001541bc,&local_28,param_6);
    *local_28 = local_10 >> 0x20;
    if ((uVar1 & 0xff) == 4) {
      sqlite3_free_table(local_28 + 1);
      if (local_20 != 0) {
        if (param_6 != (undefined8 *)0x0) {
          sqlite3_free(*param_6);
          uVar2 = sqlite3_mprintf("%s",local_20);
          *param_6 = uVar2;
        }
        sqlite3_free(local_20);
      }
      goto LAB_0018ce9c;
    }
    sqlite3_free(local_20);
    if (uVar1 != 0) {
      sqlite3_free_table(local_28 + 1);
      return uVar1;
    }
    if ((uint)local_18 <= local_10._4_4_) {
LAB_0018cf08:
      *param_3 = local_28 + 1;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = (undefined4)local_10;
      }
      if (param_4 == (undefined4 *)0x0) {
        return 0;
      }
      *param_4 = local_18._4_4_;
      return 0;
    }
    puVar3 = (ulong *)sqlite3_realloc64(local_28,(ulong)local_10._4_4_ << 3);
    if (puVar3 != (ulong *)0x0) {
      local_28 = puVar3;
      goto LAB_0018cf08;
    }
    sqlite3_free_table(local_28 + 1);
  }
  local_8 = 7;
LAB_0018ce9c:
  *(uint *)(param_1 + 0x50) = local_8;
  return local_8;
}


// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_value_bytes 的调用。
// rea decompile_all
// name: FUN_0019a060
// address: 0x19a060
// body: available
// range: 0x19a060-0x19a1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019a060(long *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  int local_24;
  long *local_20;
  uint local_18;
  int local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = *param_1;
  local_24 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_20 = param_1;
  local_24 = FUN_00199eb0(param_1,1);
  if (local_24 == 0) {
    local_24 = FUN_00199db8(param_1[1],0,param_3);
  }
  local_18 = 0;
  while( true ) {
    if (local_24 != 0) break;
    if (*(int *)(lVar5 + 0x18) <= (int)local_18) break;
    local_14 = 0;
    if (*(char *)(*(long *)(lVar5 + 0x28) + (long)(int)local_18) == '\0') {
      uVar3 = sqlite3_value_text(*(undefined8 *)(param_2 + ((long)(int)local_18 + 2) * 8));
      uVar2 = sqlite3_value_bytes(*(undefined8 *)(param_2 + ((long)(int)local_18 + 2) * 8));
      local_24 = FUN_00118534(lVar5,4,uVar3,uVar2,&local_20,FUN_00134104);
    }
    FUN_00133144(&local_24,&local_10,(long)local_14);
    uVar4 = -(ulong)(local_18 >> 0x1f) & 0xfffffff800000000 | (ulong)local_18 << 3;
    local_18 = local_18 + 1;
    *(long *)(param_1[4] + uVar4) = *(long *)(param_1[4] + uVar4) + (long)local_14;
  }
  param_1[3] = param_1[3] + 1;
  if (local_24 == 0) {
    iVar1 = 0;
    if (*(int *)(*param_1 + 0x58) != 0) {
      iVar1 = FUN_0018efdc(param_1,param_3,&local_10);
    }
    local_24 = iVar1;
  }
  sqlite3_free(local_10);
  return local_24;
}


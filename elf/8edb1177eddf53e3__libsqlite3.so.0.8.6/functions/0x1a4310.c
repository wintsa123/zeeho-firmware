// 功能：功能未能确认；可见对 sqlite3_result_int64、sqlite3_prepare_v3 的调用。
// rea decompile_all
// name: FUN_001a4310
// address: 0x1a4310
// body: available
// range: 0x1a4310-0x1a44cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a4310(long *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  float local_8;
  int local_4;
  
  lVar5 = *param_1;
  lVar2 = FUN_0012019c();
  local_4 = 0;
  lVar3 = FUN_001a4234(param_1);
  iVar1 = local_4;
  if ((local_4 == 0) && (lVar2 != 0)) {
    if (param_3 == 0) {
      uVar4 = FUN_00117fc8(*(long *)(lVar3 + 0x18) +
                           (long)(int)((uint)*(byte *)(lVar2 + 0x12) * (uint)*(byte *)(lVar5 + 0x27)
                                      + 4));
      sqlite3_result_int64(param_2,uVar4);
    }
    else if ((int)(uint)*(byte *)(lVar5 + 0x25) < param_3) {
      if (*(char *)((long)param_1 + 10) == '\0') {
        if ((param_1[7] == 0) &&
           (local_4 = sqlite3_prepare_v3(*(undefined8 *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x58)
                                         ,0xffffffff,0,param_1 + 7,0), local_4 != 0)) {
          return local_4;
        }
        uVar4 = FUN_00117fc8(*(long *)(lVar3 + 0x18) +
                             (long)(int)((uint)*(byte *)(lVar2 + 0x12) *
                                         (uint)*(byte *)(lVar5 + 0x27) + 4));
        sqlite3_bind_int64(param_1[7],1,uVar4);
        local_4 = sqlite3_step(param_1[7]);
        if (local_4 != 100) {
          sqlite3_reset(param_1[7]);
          if (local_4 == 0x65) {
            local_4 = 0;
          }
          return local_4;
        }
        *(undefined1 *)((long)param_1 + 10) = 1;
        local_4 = 100;
      }
      uVar4 = sqlite3_column_value(param_1[7],(param_3 - (uint)*(byte *)(lVar5 + 0x25)) + 1);
      sqlite3_result_value(param_2,uVar4);
    }
    else {
      FUN_00117fa0(*(long *)(lVar3 + 0x18) +
                   (long)(int)((uint)*(byte *)(lVar2 + 0x12) * (uint)*(byte *)(lVar5 + 0x27) +
                               param_3 * 4 + 8),&local_8);
      if (*(char *)(lVar5 + 0x26) == '\0') {
        sqlite3_result_double((double)local_8,param_2);
      }
      else {
        sqlite3_result_int(param_2,local_8);
      }
    }
  }
  return iVar1;
}


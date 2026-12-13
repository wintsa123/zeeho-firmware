// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_0018f898
// address: 0x18f898
// body: available
// range: 0x18f898-0x18fa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018f898(undefined8 param_1,long param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  iVar3 = FUN_00188918(param_1,0x25,&local_18,0);
  if (iVar3 == 0) {
    bVar1 = false;
    sqlite3_bind_int64(local_18,1,param_2 + 1);
    sqlite3_bind_int64(local_18,2,(param_2 / 0x400) * 0x400 + 0x3ff);
    while (iVar3 = sqlite3_step(local_18), iVar3 == 100) {
      local_10 = 0;
      FUN_0013dfac(local_18,2,&local_8,&local_10);
      if ((local_10 < 1) || ((param_3 * 3) / 2 < local_10)) {
        bVar1 = false;
        break;
      }
      bVar1 = true;
    }
    iVar3 = sqlite3_reset(local_18);
    if (bVar1) {
      local_10 = 0;
      local_8 = 0;
      if (iVar3 == 0) {
        iVar3 = FUN_00188918(param_1,0x26,&local_10,0);
        if (iVar3 == 0) {
          iVar3 = FUN_00188918(param_1,0x27,&local_8,0);
          if (iVar3 == 0) {
            sqlite3_bind_int64(local_18,1,param_2);
            iVar3 = 0;
            while (iVar4 = sqlite3_step(local_18), iVar4 == 100) {
              sqlite3_bind_int(local_10,1,iVar3);
              lVar2 = local_10;
              uVar5 = sqlite3_column_int(local_18,0);
              sqlite3_bind_int(lVar2,2,uVar5);
              lVar2 = local_10;
              uVar5 = sqlite3_column_int(local_18,1);
              sqlite3_bind_int(lVar2,3,uVar5);
              sqlite3_step(local_10);
              iVar4 = sqlite3_reset(local_10);
              if (iVar4 != 0) {
                sqlite3_reset(local_18);
                return iVar4;
              }
              iVar3 = iVar3 + 1;
            }
            iVar3 = sqlite3_reset(local_18);
            if (iVar3 == 0) {
              sqlite3_bind_int64(local_8,1,param_2);
              sqlite3_step(local_8);
              iVar3 = sqlite3_reset(local_8);
            }
          }
        }
      }
    }
  }
  return iVar3;
}


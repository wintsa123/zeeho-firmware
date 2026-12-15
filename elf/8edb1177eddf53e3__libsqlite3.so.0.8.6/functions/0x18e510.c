// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_0018e510
// address: 0x18e510
// body: available
// range: 0x18e510-0x18e5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018e510(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long extraout_x9;
  ulong extraout_x10;
  undefined8 local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(*param_1 + 0x18);
  iVar3 = FUN_0018874c(param_1,8,&local_8,0);
  if (iVar3 == 0) {
    sqlite3_bind_int64(local_8,1,param_2);
    iVar3 = sqlite3_step(local_8);
    if (iVar3 == 100) {
      lVar5 = sqlite3_column_blob(local_8,0);
      uVar6 = sqlite3_column_bytes(local_8,0);
      uVar6 = uVar6 & 0xffffffff;
      lVar7 = 0;
      iVar3 = 0;
      while ((int)lVar7 < iVar1) {
        if ((int)uVar6 <= iVar3) goto LAB_0018e56c;
        iVar4 = FUN_0012102c(lVar5 + iVar3,param_3 + lVar7 * 4);
        iVar3 = iVar3 + iVar4;
        uVar6 = extraout_x10;
        lVar7 = extraout_x9 + 1;
      }
      bVar2 = (int)uVar6 != iVar3;
    }
    else {
LAB_0018e56c:
      bVar2 = true;
    }
    iVar3 = sqlite3_reset(local_8);
    if (iVar3 != 0) {
      bVar2 = false;
    }
    if (bVar2) {
      iVar3 = 0x10b;
    }
  }
  return iVar3;
}


// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: QtPrivate::QStringList_sort
// address: 0x20801c
// body: available
// range: 0x20801c-0x20819f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::QStringList_sort(QStringList*, Qt::CaseSensitivity) */

void QtPrivate::QStringList_sort(undefined8 param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  if (param_2 == 1) {
    FUN_002083e0(&local_20);
    FUN_00208414(&lStack_18,param_1);
    if (local_20 != lStack_18) {
      local_10 = local_20;
      iVar2 = (int)(lStack_18 - local_20 >> 3);
      local_8 = lStack_18;
      FUN_00207de4(&local_10,&local_8,(0x1f - (int)LZCOUNT(iVar2)) * 2);
      local_10 = local_20;
      if (iVar2 < 0x11) {
        local_8 = lStack_18;
        FUN_002085d0(&local_10,&local_8,0);
      }
      else {
        lVar1 = local_20 + 0x80;
        local_8 = lVar1;
        FUN_002085d0(&local_10,&local_8,0);
        for (; lStack_18 != lVar1; lVar1 = lVar1 + 8) {
          local_8 = lVar1;
          FUN_00206b80(&local_8);
        }
      }
    }
  }
  else {
    FUN_002083e0(&local_20);
    FUN_00208414(&lStack_18,param_1);
    if (local_20 != lStack_18) {
      iVar2 = (int)(lStack_18 - local_20 >> 3);
      local_10 = lStack_18;
      local_8 = local_20;
      FUN_00207b28(&local_8,&local_10,(0x1f - (int)LZCOUNT(iVar2)) * 2,0);
      local_10 = local_20;
      if (iVar2 < 0x11) {
        local_8 = lStack_18;
        FUN_00207a3c(&local_10,&local_8);
      }
      else {
        lVar1 = local_20 + 0x80;
        local_8 = lVar1;
        FUN_00207a3c(&local_10,&local_8);
        for (; lStack_18 != lVar1; lVar1 = lVar1 + 8) {
          local_8 = lVar1;
          FUN_00206af4(&local_8);
        }
      }
    }
  }
  return;
}


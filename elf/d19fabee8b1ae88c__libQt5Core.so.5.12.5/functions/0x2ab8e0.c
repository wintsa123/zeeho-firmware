// 功能：功能未能确认；函数体调用了 FUN_002ab018。
// rea decompile_all
// name: FUN_002ab8e0
// address: 0x2ab8e0
// body: available
// range: 0x2ab8e0-0x2ab98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ab8e0(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
                 QPersistentModelIndex *param_3,QPersistentModelIndex *param_4,
                 QPersistentModelIndex *param_5,undefined8 param_6)

{
  char cVar1;
  undefined8 uVar2;
  QPersistentModelIndex *pQVar3;
  undefined8 local_8;
  
  local_8 = param_6;
  while (param_1 != param_2 && param_3 != param_4) {
    cVar1 = FUN_002ab018(&local_8,param_3,param_1);
    uVar2 = *(undefined8 *)param_5;
    if (cVar1 == '\0') {
      *(undefined8 *)param_5 = *(undefined8 *)param_1;
      pQVar3 = param_1 + 8;
      *(undefined8 *)param_1 = uVar2;
    }
    else {
      *(undefined8 *)param_5 = *(undefined8 *)param_3;
      *(undefined8 *)param_3 = uVar2;
      param_3 = param_3 + 8;
      pQVar3 = param_1;
    }
    param_5 = param_5 + 8;
    param_1 = pQVar3;
  }
  pQVar3 = std::__copy_move<true,false,std::random_access_iterator_tag>::
           __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,param_2,param_5);
  std::__copy_move<true,false,std::random_access_iterator_tag>::
  __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_3,param_4,pQVar3);
  return;
}


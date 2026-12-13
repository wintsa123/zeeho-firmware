// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_0012999c
// address: 0x12999c
// body: available
// range: 0x12999c-0x129adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012999c(long param_1,undefined1 param_2)

{
  long lVar1;
  QPersistentModelIndex *this;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  QModelIndex *pQVar6;
  code *pcVar7;
  QPersistentModelIndex aQStack_10 [8];
  undefined4 local_8;
  undefined1 local_4;
  
  lVar1 = param_1 + 0x10;
  lVar4 = FUN_0011d250(lVar1);
  if (lVar4 != 0) {
    plVar5 = (long *)FUN_0011d250(lVar1);
    this = (QPersistentModelIndex *)(param_1 + 0x20);
    pcVar7 = *(code **)(*plVar5 + 0x88);
    pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    cVar2 = (*pcVar7)(plVar5,pQVar6);
    if (cVar2 != '\0') {
      plVar5 = (long *)FUN_0011d250(lVar1);
      pcVar7 = *(code **)(*plVar5 + 0x128);
      pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      cVar2 = (*pcVar7)(plVar5,pQVar6);
      if (cVar2 != '\0') {
        plVar5 = (long *)FUN_0011d250(lVar1);
        pcVar7 = *(code **)(*plVar5 + 0x120);
        pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        (*pcVar7)(plVar5,pQVar6);
      }
    }
    plVar5 = (long *)FUN_0011d250(lVar1);
    pcVar7 = *(code **)(*plVar5 + 0x78);
    pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar3 = (*pcVar7)(plVar5,pQVar6);
    if (iVar3 != 0) {
      pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_10,pQVar6);
      local_8 = 0;
      local_4 = 0;
      FUN_001295f4(param_1,aQStack_10,0,iVar3 + -1,param_2,1);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_10);
    }
  }
  return;
}


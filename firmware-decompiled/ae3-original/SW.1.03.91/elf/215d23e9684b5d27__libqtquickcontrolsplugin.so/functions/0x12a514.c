// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_0012a514
// address: 0x12a514
// body: available
// range: 0x12a514-0x12a60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a514(long param_1,QModelIndex *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  QPersistentModelIndex aQStack_10 [8];
  QPersistentModelIndex aQStack_8 [8];
  
  lVar3 = FUN_0011d250(param_1 + 0x10);
  if ((lVar3 != 0) && (cVar1 = FUN_0012adfc(param_2), cVar1 != '\0')) {
    plVar4 = (long *)FUN_0011d250(param_1 + 0x10);
    cVar1 = (**(code **)(*plVar4 + 0x88))(plVar4,param_2);
    if (cVar1 != '\0') {
      QPersistentModelIndex::QPersistentModelIndex(aQStack_8,param_2);
      cVar1 = FUN_0012bca4(param_1 + 0x30,aQStack_8);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_8);
      if (cVar1 == '\0') {
        iVar2 = FUN_001278c0(param_1,param_2);
        if (iVar2 == -1) {
          QPersistentModelIndex::QPersistentModelIndex(aQStack_10,param_2);
          FUN_0012bde4(aQStack_8,param_1 + 0x30,aQStack_10);
          QPersistentModelIndex::~QPersistentModelIndex(aQStack_10);
        }
        else {
          FUN_0012a3a4(param_1,iVar2);
        }
        FUN_00132430(param_1,param_2);
      }
    }
  }
  return;
}


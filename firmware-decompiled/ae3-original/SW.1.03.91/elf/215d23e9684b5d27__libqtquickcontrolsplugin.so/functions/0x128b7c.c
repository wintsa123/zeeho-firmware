// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_00128b7c
// address: 0x128b7c
// body: available
// range: 0x128b7c-0x128d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128b7c(long param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  QModelIndex *pQVar5;
  long *plVar6;
  QPersistentModelIndex aQStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  QModelIndex aQStack_18 [24];
  
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x20));
  cVar2 = FUN_0012ae24(param_2,pQVar5);
  if ((cVar2 == '\0') && (cVar2 = FUN_00128728(param_1,param_2), cVar2 == '\0')) goto LAB_00128c70;
  lVar1 = param_1 + 0x10;
  plVar6 = (long *)FUN_0011d250(lVar1);
  (**(code **)(*plVar6 + 0x60))(auStack_60,plVar6,param_3,0,param_2);
  uVar3 = FUN_001278c0(param_1,auStack_60);
  plVar6 = (long *)FUN_0011d250(lVar1);
  (**(code **)(*plVar6 + 0x60))(auStack_48,plVar6,param_4,0,param_2);
  cVar2 = FUN_001289b0(param_1,auStack_48);
  if (cVar2 == '\0') {
LAB_00128c38:
    iVar4 = FUN_001278c0(param_1,auStack_48);
  }
  else {
    plVar6 = (long *)FUN_0011d250(lVar1);
    iVar4 = (**(code **)(*plVar6 + 0x78))(plVar6,auStack_48);
    if (iVar4 < 1) goto LAB_00128c38;
    plVar6 = (long *)FUN_0011d250(lVar1);
    (**(code **)(*plVar6 + 0x60))(auStack_30,plVar6,iVar4 + -1,0,auStack_48);
    iVar4 = FUN_00128a30(param_1,auStack_30);
    if (iVar4 == -1) goto LAB_00128c38;
  }
  FUN_00127e7c(param_1,uVar3,iVar4,1);
LAB_00128c70:
  for (; param_3 <= param_4; param_3 = param_3 + 1) {
    plVar6 = (long *)FUN_0011d250(param_1 + 0x10);
    (**(code **)(*plVar6 + 0x60))(aQStack_18,plVar6,param_3,0,param_2);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_68,aQStack_18);
    FUN_0012bcd8(param_1 + 0x30,aQStack_68);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_68);
  }
  return;
}


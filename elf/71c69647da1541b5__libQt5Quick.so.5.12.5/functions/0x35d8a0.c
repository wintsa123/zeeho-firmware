// 功能：功能未能确认；可见对 QString::compare、QQmlEngine::contextForObject 的调用。
// rea decompile_all
// name: FUN_0035d8a0
// address: 0x35d8a0
// body: available
// range: 0x35d8a0-0x35da07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d8a0(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  QObject *pQVar5;
  QString *pQVar6;
  undefined8 local_28;
  QVariant aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  if ((*(long *)(param_1 + 0x778) == 0) || (*(long *)(*(long *)(param_1 + 0x778) + 0x20) == 0)) {
    return;
  }
  iVar2 = QString::compare(param_2[10] + 0x30,param_2[10] + 0x28,0);
  if ((iVar2 == 0) ||
     ((uVar1 = *(uint *)(*(long *)(param_1 + 0x778) + 0x28), (uVar1 & 1) == 0 &&
      (((int)param_2[2] != 0 || ((uVar1 >> 1 & 1) == 0)))))) {
    lVar3 = FUN_00361c1c(param_2);
    if (lVar3 == 0) {
      return;
    }
    local_28 = (**(code **)(*param_2 + 0x10))(param_2);
    uVar4 = FUN_00361c1c(param_2);
    FUN_0035a710(param_1,uVar4);
    lVar3 = param_2[10];
    uVar4 = 0;
  }
  else {
    lVar3 = FUN_00361c1c(param_2);
    if (lVar3 != 0) {
      pQVar5 = (QObject *)FUN_00361c1c(param_2);
      QQmlEngine::contextForObject(pQVar5);
      pQVar6 = (QString *)QQmlContext::parentContext();
      FUN_0024b774(aQStack_18,7,"section");
      QVariant::QVariant(aQStack_10,(QString *)(param_2[10] + 0x28));
      QQmlContext::setContextProperty(pQVar6,aQStack_18);
      QVariant::~QVariant(aQStack_10);
      FUN_0021a56c(aQStack_18);
      return;
    }
    local_28 = (**(code **)(*param_2 + 0x10))(param_2);
    uVar4 = FUN_0035d67c(param_1,param_2[10] + 0x28);
    lVar3 = param_2[10];
  }
  FUN_002534e4(lVar3 + 0x40,uVar4);
  FUN_00362204(local_28,param_2,0);
  return;
}


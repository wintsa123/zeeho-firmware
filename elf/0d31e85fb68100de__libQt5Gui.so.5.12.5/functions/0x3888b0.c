// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_003888b0
// address: 0x3888b0
// body: available
// range: 0x3888b0-0x388ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003888b0(long param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  QString aQStack_30 [8];
  undefined *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    return;
  }
  lVar3 = FUN_00388070();
  cVar2 = FUN_002850bc(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_00388070();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar4 = FUN_001f37f0((QDebug *)&local_28,"Begin Substituting ");
    uVar4 = FUN_001f33f4(uVar4,param_1);
    uVar4 = FUN_001f37f0(uVar4," = ");
    FUN_001f33f4(uVar4,param_1 + 0x18);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  lVar5 = *(long *)(param_1 + 0x20);
  iVar1 = *(int *)(lVar5 + 4);
  lVar3 = *(long *)(lVar5 + 0x10);
  for (plVar6 = (long *)(lVar5 + lVar3); (long *)(lVar5 + lVar3 + (long)iVar1 * 8) != plVar6;
      plVar6 = plVar6 + 1) {
    lVar7 = *plVar6;
    FUN_003888b0(lVar7);
    if ((*(int *)(lVar7 + 0x10) == 1) || (*(int *)(lVar7 + 0x28) == 0)) {
      local_28 = &DAT_0043ad68;
      QString::arg(&local_20,&local_28,lVar7,0,0x20);
      QRegularExpression::QRegularExpression((QRegularExpression *)aQStack_30,&local_20,0);
      FUN_001f37ac(&local_20);
      FUN_001f37ac(&local_28);
      if (*(int *)(*(long *)(param_1 + 0x20) + 4) == 1) {
        local_28 = &DAT_0043ada8;
      }
      else {
        local_28 = &DAT_0043add0;
      }
      QString::arg(&local_20,&local_28,lVar7 + 0x18,0,0x20);
      QString::replace((QRegularExpression *)(param_1 + 0x18),aQStack_30);
      FUN_001f37ac(&local_20);
      FUN_001f37ac(&local_28);
      QRegularExpression::~QRegularExpression((QRegularExpression *)aQStack_30);
    }
  }
  lVar3 = FUN_00388070();
  cVar2 = FUN_002850bc(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_00388070();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar4 = FUN_001f37f0((QDebug *)&local_28,"Done Substituting ");
    uVar4 = FUN_001f33f4(uVar4,param_1);
    uVar4 = FUN_001f37f0(uVar4," = ");
    FUN_001f33f4(uVar4,param_1 + 0x18);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}


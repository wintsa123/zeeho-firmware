// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::suffix 的调用。
// rea decompile_all
// name: FUN_0023f428
// address: 0x23f428
// body: available
// range: 0x23f428-0x23f58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0023f428(undefined8 *param_1,QString *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QFileInfo aQStack_18 [8];
  undefined8 *local_10;
  undefined *local_8;
  
  QFileInfo::QFileInfo(aQStack_18,param_2);
  QFileInfo::suffix();
  if (*(int *)(local_8 + 4) == 0) {
    cVar2 = QFileInfo::exists();
  }
  else {
    cVar2 = '\x01';
  }
  FUN_0021a56c(&local_8);
  if (cVar2 == '\0') {
    local_8 = &DAT_003c4008;
    local_10 = *(undefined8 **)param_2;
    FUN_0021a4f0();
    QString::append((QString *)&local_10);
    FUN_0021a56c(&local_8);
    iVar1 = *(int *)(*(long *)param_2 + 4);
    lVar3 = FUN_0023f388();
    lVar3 = lVar3 + 8;
    FUN_00241cbc(lVar3);
    lVar4 = FUN_00229d14(lVar3);
    FUN_00241cbc(lVar3);
    lVar3 = FUN_00229d28(lVar3);
    do {
      if (lVar4 == lVar3) {
        *param_1 = *(undefined8 *)param_2;
        FUN_0021a4f0();
        goto LAB_0023f570;
      }
      QString::replace((int)(QString *)&local_10,iVar1 + 1,(QString *)0xa);
      lVar4 = lVar4 + 8;
      cVar2 = QFileInfo::exists((QString *)&local_10);
    } while (cVar2 == '\0');
    *param_1 = local_10;
    local_10 = &QArrayData::shared_null;
LAB_0023f570:
    FUN_0021a56c((QString *)&local_10);
  }
  else {
    *param_1 = *(undefined8 **)param_2;
    FUN_0021a4f0();
  }
  QFileInfo::~QFileInfo(aQStack_18);
  return param_1;
}


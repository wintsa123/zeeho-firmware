// 功能：功能未能确认；可见对 QColorDialogOptions::setWindowTitle、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00111080
// address: 0x111080
// body: available
// range: 0x111080-0x11111b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111080(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QSharedPointer *pQVar4;
  QString *pQVar5;
  QArrayData *local_8;
  
  pQVar5 = *(QString **)(param_1 + 0x78);
  FUN_00111310(&local_8);
  QColorDialogOptions::setWindowTitle(pQVar5);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) goto LAB_001110d0;
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_001110d0;
  }
  QArrayData::deallocate(local_8,2,8);
LAB_001110d0:
  pQVar4 = (QSharedPointer *)
           QMetaObject::cast((QObject *)&QPlatformColorDialogHelper::staticMetaObject);
  if (pQVar4 != (QSharedPointer *)0x0) {
    QPlatformColorDialogHelper::setOptions(pQVar4);
  }
  return;
}


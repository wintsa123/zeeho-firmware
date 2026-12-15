// 功能：功能未能确认；可见对 QTextCodec::codecForLocale、QString::toLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0031a1dc
// address: 0x31a1dc
// body: available
// range: 0x31a1dc-0x31a2f7 inclusive
// range: 0x31a30c-0x31a30f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031a1dc(long *param_1)

{
  QString *this;
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  QFileDevice *this_00;
  QString *pQVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  long local_8;
  
  if ((((param_1[4] != 0) || (*param_1 == 0)) || (*(int *)((long)param_1 + 0xbc) != 0)) ||
     (pQVar4 = (QString *)(ulong)*(uint *)(param_1[0x10] + 4), *(uint *)(param_1[0x10] + 4) == 0)) {
    return;
  }
  if (param_1[6] == 0) {
    auVar6 = QTextCodec::codecForLocale();
    pQVar4 = auVar6._8_8_;
    param_1[6] = auVar6._0_8_;
  }
  plVar5 = (long *)param_1[6];
  this = (QString *)(param_1 + 0x10);
  if (plVar5 == (long *)0x0) {
    QString::toLatin1_helper(this,pQVar4);
  }
  else {
    uVar2 = FUN_00205444(this);
    (**(code **)(*plVar5 + 0x20))
              (&local_8,plVar5,uVar2,*(undefined4 *)(param_1[0x10] + 4),param_1 + 0xb);
  }
  QString::clear(this);
                    /* try { // try from 0031a27c to 0031a27f has its CatchHandler @ 0031a2f8 */
  lVar3 = QIODevice::write((QIODevice *)*param_1,(char *)(local_8 + *(long *)(local_8 + 0x10)),
                           (long)*(int *)(local_8 + 4));
                    /* try { // try from 0031a2b8 to 0031a2eb has its CatchHandler @ 0031a2f8 */
  if (((lVar3 < 1) ||
      ((this_00 = (QFileDevice *)QMetaObject::cast((QObject *)&QFileDevice::staticMetaObject),
       this_00 != (QFileDevice *)0x0 && (cVar1 = QFileDevice::flush(this_00), cVar1 == '\0')))) ||
     (*(int *)(local_8 + 4) != lVar3)) {
    *(undefined4 *)((long)param_1 + 0xbc) = 3;
  }
  FUN_00198484(&local_8);
  return;
}


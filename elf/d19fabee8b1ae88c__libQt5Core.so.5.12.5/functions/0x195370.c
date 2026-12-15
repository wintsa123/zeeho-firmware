// 功能：调用 QVariantAnimation::valueChanged 处理状态变化。
// rea decompile_all
// name: FUN_00195370
// address: 0x195370
// body: available
// range: 0x195370-0x1954c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195370(double param_1,QObjectPrivate *param_2)

{
  Private *this;
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  QVariantAnimation *this_00;
  Private aPStack_10 [16];
  
  this_00 = *(QVariantAnimation **)(param_2 + 8);
  this = (Private *)(param_2 + 0x98);
  (**(code **)(*(long *)this_00 + 0x88))
            (aPStack_10,
             (param_1 - *(double *)(param_2 + 0xb8)) /
             (*(double *)(param_2 + 0xd0) - *(double *)(param_2 + 0xb8)),this_00,param_2 + 0xc0,
             param_2 + 0xd8);
  std::swap<QVariant::Private>(this,aPStack_10);
                    /* try { // try from 001953e0 to 001954bb has its CatchHandler @ 001954c8 */
  (**(code **)(*(long *)this_00 + 0x80))(this_00,this);
  iVar3 = FUN_001945a4(&DAT_00502f48);
  if (iVar3 == 0) {
    iVar3 = QObjectPrivate::signalIndex(param_2,"valueChanged(QVariant)",(QMetaObject **)0x0);
    do {
      if (DAT_00502f48 != 0) break;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x502f48,0x10);
      if (bVar1) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_00502f48 = iVar3;
      }
    } while (cVar2 != '\0');
  }
  uVar4 = FUN_001945a4(&DAT_00502f48);
  if ((((0x3f < uVar4) ||
       ((1 << (ulong)(uVar4 & 0x1f) & *(uint *)(param_2 + (ulong)(uVar4 >> 5) * 4 + 0x58)) != 0)) ||
      ((*(long *)(param_2 + 0x60) != 0 &&
       ((QAbstractDeclarativeData::isSignalConnected != (code *)0x0 &&
        (cVar2 = (*QAbstractDeclarativeData::isSignalConnected)
                           (*(long *)(param_2 + 0x60),*(undefined8 *)(param_2 + 8),uVar4),
        cVar2 != '\0')))))) &&
     (cVar2 = QVariant::cmp((QVariant *)this,(QVariant *)aPStack_10), cVar2 == '\0')) {
    QVariantAnimation::valueChanged(this_00,(QVariant *)this);
  }
  QVariant::~QVariant((QVariant *)aPStack_10);
  return;
}


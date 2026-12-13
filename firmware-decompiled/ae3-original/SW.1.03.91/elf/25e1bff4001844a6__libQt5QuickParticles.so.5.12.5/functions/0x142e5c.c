// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_00142e5c
// address: 0x142e5c
// body: available
// range: 0x142e5c-0x14308b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00142e5c(undefined1 param_1 [16],double param_2,long param_3,double *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QTextStream *this;
  QQuickItem *pQVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  double local_40;
  double dStack_38;
  QTextStream *local_30;
  QArrayData *local_28;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(param_3 + 0x40) == 0) {
    dVar8 = *(double *)(param_3 + 0x10);
    param_2 = *(double *)(param_3 + 0x18);
    goto LAB_00142f68;
  }
  pQVar4 = (QQuickItem *)QMetaObject::cast((QObject *)&QQuickParticleEmitter::staticMetaObject);
  dVar6 = (double)QQuickItem::width();
  dVar7 = (double)QQuickItem::height();
  if (pQVar4 != (QQuickItem *)0x0) {
    local_20 = dVar6 * 0.5;
    dStack_18 = dVar7 * 0.5;
    dVar8 = (double)QQuickItem::mapFromItem(pQVar4,*(QPointF **)(param_3 + 0x40));
    goto LAB_00142f68;
  }
  local_20 = 9.88131291682493e-324;
  dStack_18 = 0.0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::warning();
  this = local_30;
  QString::fromUtf8_helper
            ("Directed vector is not a child of the emitter. Mapping of target item coordinates may fail."
             ,0x5b);
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00142f24:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00142f24;
  }
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  dVar8 = (double)QQuickItem::x();
  dVar8 = dVar6 * 0.5 + dVar8;
  param_2 = (double)QQuickItem::y();
  param_2 = dVar7 * 0.5 + param_2;
LAB_00142f68:
  dVar10 = *param_4;
  dVar12 = *(double *)(param_3 + 0x20);
  uVar5 = QRandomGenerator64::global();
  dVar6 = (double)FUN_0011f10c();
  dVar11 = *(double *)(param_3 + 0x20);
  dVar7 = param_4[1];
  dVar8 = ((0.0 - dVar10) - dVar12) + dVar6 * dVar11 * 2.0 + dVar8;
  dVar6 = (double)FUN_0011f10c(uVar5);
  param_2 = ((0.0 - dVar7) - dVar11) + dVar6 * *(double *)(param_3 + 0x20) * 2.0 + param_2;
  dVar6 = atan2(param_2,dVar8);
  dVar10 = *(double *)(param_3 + 0x30);
  dVar7 = (double)FUN_0011f10c(uVar5);
  dVar7 = (dVar10 + dVar7 * *(double *)(param_3 + 0x38) * 2.0) - *(double *)(param_3 + 0x38);
  if (*(char *)(param_3 + 0x28) != '\0') {
    dVar8 = sqrt(param_2 * param_2 + dVar8 * dVar8);
    dVar7 = dVar7 * dVar8;
  }
  sincos(dVar6,&dStack_38,&local_40);
  auVar9._0_8_ = local_40 * dVar7;
  auVar9._8_8_ = 0;
  return auVar9;
}


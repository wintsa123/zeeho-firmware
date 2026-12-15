// 功能：功能未能确认；可见对 QElapsedTimer::isValid、QElapsedTimer::elapsed 的调用。
// rea decompile_all
// name: FUN_001d7740
// address: 0x1d7740
// body: available
// range: 0x1d7740-0x1d7853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d7740(long param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  QTextStream *this;
  char cVar4;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_3 != 0) || (cVar4 = QElapsedTimer::isValid(), cVar4 != '\0')) {
    uVar2 = param_2[1];
    *(undefined8 *)(param_1 + 0x10) = *param_2;
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    if (param_3 == 0) {
      param_3 = QElapsedTimer::elapsed();
    }
    *(long *)(param_1 + 0x28) = param_3;
    QElapsedTimer::invalidate();
    return;
  }
  local_20 = 2;
  uStack_18 = 0;
  local_8 = "default";
  local_10 = 0;
  QMessageLogger::warning();
  this = local_30;
  QString::fromUtf8_helper
            ("QQuickVelocityCalculator: a call to stopMeasuring() must be preceded by a call to startMeasuring()"
             ,0x62);
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_001d77e0;
    do {
      iVar1 = *(int *)local_28;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 != 0) goto LAB_001d77e0;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_001d77e0:
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  return;
}


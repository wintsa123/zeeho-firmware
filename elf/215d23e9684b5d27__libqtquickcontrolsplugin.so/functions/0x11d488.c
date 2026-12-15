// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::method 的调用。
// rea decompile_all
// name: FUN_0011d488
// address: 0x11d488
// body: available
// range: 0x11d488-0x11d667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d488(long param_1,undefined8 *param_2)

{
  bool bVar1;
  QTextStream *this;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  QTextStream *local_38;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  ppuVar5 = &PTR_s_toggled_bool__00134010_1_00150e20;
  while (ppuVar5[-1] != (undefined *)0x0) {
    ppuVar5 = ppuVar5 + 1;
    pcVar4 = (char *)(**(code **)*param_2)(param_2);
    iVar3 = QMetaObject::indexOfSignal(pcVar4);
    if (iVar3 != -1) {
      iVar3 = (**(code **)*param_2)(param_2);
      local_20 = QMetaObject::method(iVar3);
      QObject::connect((Connection *)&local_28,param_2,local_20,param_1,param_1 + 0x18,0x80);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      QObject::connect((Connection *)&local_28,param_2,"2destroyed(QObject*)",param_1,
                       "1unbindCheckable(QObject*)",0x80);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      if (*(long *)(param_1 + 0x10) != 0) {
        return;
      }
      cVar2 = FUN_0011d2b8(param_2);
      if (cVar2 == '\0') {
        return;
      }
      FUN_0011d3a0(param_1,param_2);
      return;
    }
  }
  local_20._0_8_ = 2;
  local_20._8_8_ = 0;
  local_8 = "default";
  local_10 = 0;
  QMessageLogger::warning();
  this = local_38;
  QString::fromUtf8_helper("QQuickExclusiveGroup1::bindCheckable(): Cannot bind to",0x36);
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_0011d5f0;
    do {
      iVar3 = *(int *)local_28;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar1) {
        *(int *)local_28 = iVar3 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar3 + -1 != 0) goto LAB_0011d5f0;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_0011d5f0:
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  local_30 = local_38;
  *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
  operator<<((QString *)&local_28,(QDebug *)&local_30,param_2);
  QDebug::~QDebug((QDebug *)&local_28);
  QDebug::~QDebug((QDebug *)&local_30);
  QDebug::~QDebug((QDebug *)&local_38);
  return;
}


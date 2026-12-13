// 功能：调用 BtPhoneData::callStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00619080
// address: 0x619080
// body: available
// range: 0x619080-0x6192f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00619080(BtPhoneData *param_1,int param_2)

{
  QString *pQVar1;
  QString *this;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  QChar *pQVar5;
  QDebug aQStack_28 [8];
  undefined8 *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  iVar2 = *(int *)(param_1 + 0x68);
  if (iVar2 == param_2) {
    return;
  }
  local_20 = (undefined8 *)0x17000000002;
  pcStack_18 = "../../CfZeehoDashboard/data/btphonedata.cpp";
  *(int *)(param_1 + 0x68) = param_2;
  local_10 = "setCallState";
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 00619108 to 0061918b has its CatchHandler @ 006192f4 */
  puVar4 = (undefined8 *)FUN_00620648(aQStack_28,"oldState: ");
  QTextStream::operator<<((QTextStream *)*puVar4,iVar2);
  if (((QTextStream *)*puVar4)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006191fc to 0061920b has its CatchHandler @ 006192f4 */
    QTextStream::operator<<((QTextStream *)*puVar4,' ');
  }
  pQVar5 = (QChar *)FUN_00620648(puVar4," ,m_currentCallName: ");
  QDebug::putString(pQVar5,*(long *)(param_1 + 0x80) + *(long *)(*(long *)(param_1 + 0x80) + 0x10));
  if ((*(QTextStream **)pQVar5)[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)pQVar5,' ');
  }
  pQVar5 = (QChar *)FUN_00620648(pQVar5," ,contactName: ");
  QDebug::putString(pQVar5,*(long *)(param_1 + 0x58) + *(long *)(*(long *)(param_1 + 0x58) + 0x10));
  if ((*(QTextStream **)pQVar5)[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug(aQStack_28);
    BtPhoneData::callStateChanged(param_1);
  }
  else {
                    /* try { // try from 006191d8 to 006191db has its CatchHandler @ 006192f4 */
    QTextStream::operator<<(*(QTextStream **)pQVar5,' ');
    QDebug::~QDebug(aQStack_28);
    BtPhoneData::callStateChanged(param_1);
  }
  if (param_2 != 4) {
    if (param_2 != 0) {
      return;
    }
    QString::operator=((QString *)(param_1 + 0x80),(QString *)(param_1 + 0x58));
    BtPhoneData::signalStopCallTimer(param_1);
    local_20 = *(undefined8 **)(param_1 + 0xa8);
    if (local_20 == &QArrayData::shared_null) {
      return;
    }
    *(undefined8 **)(param_1 + 0xa8) = &QArrayData::shared_null;
    QString::~QString((QString *)&local_20);
    return;
  }
  QString::operator=((QString *)(param_1 + 0x80),(QString *)(param_1 + 0x58));
  pQVar1 = (QString *)(param_1 + 0xa0);
  this = (QString *)(param_1 + 0xa8);
  if (iVar2 == 4) {
    QString::operator=(this,pQVar1);
LAB_006192d4:
    BtPhoneData::signalStartCallTimer(param_1);
  }
  else {
    if ((iVar2 - 3U & 0xfffffffd) == 0) {
      cVar3 = operator==(pQVar1,this);
      if (cVar3 != '\0') {
        QString::operator=(this,pQVar1);
        goto LAB_006192d4;
      }
      QString::operator=(this,pQVar1);
    }
    else {
      QString::operator=(this,pQVar1);
    }
    BtPhoneData::signalResetCallTimer(param_1);
  }
  return;
}


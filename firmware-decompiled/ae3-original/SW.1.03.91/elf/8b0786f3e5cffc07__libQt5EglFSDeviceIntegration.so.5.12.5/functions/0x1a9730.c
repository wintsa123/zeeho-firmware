// 功能：功能未能确认；可见对 QObject::QObject、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_001a9730
// address: 0x1a9730
// body: available
// range: 0x1a9730-0x1a98b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a9730(QObject *param_1,undefined8 *param_2,undefined4 param_3,QObject param_4,
                 QObject param_5,int param_6)

{
  char cVar1;
  bool bVar2;
  QObject QVar3;
  int *piVar4;
  QSocketNotifier *pQVar5;
  undefined4 *puVar6;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined8 local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_001e9618;
  piVar4 = (int *)*param_2;
  *(int **)(param_1 + 0x10) = piVar4;
  if ((*piVar4 != 0) && (*piVar4 != -1)) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar2) {
        *piVar4 = *piVar4 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  param_1[0x39] = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  param_1[0x38] = param_4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x4c] = (QObject)0x1;
  local_10 = (undefined1 *)QString::fromLatin1_helper("Evdev Mouse Handler",0x13);
  QObject::setObjectName((QString *)param_1);
  FUN_0012c1dc(&local_10);
  *(int *)(param_1 + 0x48) = param_6 * param_6;
  if (param_1[0x38] != (QObject)0x0) {
    QVar3 = (QObject)FUN_001a9530(param_1);
    param_1[0x38] = QVar3;
  }
  pQVar5 = operator_new(0x10);
  QSocketNotifier::QSocketNotifier(pQVar5,(long)*(int *)(param_1 + 0x18),0,param_1);
  *(QSocketNotifier **)(param_1 + 0x20) = pQVar5;
  local_8 = 0;
  local_20 = QSocketNotifier::activated;
  uStack_18 = 0;
  local_10 = &LAB_001a9c50;
  puVar6 = operator_new(0x20);
  *puVar6 = 1;
  *(undefined1 **)(puVar6 + 2) = &LAB_001a9f90;
  *(undefined1 **)(puVar6 + 4) = local_10;
  *(undefined8 *)(puVar6 + 6) = local_8;
  QObject::connectImpl
            (aCStack_28,pQVar5,&local_20,param_1,&local_10,puVar6,0,0,
             &QSocketNotifier::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_28);
  return;
}


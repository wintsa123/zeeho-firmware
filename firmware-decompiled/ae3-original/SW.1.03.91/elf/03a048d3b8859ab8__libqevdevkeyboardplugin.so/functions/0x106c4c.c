// 功能：功能未能确认；可见对 QObject::QObject、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00106c4c
// address: 0x106c4c
// body: available
// range: 0x106c4c-0x106e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 189e4fafb0cb5df39f761d99089f8eb483558bfced8a40d22aa6ca3c150beef8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106c4c(QObject *param_1,undefined8 *param_2,undefined4 *param_3,QObject param_4,
                 QObject param_5,long *param_6)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  QSocketNotifier *pQVar6;
  undefined4 *puVar7;
  Connection aCStack_38 [8];
  code *local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_0011bb28;
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  FUN_00105120();
  uVar1 = *param_3;
  *param_3 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  param_1[0x28] = (QObject)0x0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0xffff;
  param_1[0x32] = (QObject)0x0;
  param_1[0x33] = param_4;
  param_1[0x34] = param_5;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  lVar4 = FUN_00105bb8();
  cVar3 = FUN_0010742c(lVar4 + 0x10);
  if (cVar3 != '\0') {
    lVar4 = FUN_00105bb8();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = (undefined1 *)0x2;
    local_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar5 = FUN_00105278((QDebug *)&local_30,"Create keyboard handler with for device");
    FUN_001052f8(uVar5,param_2);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  local_20 = (undefined1 *)QString::fromLatin1_helper("LinuxInput Keyboard Handler",0x1b);
  QObject::setObjectName((QString *)param_1);
  FUN_00105218(&local_20);
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2b] = (QObject)0x0;
  if ((*(int *)(*param_6 + 4) == 0) || (cVar3 = FUN_00106930(param_1,param_6), cVar3 == '\0')) {
    FUN_00105f14(param_1);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  pQVar6 = operator_new(0x10);
  QSocketNotifier::QSocketNotifier(pQVar6,(long)iVar2,0,param_1);
  *(QSocketNotifier **)(param_1 + 0x20) = pQVar6;
  local_18 = 0;
  local_30 = QSocketNotifier::activated;
  uStack_28 = 0;
  local_20 = &LAB_00106738;
  puVar7 = operator_new(0x20);
  *puVar7 = 1;
  *(undefined1 **)(puVar7 + 2) = &LAB_001072f0;
  *(undefined1 **)(puVar7 + 4) = local_20;
  *(undefined8 *)(puVar7 + 6) = local_18;
  QObject::connectImpl
            (aCStack_38,pQVar6,(QDebug *)&local_30,param_1,&local_20,puVar7,0,0,
             &QSocketNotifier::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_38);
  return;
}


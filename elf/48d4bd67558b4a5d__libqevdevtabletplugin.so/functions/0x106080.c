// 功能：功能未能确认；可见对 QObject::QObject、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_00106080
// address: 0x106080
// body: available
// range: 0x106080-0x106387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f1b0fe7b7800f1ecad2df02d924e4721a94119f96cf5f20b26f7292f400cf8dd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106080(QObject *param_1,undefined8 *param_2,undefined8 param_3,QObject *param_4)

{
  char *__file;
  char cVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  void *pvVar5;
  QSocketNotifier *pQVar6;
  undefined4 *puVar7;
  Connection aCStack_38 [8];
  code *local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  QObject::QObject(param_1,param_4);
  *(undefined ***)param_1 = &PTR_metaObject_00118ab0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x18) = *param_2;
  FUN_00104d30();
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  local_20 = (undefined1 *)QString::fromLatin1_helper("Evdev Tablet Handler",0x14);
  QObject::setObjectName((QString *)param_1);
  FUN_00104de4(&local_20);
  lVar3 = FUN_001057c0();
  cVar1 = FUN_00106500(lVar3 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = FUN_001057c0();
    local_8 = *(char **)(lVar3 + 8);
    local_20 = (undefined1 *)0x2;
    local_18 = 0;
    local_10 = 0;
    FUN_001064b0(&local_30,param_2);
    QMessageLogger::debug
              ((char *)&local_20,"evdevtablet: using %s",local_30 + *(long *)(local_30 + 0x10));
    FUN_0010646c(&local_30);
  }
  FUN_001064b0(&local_20,param_2);
  __file = local_20 + *(long *)(local_20 + 0x10);
  do {
    iVar2 = open64(__file,0x80800,0);
    if (iVar2 != -1) break;
    piVar4 = __errno_location();
  } while (*piVar4 == 4);
  *(int *)(param_1 + 0x10) = iVar2;
  FUN_0010646c(&local_20);
  if (*(int *)(param_1 + 0x10) < 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    FUN_001064b0(&local_20,param_2);
    qErrnoWarning(iVar2,"evdevtablet: Cannot open input device %s",
                  local_20 + *(long *)(local_20 + 0x10));
    FUN_0010646c(&local_20);
  }
  else {
    iVar2 = ioctl(*(int *)(param_1 + 0x10),0x40044590,1);
    if (iVar2 == 0) {
      ioctl(*(int *)(param_1 + 0x10),0x40044590,0);
    }
    else {
      local_20 = (undefined1 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      FUN_001064b0(&local_30,param_2);
      QMessageLogger::warning
                ((char *)&local_20,
                 "evdevtablet: %s: The device is grabbed by another process. No events will be read."
                 ,local_30 + *(long *)(local_30 + 0x10));
      FUN_0010646c(&local_30);
    }
    pvVar5 = operator_new(0x68);
    FUN_0010583c(pvVar5,param_1);
    *(void **)(param_1 + 0x28) = pvVar5;
    cVar1 = FUN_00105d18(param_1);
    if (cVar1 == '\0') {
      local_20 = (undefined1 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      FUN_001064b0(&local_30,param_2);
      QMessageLogger::warning
                ((char *)&local_20,
                 "evdevtablet: %s: Unset or invalid ABS limits. Behavior will be unspecified.",
                 local_30 + *(long *)(local_30 + 0x10));
      FUN_0010646c(&local_30);
    }
    pQVar6 = operator_new(0x10);
    QSocketNotifier::QSocketNotifier(pQVar6,(long)*(int *)(param_1 + 0x10),0,param_1);
    *(QSocketNotifier **)(param_1 + 0x20) = pQVar6;
    local_18 = 0;
    local_30 = QSocketNotifier::activated;
    uStack_28 = 0;
    local_20 = &LAB_00105b10;
    puVar7 = operator_new(0x20);
    *puVar7 = 1;
    *(undefined1 **)(puVar7 + 2) = &LAB_001063e4;
    *(undefined1 **)(puVar7 + 4) = local_20;
    *(undefined8 *)(puVar7 + 6) = local_18;
    QObject::connectImpl
              (aCStack_38,pQVar6,&local_30,param_1,&local_20,puVar7,0,0,
               &QSocketNotifier::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_38);
  }
  return;
}


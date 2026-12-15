// 功能：功能未能确认；可见对 QObject::QObject、isatty 的调用。
// rea decompile_all
// name: FUN_001a2a00
// address: 0x1a2a00
// body: available
// range: 0x1a2a00-0x1a2bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a2a00(QObject *param_1,QObject *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  QSocketNotifier *pQVar5;
  undefined4 *puVar6;
  code *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  _union_1457 local_98;
  sigset_t sStack_90;
  undefined4 local_10;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined ***)param_1 = &PTR_LAB_001e92c8;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  iVar1 = isatty(0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar1 = socketpair(1,1,0,(int *)(param_1 + 0x18));
  if (iVar1 == 0) {
    DAT_001ebe90 = param_1;
    FUN_001a2820(0);
    FUN_001a28f8(param_1,0);
    pQVar5 = operator_new(0x10);
    QSocketNotifier::QSocketNotifier(pQVar5,(long)*(int *)(param_1 + 0x1c),0,param_1);
    *(QSocketNotifier **)(param_1 + 0x20) = pQVar5;
    local_a0 = 0;
    local_b8 = QSocketNotifier::activated;
    uStack_b0 = 0;
    local_a8 = 0x1a2bdc;
    puVar6 = operator_new(0x20);
    *puVar6 = 1;
    *(undefined1 **)(puVar6 + 2) = &LAB_001a2cd0;
    *(undefined8 *)(puVar6 + 4) = local_a8;
    *(undefined8 *)(puVar6 + 6) = local_a0;
    QObject::connectImpl
              (&local_98,pQVar5,&local_b8,param_1,&local_a8,puVar6,0,0,
               &QSocketNotifier::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_98);
    uVar4 = qEnvironmentVariableIntValue("QT_QPA_NO_SIGNAL_HANDLER",(bool *)0x0);
    if ((int)uVar4 == 0) {
      local_98.sa_handler = FUN_001a27f4;
      local_10 = 0;
      sigemptyset(&sStack_90);
      sigaction(2,(sigaction *)&local_98,(sigaction *)0x0);
      sigaction(0x14,(sigaction *)&local_98,(sigaction *)0x0);
      sigaction(0x12,(sigaction *)&local_98,(sigaction *)0x0);
      uVar2 = sigaction(0xf,(sigaction *)&local_98,(sigaction *)0x0);
      uVar4 = (ulong)uVar2;
    }
  }
  else {
    piVar3 = __errno_location();
    uVar4 = qErrnoWarning(*piVar3,"QFbVtHandler: socketpair() failed");
  }
  return uVar4;
}


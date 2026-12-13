// 功能：功能未能确认；可见对 QObject::QObject、QSGContext::createDefaultContext 的调用。
// rea decompile_all
// name: FUN_0028f434
// address: 0x28f434
// body: available
// range: 0x28f434-0x28f583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f434(QObject *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  double dVar7;
  char local_20 [24];
  undefined8 uStack_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 **)(param_1 + 0x10) = &QHashData::shared_null;
  *(undefined ***)param_1 = &PTR_LAB_0042e258;
  *(undefined8 **)(param_1 + 0x18) = &QListData::shared_null;
  plVar3 = (long *)QSGContext::createDefaultContext();
  pcVar6 = *(code **)(*plVar3 + 0x70);
  *(long **)(param_1 + 0x28) = plVar3;
  *(undefined8 *)(param_1 + 0x40) = 0;
  uVar4 = (*pcVar6)();
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  QGuiApplication::primaryScreen();
  dVar7 = (double)QScreen::refreshRate();
  iVar2 = (int)(1000.0 / dVar7);
  if (iVar2 < 1) {
    iVar2 = 0x10;
  }
  *(int *)(param_1 + 0x48) = iVar2;
  lVar5 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar1 != '\0') {
    lVar5 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"Windows Render Loop created");
  }
  uVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0xb8))(*(long **)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  QObject::connect(local_20,uVar4,"2started()",param_1,"1started()",0);
  QMetaObject::Connection::~Connection(local_20);
  QObject::connect(local_20,*(undefined8 *)(param_1 + 0x38),"2stopped()",param_1,"1stopped()",0);
  QMetaObject::Connection::~Connection(local_20);
  QAnimationDriver::install();
  QElapsedTimer::start();
  return;
}


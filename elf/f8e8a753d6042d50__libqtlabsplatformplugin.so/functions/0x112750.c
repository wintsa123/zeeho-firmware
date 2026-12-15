// 功能：功能未能确认；可见对 QFileDialogOptions::setWindowTitle、QPlatformFileDialogHelper::setOptions 的调用。
// rea decompile_all
// name: FUN_00112750
// address: 0x112750
// body: available
// range: 0x112750-0x1128fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112750(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  char cVar2;
  QSharedPointer *pQVar3;
  undefined4 *puVar4;
  QString *pQVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 auStack_30 [8];
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar5 = *(QString **)(param_1 + 0x70);
  FUN_00111310((QUrl *)&local_10);
  QFileDialogOptions::setWindowTitle(pQVar5);
  FUN_0010d074((QUrl *)&local_10);
  pQVar3 = (QSharedPointer *)FUN_00113438(param_2);
  if (pQVar3 != (QSharedPointer *)0x0) {
    QPlatformFileDialogHelper::setOptions(pQVar3);
    if (*(char *)(param_1 + 0x68) != '\0') {
      QFileDialogOptions::initialDirectory();
      cVar2 = QUrl::isValid();
      QUrl::~QUrl((QUrl *)&local_10);
      if (cVar2 != '\0') {
        pcVar6 = *(code **)(*(long *)pQVar3 + 0x88);
        QFileDialogOptions::initialDirectory();
        (*pcVar6)(pQVar3,(QUrl *)&local_10);
        QUrl::~QUrl((QUrl *)&local_10);
      }
    }
    if (*(long *)(param_1 + 0x80) != 0) {
      uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x10);
      QFileDialogOptions::nameFilters();
      FUN_001134f8(auStack_30,(QUrl *)&local_10,uVar1);
      FUN_00113614((QUrl *)&local_10);
      QFileDialogOptions::setInitiallySelectedNameFilter(*(QString **)(param_1 + 0x70));
      (**(code **)(*(long *)pQVar3 + 0xb8))(pQVar3,auStack_30);
      uVar7 = *(undefined8 *)(param_1 + 0x80);
      local_8 = 0;
      local_20 = QPlatformFileDialogHelper::filterSelected;
      uStack_18 = 0;
      local_10 = FUN_001129fc;
      puVar4 = operator_new(0x20);
      *puVar4 = 1;
      *(undefined1 **)(puVar4 + 2) = &LAB_00113258;
      *(code **)(puVar4 + 4) = local_10;
      *(undefined8 *)(puVar4 + 6) = local_8;
      QObject::connectImpl
                (aCStack_28,pQVar3,&local_20,uVar7,(QUrl *)&local_10,puVar4,0,0,
                 &QPlatformFileDialogHelper::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_28);
      FUN_0010d074(auStack_30);
    }
  }
  if (*(char *)(param_1 + 0x68) != '\0') {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  return;
}


// 功能：功能未能确认；可见对 initLocale、appName 的调用。
// rea decompile_all
// name: QCoreApplicationPrivate::init
// address: 0x2cc0b8
// body: available
// range: 0x2cc0b8-0x2cc42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::init() */

void __thiscall QCoreApplicationPrivate::init(QCoreApplicationPrivate *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QObject *pQVar5;
  QCoreApplication *this_00;
  undefined8 uVar6;
  QString *pQVar7;
  QString *pQVar8;
  QThread *pQVar9;
  undefined8 *puVar10;
  void *pvVar11;
  int iVar12;
  QObject *pQVar13;
  void *pvVar14;
  QObject *local_18;
  undefined1 auStack_10 [8];
  QObject *local_8;
  
  pQVar13 = *(QObject **)(this + 8);
  initLocale();
  QCoreApplication::self = pQVar13;
  lVar4 = FUN_002c9554();
  if (*(char *)(lVar4 + 0x20) == '\0') {
    lVar4 = FUN_002c9554();
    appName();
    pQVar5 = *(QObject **)(lVar4 + 0x10);
    *(QObject **)(lVar4 + 0x10) = local_8;
    local_8 = pQVar5;
    FUN_00198570(&local_8);
  }
  lVar4 = FUN_002c9554();
  if (*(char *)(lVar4 + 0x21) == '\0') {
    lVar4 = FUN_002c9554();
    appVersion(this);
    pQVar5 = *(QObject **)(lVar4 + 0x18);
    *(QObject **)(lVar4 + 0x18) = local_8;
    local_8 = pQVar5;
    FUN_00198570(&local_8);
  }
  lVar4 = FUN_002c9554();
  pvVar14 = *(void **)(lVar4 + 0x28);
  *(undefined8 *)(lVar4 + 0x28) = 0;
  this_00 = (QCoreApplication *)FUN_002c9554();
  pvVar11 = *(void **)(this_00 + 0x30);
  *(undefined8 *)(this_00 + 0x30) = 0;
  if (pvVar14 != (void *)0x0) {
    if (pvVar11 != (void *)0x0) {
      QCoreApplication::libraryPaths(this_00);
      iVar2 = FUN_001943e0(pvVar11);
      iVar3 = FUN_001943e0(pvVar14);
      while (0 < iVar2 || 0 < iVar3) {
        iVar12 = iVar2 + -1;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
                    /* try { // try from 002cc1c0 to 002cc26f has its CatchHandler @ 002cc46c */
          uVar6 = FUN_0028e500(pvVar11,iVar12);
          FUN_0026928c(&local_8,uVar6);
        }
        else if (iVar12 < 0) {
          uVar6 = FUN_0028e500(pvVar14,iVar3);
          FUN_0027a170(&local_8,uVar6);
        }
        else {
          pQVar7 = (QString *)FUN_0028e500(pvVar11,iVar12);
          pQVar8 = (QString *)FUN_0028e500(pvVar14,iVar3);
          cVar1 = ::operator==(pQVar7,pQVar8);
          if (cVar1 == '\0') {
            uVar6 = FUN_0028e500(pvVar14,iVar3);
            FUN_0027a170(&local_8,uVar6);
            iVar12 = iVar2;
          }
        }
        iVar2 = iVar12;
      }
      FUN_0019e79c(pvVar11);
      operator_delete(pvVar11);
      lVar4 = FUN_002c9554();
      pvVar11 = operator_new(8);
                    /* try { // try from 002cc278 to 002cc27b has its CatchHandler @ 002cc450 */
      FUN_001f31ac(pvVar11,&local_8);
      FUN_002cd390(lVar4 + 0x30,pvVar11);
      FUN_0019e79c(&local_8);
    }
    FUN_0019e79c(pvVar14);
    operator_delete(pvVar14);
  }
  eventDispatcher = *(QObject **)(*(long *)(this + 0x38) + 0x48);
  if (eventDispatcher == (QObject *)0x0) {
    (**(code **)(*(long *)this + 0x10))(this);
  }
  pQVar5 = eventDispatcher;
  if (*(long *)(*(long *)(eventDispatcher + 8) + 0x10) == 0) {
    pQVar9 = (QThread *)FUN_002cd608(*(long *)(this + 0x38) + 0x38);
    QObject::moveToThread(pQVar5,pQVar9);
    QObject::setParent(eventDispatcher,pQVar13);
  }
  local_8 = eventDispatcher;
  FUN_002cca68(*(long *)(this + 0x38) + 0x48,&local_8);
  (**(code **)(*(long *)this + 0x18))(this);
  processCommandLineArguments(this);
  iVar3 = FUN_001945a4(&DAT_0050473c);
  if (iVar3 == -1) {
    local_18 = (QObject *)&QListData::shared_null;
    FUN_0019d4a4(auStack_10,&DAT_005047b0);
    puVar10 = (undefined8 *)FUN_002c9db4();
    if (local_18 != (QObject *)*puVar10) {
                    /* try { // try from 002cc38c to 002cc38f has its CatchHandler @ 002cc42c */
      FUN_002cd2dc(&local_8,puVar10);
      pQVar13 = local_18;
      local_18 = local_8;
      local_8 = pQVar13;
      FUN_002ccb28(&local_8);
    }
    FUN_0019663c(auStack_10);
    for (iVar3 = 0; iVar2 = FUN_001943e0(&local_18), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      puVar10 = (undefined8 *)FUN_0019a460(&local_18,iVar3);
                    /* try { // try from 002cc3d4 to 002cc3d7 has its CatchHandler @ 002cc448 */
      (*(code *)*puVar10)();
    }
    FUN_002ccb28(&local_18);
  }
  qt_startup_hook();
  if (qtHookData._40_8_ != 0) {
    (*(code *)qtHookData._40_8_)();
  }
  is_app_running = 1;
  return;
}


// 功能：功能未能确认；可见对 QMutex::lock、QFactoryLoader::QFactoryLoader 的调用。
// rea decompile_all
// name: FUN_0024d978
// address: 0x24d978
// body: available
// range: 0x24d978-0x24dadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024d978(void)

{
  QMapNodeBase *pQVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  QMapNodeBase *pQVar5;
  long lVar6;
  QMapNodeBase *local_8;
  
  QMutex::lock();
  if (((DAT_0049dec0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0049dec0), iVar3 != 0)) {
    local_8 = (QMapNodeBase *)&DAT_00427bf8;
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_0049dec8,"org.qt-project.Qt.QPictureFormatInterface",&local_8,
               1);
    __cxa_guard_release(&DAT_0049dec0);
    __cxa_atexit(QFactoryLoader::~QFactoryLoader,&DAT_0049dec8,&PTR_LOOP_004988d8);
    FUN_001f37ac(&local_8);
  }
  QFactoryLoader::keyMap();
  pQVar1 = local_8 + 8;
  if (*(long *)(local_8 + 0x10) != 0) {
    pQVar5 = *(QMapNodeBase **)(local_8 + 0x20);
    while (pQVar1 != pQVar5) {
      QFactoryLoader::instance(0x49dec8);
      plVar4 = (long *)QMetaObject::cast((QObject *)&QPictureFormatPlugin::staticMetaObject);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x70))(plVar4,pQVar5 + 0x20);
      }
      pQVar5 = (QMapNodeBase *)QMapNodeBase::nextNode();
    }
  }
  cVar2 = FUN_001f3758(local_8);
  pQVar1 = local_8;
  if (cVar2 == '\0') {
    lVar6 = *(long *)(local_8 + 0x10);
    if (lVar6 != 0) {
      FUN_001f37ac(lVar6 + 0x20);
      FUN_0024d858(lVar6);
      QMapDataBase::freeTree(pQVar1,(int)*(undefined8 *)(pQVar1 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar1);
  }
  QMutex::unlock();
  return;
}


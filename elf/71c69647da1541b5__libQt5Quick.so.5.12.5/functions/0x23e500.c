// 功能：功能未能确认；可见对 QMutex::lock、QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_0023e500
// address: 0x23e500
// body: available
// range: 0x23e500-0x23e6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e500(QThread *param_1)

{
  QThread *pQVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  QHashData *pQVar9;
  undefined8 *local_10;
  undefined8 local_8;
  
  *(undefined ***)param_1 = &PTR_LAB_00427b70;
  QMutex::lock();
  if (*(int *)(DAT_004504c0 + 0x14) != 0) {
    FUN_00241d00(&DAT_004504c0);
    puVar4 = (undefined8 *)FUN_00241f84(&DAT_004504c0,param_1 + 0x20,0);
    if ((QHashData *)*puVar4 != DAT_004504c0) {
      do {
        pQVar9 = *(QHashData **)*puVar4;
        if (pQVar9 == DAT_004504c0) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(pQVar9 + 0x10) == ((undefined8 *)*puVar4)[2];
        }
        QHashData::freeNode(DAT_004504c0);
        *puVar4 = pQVar9;
        pQVar9 = DAT_004504c0;
        *(int *)(DAT_004504c0 + 0x14) = *(int *)(DAT_004504c0 + 0x14) + -1;
      } while (bVar2);
      QHashData::hasShrunk(pQVar9);
    }
  }
  QMutex::unlock();
  pQVar1 = param_1 + 0x10;
  QMutex::lock();
  plVar5 = (long *)FUN_00229d14(pQVar1);
  plVar6 = (long *)FUN_00229d28(pQVar1);
  for (; plVar6 != plVar5; plVar5 = plVar5 + 1) {
    plVar7 = (long *)*plVar5;
    lVar8 = plVar7[2];
    if ((lVar8 != 0) && (*(long **)(lVar8 + 0x50) == plVar7)) {
      *(undefined8 *)(lVar8 + 0x50) = 0;
    }
    (**(code **)(*plVar7 + 0x20))();
  }
  local_8 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 **)(param_1 + 0x10) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_00241aac();
  FUN_00241aac(&local_10);
  if (*(long *)(param_1 + 0x38) != 0) {
    FUN_0023d68c();
  }
  QMutex::unlock();
  QObject::deleteLater();
  QThread::wait((ulong)param_1);
  cVar3 = FUN_00217750(*(long *)(param_1 + 0x48) + 0x10);
  if (cVar3 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x48));
  }
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0x40));
  QMutex::~QMutex((QMutex *)(param_1 + 0x30));
  FUN_00241aac(param_1 + 0x18);
  FUN_00241aac(pQVar1);
  QThread::~QThread(param_1);
  return;
}


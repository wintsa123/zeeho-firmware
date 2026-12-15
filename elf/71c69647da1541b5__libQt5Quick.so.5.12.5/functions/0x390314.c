// 功能：功能未能确认；可见对 QMutex::lock、QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_00390314
// address: 0x390314
// body: available
// range: 0x390314-0x390413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x390408 to 0x206ec0 <EXTERNAL>::QThread::~QThread (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390314(QThread *param_1)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  void *pvVar4;
  
  *(undefined ***)param_1 = &PTR_LAB_00440920;
  QMutex::lock();
  if (*(int *)((long)DAT_004514e0 + 0x14) != 0) {
    FUN_00392458(&DAT_004514e0);
    puVar3 = (undefined8 *)FUN_00392528(&DAT_004514e0,param_1 + 0x10,0);
    if ((void *)*puVar3 != DAT_004514e0) {
      do {
        pvVar4 = *(void **)*puVar3;
        if (pvVar4 == DAT_004514e0) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar4 + 0x10) == ((undefined8 *)*puVar3)[2];
        }
        QHashData::freeNode(DAT_004514e0);
        *puVar3 = pvVar4;
        pvVar4 = DAT_004514e0;
        iVar1 = *(int *)((long)DAT_004514e0 + 0x14) + -1;
        *(int *)((long)DAT_004514e0 + 0x14) = iVar1;
      } while (bVar2);
      if (iVar1 <= *(int *)((long)pvVar4 + 0x20) >> 3) {
        FUN_0038f26c();
      }
    }
  }
  QMutex::unlock();
  QObject::deleteLater();
  QThread::wait((ulong)param_1);
  QThread::~QThread(param_1);
  return;
}


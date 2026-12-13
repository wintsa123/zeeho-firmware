// 功能：析构 QOpenGLMultiGroupSharedResource 对象。
// rea decompile_all
// name: QOpenGLMultiGroupSharedResource::~QOpenGLMultiGroupSharedResource
// address: 0x2333a4
// body: available
// range: 0x2333a4-0x233543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLMultiGroupSharedResource::~QOpenGLMultiGroupSharedResource() */

void __thiscall
QOpenGLMultiGroupSharedResource::~QOpenGLMultiGroupSharedResource
          (QOpenGLMultiGroupSharedResource *this)

{
  QOpenGLMultiGroupSharedResource *pQVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  QOpenGLSharedResource *this_00;
  long *plVar7;
  long *plVar8;
  int iVar9;
  QOpenGLContext *pQVar10;
  long lVar11;
  void *pvVar12;
  QOpenGLMultiGroupSharedResource *local_8;
  
  pQVar1 = this + 8;
  for (iVar9 = 0; iVar5 = FUN_001fa21c(pQVar1), iVar9 < iVar5; iVar9 = iVar9 + 1) {
    FUN_0020da18(pQVar1,iVar9);
    QOpenGLContextGroup::shares();
    iVar5 = *(int *)(local_8 + 8);
    iVar2 = *(int *)(local_8 + 0xc);
    FUN_00233e58(&local_8);
    if (iVar2 != iVar5) {
      FUN_0020da18(pQVar1,iVar9);
      QOpenGLContextGroup::shares();
      puVar6 = (undefined8 *)FUN_0020da18(&local_8,0);
      pQVar10 = (QOpenGLContext *)*puVar6;
      FUN_00233e58(&local_8);
      this_00 = (QOpenGLSharedResource *)value(this,pQVar10);
      if (this_00 != (QOpenGLSharedResource *)0x0) {
        QOpenGLSharedResource::free(this_00);
      }
    }
    plVar7 = (long *)FUN_0020da18(pQVar1,iVar9);
    lVar11 = *(long *)(*plVar7 + 8);
    plVar7 = (long *)(lVar11 + 0x88);
    local_8 = this;
    if (*(int *)(*(long *)(lVar11 + 0x88) + 0x14) != 0) {
      FUN_0023459c(plVar7);
      plVar8 = (long *)FUN_00234670(plVar7,&local_8,0);
      if (*plVar8 != *(long *)(lVar11 + 0x88)) {
        do {
          pvVar12 = *(void **)*plVar8;
          if (pvVar12 == (void *)*plVar7) {
            bVar3 = false;
          }
          else {
            bVar3 = *(long *)((long)pvVar12 + 0x10) == ((undefined8 *)*plVar8)[2];
          }
          QHashData::freeNode((void *)*plVar7);
          *plVar8 = (long)pvVar12;
          lVar11 = *plVar7;
          iVar5 = *(int *)(lVar11 + 0x14) + -1;
          *(int *)(lVar11 + 0x14) = iVar5;
        } while (bVar3);
        if (iVar5 <= *(int *)(lVar11 + 0x20) >> 3) {
          FUN_002315dc();
        }
      }
    }
    FUN_00233e3c(this);
  }
  QMutex::~QMutex((QMutex *)(this + 0x10));
  cVar4 = FUN_001f3758(*(undefined8 *)pQVar1);
  if (cVar4 == '\0') {
    QListData::dispose(*(Data **)pQVar1);
  }
  return;
}


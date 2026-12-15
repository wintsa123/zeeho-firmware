// 功能：功能未能确认；可见对 QListData::dispose、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0011614c
// address: 0x11614c
// body: available
// range: 0x11614c-0x116297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116294 to 0x110fc0 <EXTERNAL>::QObjectPrivate::~QObjectPrivate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011614c(QObjectPrivate *param_1)

{
  int iVar1;
  char cVar2;
  Data *pDVar3;
  Data *pDVar4;
  void *pvVar5;
  
  *(undefined ***)param_1 = &PTR_FUN_00136f78;
  cVar2 = FUN_00115fbc(*(undefined8 *)(param_1 + 0x98));
  if (cVar2 == '\0') {
    QListData::dispose(*(Data **)(param_1 + 0x98));
  }
  cVar2 = FUN_00115fbc(*(undefined8 *)(param_1 + 0x90));
  if (cVar2 == '\0') {
    pDVar4 = *(Data **)(param_1 + 0x90);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -8;
      FUN_00116108(pDVar3);
    }
    QListData::dispose(pDVar4);
  }
  cVar2 = FUN_00115fbc(*(undefined8 *)(param_1 + 0x88));
  if (cVar2 == '\0') {
    pDVar4 = *(Data **)(param_1 + 0x88);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -8;
      pvVar5 = *(void **)pDVar3;
      if (pvVar5 != (void *)0x0) {
        cVar2 = FUN_00115fbc(*(long *)((long)pvVar5 + 0x18) + 0x10);
        if (cVar2 == '\0') {
          QHashData::free_helper(*(_func_void_Node_ptr **)((long)pvVar5 + 0x18));
        }
        operator_delete(pvVar5);
      }
    }
    QListData::dispose(pDVar4);
  }
  cVar2 = FUN_00115fbc(*(undefined8 *)(param_1 + 0x80));
  if (cVar2 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x80),0x10,8);
  }
  cVar2 = FUN_00115fbc(*(undefined8 *)(param_1 + 0x78));
  if (cVar2 == '\0') {
    QListData::dispose(*(Data **)(param_1 + 0x78));
  }
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x70));
  QObjectPrivate::~QObjectPrivate(param_1);
  return;
}


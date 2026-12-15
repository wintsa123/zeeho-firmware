// 功能：功能未能确认；可见对 QListData::dispose、QObjectPrivate 的调用。
// rea decompile_all
// name: FUN_002d494c
// address: 0x2d494c
// body: available
// range: 0x2d494c-0x2d4a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d4a04 to 0x1afa40 <EXTERNAL>::QObjectPrivate::~QObjectPrivate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d494c(QObjectPrivate *param_1)

{
  int iVar1;
  char cVar2;
  Data *pDVar3;
  Data *pDVar4;
  long *plVar5;
  
  *(undefined ***)param_1 = &PTR_FUN_003e7a48;
  cVar2 = FUN_001b88e8(*(undefined8 *)(param_1 + 0x88));
  if (cVar2 == '\0') {
    pDVar4 = *(Data **)(param_1 + 0x88);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -8;
      plVar5 = *(long **)pDVar3;
      if (plVar5 != (long *)0x0) {
        if (((*plVar5 != 0) && (cVar2 = FUN_001d6324(), cVar2 == '\0')) &&
           ((void *)*plVar5 != (void *)0x0)) {
          operator_delete((void *)*plVar5);
        }
        operator_delete(plVar5);
      }
    }
    QListData::dispose(pDVar4);
  }
  cVar2 = FUN_001b88e8(*(undefined8 *)(param_1 + 0x78));
  if (cVar2 == '\0') {
    FUN_002d2e50(*(undefined8 *)(param_1 + 0x78));
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return;
}


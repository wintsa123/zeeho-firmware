// 功能：功能未能确认；可见对 QPen、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_00250ee8
// address: 0x250ee8
// body: available
// range: 0x250ee8-0x25104f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25104c to 0x1e5990 <EXTERNAL>::QBuffer::~QBuffer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00250ee8(long param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QPen *this;
  QBrush *this_00;
  QArrayData *pQVar4;
  Data *pDVar5;
  QArrayData *pQVar6;
  
  cVar2 = FUN_001f3758(*(undefined8 *)(param_1 + 0x70));
  if (cVar2 == '\0') {
    pDVar5 = *(Data **)(param_1 + 0x70);
    iVar1 = *(int *)(pDVar5 + 8);
    this = (QPen *)(pDVar5 + (long)*(int *)(pDVar5 + 0xc) * 8 + 0x10);
    while ((QPen *)(pDVar5 + (long)iVar1 * 8 + 0x10) != this) {
      this = this + -8;
      QPen::~QPen(this);
    }
    QListData::dispose(pDVar5);
  }
  cVar2 = FUN_001f3758(*(undefined8 *)(param_1 + 0x68));
  if (cVar2 == '\0') {
    pDVar5 = *(Data **)(param_1 + 0x68);
    iVar1 = *(int *)(pDVar5 + 8);
    this_00 = (QBrush *)(pDVar5 + (long)*(int *)(pDVar5 + 0xc) * 8 + 0x10);
    while ((QBrush *)(pDVar5 + (long)iVar1 * 8 + 0x10) != this_00) {
      this_00 = this_00 + -8;
      QBrush::~QBrush(this_00);
    }
    QListData::dispose(pDVar5);
  }
  cVar2 = FUN_001f3758(*(undefined8 *)(param_1 + 0x60));
  if (cVar2 == '\0') {
    pQVar4 = *(QArrayData **)(param_1 + 0x60);
    lVar3 = *(long *)(pQVar4 + 0x10);
    iVar1 = *(int *)(pQVar4 + 4);
    for (pQVar6 = pQVar4 + lVar3; pQVar6 != pQVar4 + lVar3 + (long)iVar1 * 0x20;
        pQVar6 = pQVar6 + 0x20) {
      (*(code *)**(undefined8 **)pQVar6)();
    }
    QArrayData::deallocate(pQVar4,0x20,8);
  }
  cVar2 = FUN_001f3758(*(undefined8 *)(param_1 + 0x58));
  if (cVar2 == '\0') {
    pQVar4 = *(QArrayData **)(param_1 + 0x58);
    lVar3 = *(long *)(pQVar4 + 0x10);
    iVar1 = *(int *)(pQVar4 + 4);
    for (pQVar6 = pQVar4 + lVar3; pQVar6 != pQVar4 + lVar3 + (long)iVar1 * 0x20;
        pQVar6 = pQVar6 + 0x20) {
      (*(code *)**(undefined8 **)pQVar6)();
    }
    QArrayData::deallocate(pQVar4,0x20,8);
  }
  FUN_00250b78(*(undefined8 *)(param_1 + 0x48));
  QBuffer::~QBuffer((QBuffer *)(param_1 + 8));
  return;
}


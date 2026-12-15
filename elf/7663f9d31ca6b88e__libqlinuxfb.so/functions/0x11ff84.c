// 功能：功能未能确认；可见对 munmap、close 的调用。
// rea decompile_all
// name: FUN_0011ff84
// address: 0x11ff84
// body: available
// range: 0x11ff84-0x12008b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120088 to 0x18ef9c FUN_0018ef9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ff84(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  QPainter *this;
  Data *pDVar5;
  Data *pDVar6;
  
  *param_1 = &PTR_LAB_001d06e0;
  param_1[2] = &PTR_LAB_001d07d8;
  if (*(int *)(param_1 + 0x14) != -1) {
    if (param_1[0x1a] != 0) {
      munmap((void *)(param_1[0x1a] - (long)*(int *)(param_1 + 0x1b)),
             (long)*(int *)((long)param_1 + 0xdc));
    }
    close(*(int *)(param_1 + 0x14));
  }
  iVar1 = *(int *)((long)param_1 + 0xa4);
  if (iVar1 != -1) {
    ioctl(iVar1,0x4b3a,(ulong)*(uint *)((long)param_1 + 0xcc));
    do {
      iVar3 = close(iVar1);
      if (iVar3 != -1) break;
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
  }
  this = (QPainter *)param_1[0x1c];
  if (this != (QPainter *)0x0) {
    QPainter::~QPainter(this);
    operator_delete(this);
  }
  QImage::~QImage((QImage *)(param_1 + 0x15));
  cVar2 = FUN_0011fcb4(param_1[0x13]);
  if (cVar2 == '\0') {
    pDVar6 = (Data *)param_1[0x13];
    iVar1 = *(int *)(pDVar6 + 8);
    pDVar5 = pDVar6 + (long)*(int *)(pDVar6 + 0xc) * 8 + 0x10;
    while (pDVar6 + (long)iVar1 * 8 + 0x10 != pDVar5) {
      pDVar5 = pDVar5 + -8;
      FUN_0011fd84(pDVar5);
    }
    QListData::dispose(pDVar6);
  }
  FUN_0018ef9c(param_1);
  return;
}


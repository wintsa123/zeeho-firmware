// 功能：功能未能确认；可见对 QFont、QPixmap 的调用。
// rea decompile_all
// name: FUN_00224d74
// address: 0x224d74
// body: available
// range: 0x224d74-0x224eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224d74(QBrush *param_1)

{
  void *pvVar1;
  
  switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
  case 0x40:
    pvVar1 = *(void **)param_1;
    if (pvVar1 == (void *)0x0) break;
    QFont::~QFont((QFont *)((long)pvVar1 + 0x10));
    goto LAB_00224dc0;
  case 0x41:
    pvVar1 = *(void **)param_1;
    if (pvVar1 == (void *)0x0) break;
    QPixmap::~QPixmap((QPixmap *)((long)pvVar1 + 0x10));
    goto LAB_00224dc0;
  case 0x42:
    QBrush::~QBrush(param_1);
    break;
  case 0x43:
    FUN_00223180(param_1);
    break;
  case 0x44:
    pvVar1 = *(void **)param_1;
    if (pvVar1 == (void *)0x0) break;
    QPalette::~QPalette((QPalette *)((long)pvVar1 + 0x10));
    goto LAB_00224dc0;
  case 0x45:
    QIcon::~QIcon((QIcon *)param_1);
    break;
  case 0x46:
    pvVar1 = *(void **)param_1;
    if (pvVar1 == (void *)0x0) break;
    QImage::~QImage((QImage *)((long)pvVar1 + 0x10));
    goto LAB_00224dc0;
  case 0x47:
    FUN_002254a0(param_1);
    break;
  case 0x48:
    QRegion::~QRegion((QRegion *)param_1);
    break;
  case 0x49:
    pvVar1 = *(void **)param_1;
    if (pvVar1 == (void *)0x0) break;
    QBitmap::~QBitmap((QBitmap *)((long)pvVar1 + 0x10));
    goto LAB_00224dc0;
  case 0x4a:
    QCursor::~QCursor((QCursor *)param_1);
    break;
  case 0x4b:
    QKeySequence::~QKeySequence((QKeySequence *)param_1);
    break;
  case 0x4c:
    QPen::~QPen((QPen *)param_1);
    break;
  case 0x4d:
    FUN_00223180(param_1);
    break;
  case 0x4e:
    pvVar1 = *(void **)param_1;
    if (pvVar1 == (void *)0x0) break;
    QTextFormat::~QTextFormat((QTextFormat *)((long)pvVar1 + 0x10));
LAB_00224dc0:
    operator_delete(pvVar1);
    break;
  case 0x4f:
    FUN_00223180(param_1);
    break;
  case 0x50:
    FUN_00223180(param_1);
    break;
  case 0x51:
    FUN_00223180(param_1);
    break;
  case 0x53:
    FUN_00223180(param_1);
    break;
  case 0x54:
    FUN_00223180(param_1);
    break;
  case 0x55:
    FUN_00223180(param_1);
    break;
  case 0x56:
    FUN_001fa600(param_1);
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  return;
}


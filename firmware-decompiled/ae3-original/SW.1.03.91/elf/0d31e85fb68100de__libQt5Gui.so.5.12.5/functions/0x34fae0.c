// 功能：QPdfEngine：更新 ClipPath。
// rea decompile_all
// name: QPdfEngine::updateClipPath
// address: 0x34fae0
// body: available
// range: 0x34fae0-0x34fbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::updateClipPath(QPainterPath const&, Qt::ClipOperation) */

void __thiscall QPdfEngine::updateClipPath(QPdfEngine *this,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = *(long *)(this + 0x18);
  lVar1 = lVar3 + 0x278;
  QTransform::map((QPainterPath *)(lVar3 + 0xc0));
  if (param_3 == 0) {
    *(undefined1 *)(lVar3 + 0x280) = 0;
    FUN_0035747c(lVar1,0);
    goto LAB_0034fb2c;
  }
  if (param_3 == 1) {
LAB_0034fb50:
    FUN_0035747c(lVar1,0);
  }
  else if (param_3 != 2) {
    QPaintEngine::painter((QPaintEngine *)this);
    QPainter::clipPath();
    uVar2 = local_10;
    local_10 = uStack_8;
    uStack_8 = uVar2;
    QPainterPath::~QPainterPath((QPainterPath *)&uStack_8);
    QTransform::map((QPainterPath *)(lVar3 + 0xc0));
    uVar2 = local_10;
    local_10 = uStack_8;
    uStack_8 = uVar2;
    QPainterPath::~QPainterPath((QPainterPath *)&uStack_8);
    goto LAB_0034fb50;
  }
  FUN_0034e2dc(lVar1,(QPainterPath *)&local_10);
LAB_0034fb2c:
  QPainterPath::~QPainterPath((QPainterPath *)&local_10);
  return;
}


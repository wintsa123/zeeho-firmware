// 功能：功能未能确认；可见对 detach、elementCount 的调用。
// rea decompile_all
// name: QPainterPath::quadTo
// address: 0x343100
// body: available
// range: 0x343100-0x3431ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::quadTo(QPointF const&, QPointF const&) */

void __thiscall QPainterPath::quadTo(QPainterPath *this,QPointF *param_1,QPointF *param_2)

{
  char cVar1;
  int iVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  cVar1 = FUN_00341410(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8));
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_00341410(*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8)), cVar1 != '\0')) {
    FUN_003470b8(this);
    detach(this);
    lVar4 = *(long *)this;
    iVar2 = elementCount(this);
    pdVar3 = (double *)FUN_00346930(lVar4 + 8,iVar2 + -1);
    dVar6 = *pdVar3;
    dVar5 = pdVar3[1];
    local_30 = dVar6;
    dStack_28 = dVar5;
    cVar1 = FUN_003329c8(&local_30,param_1);
    if ((cVar1 == '\0') || (cVar1 = FUN_003329c8(param_1,param_2), cVar1 == '\0')) {
      local_20 = (dVar6 + *(double *)param_1 * 2.0) / 3.0;
      dStack_18 = (dVar5 + *(double *)(param_1 + 8) * 2.0) / 3.0;
      local_10 = (*(double *)param_2 + *(double *)param_1 * 2.0) / 3.0;
      dStack_8 = (*(double *)(param_2 + 8) + *(double *)(param_1 + 8) * 2.0) / 3.0;
      cubicTo(this,(QPointF *)&local_20,(QPointF *)&local_10,param_2);
    }
  }
  return;
}


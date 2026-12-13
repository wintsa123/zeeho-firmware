// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: QMatrix::map
// address: 0x31ac0c
// body: available
// range: 0x31ac0c-0x31adbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::map(QPainterPath const&) const */

void QMatrix::map(QPainterPath *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QPainterPath *in_x1;
  long lVar4;
  QPainterPath *in_x8;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  long local_8;
  
  cVar1 = QPainterPath::isEmpty(in_x1);
  if (cVar1 == '\0') {
    QPainterPath::QPainterPath((QPainterPath *)&local_8,in_x1);
    if ((((*(double *)param_1 == 1.0) && (*(double *)(param_1 + 0x18) == 1.0)) &&
        (*(double *)(param_1 + 8) == 0.0)) && (*(double *)(param_1 + 0x10) == 0.0)) {
      if ((*(double *)(param_1 + 0x20) != 0.0) || (*(double *)(param_1 + 0x28) != 0.0)) {
        QPainterPath::detach((QPainterPath *)&local_8);
        for (lVar5 = 0; iVar2 = QPainterPath::elementCount(in_x1), lVar3 = local_8,
            (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
          FUN_0031b400(local_8 + 8);
          lVar4 = *(long *)(lVar3 + 8);
          lVar3 = *(long *)(lVar4 + 0x10) + lVar5 * 0x18;
          dVar7 = *(double *)(param_1 + 0x28);
          *(double *)(lVar4 + lVar3) = *(double *)(lVar4 + lVar3) + *(double *)(param_1 + 0x20);
          *(double *)(lVar4 + lVar3 + 8) = *(double *)(lVar4 + lVar3 + 8) + dVar7;
        }
      }
    }
    else {
      QPainterPath::detach((QPainterPath *)&local_8);
      for (lVar5 = 0; iVar2 = QPainterPath::elementCount(in_x1), lVar3 = local_8, (int)lVar5 < iVar2
          ; lVar5 = lVar5 + 1) {
        FUN_0031b400(local_8 + 8);
        lVar4 = *(long *)(lVar3 + 8);
        lVar3 = *(long *)(lVar4 + 0x10) + lVar5 * 0x18;
        dVar9 = *(double *)(lVar4 + lVar3);
        dVar8 = *(double *)(lVar4 + lVar3 + 8);
        dVar7 = *(double *)(param_1 + 0x18);
        dVar6 = *(double *)(param_1 + 8);
        *(double *)(lVar4 + lVar3) =
             dVar8 * *(double *)(param_1 + 0x10) + dVar9 * *(double *)param_1 +
             *(double *)(param_1 + 0x20);
        *(double *)(lVar4 + lVar3 + 8) = dVar8 * dVar7 + dVar9 * dVar6 + *(double *)(param_1 + 0x28)
        ;
      }
    }
    QPainterPath::QPainterPath(in_x8,(QPainterPath *)&local_8);
    QPainterPath::~QPainterPath((QPainterPath *)&local_8);
  }
  else {
    QPainterPath::QPainterPath(in_x8);
  }
  return;
}


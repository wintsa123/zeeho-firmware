// 功能：功能未能确认；可见对 QPainterPath::elementCount、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: QTransform::map
// address: 0x36b098
// body: available
// range: 0x36b098-0x36b277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::map(QPainterPath const&) const */

void QTransform::map(QPainterPath *param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  QPainterPath *in_x1;
  long lVar8;
  QPainterPath *in_x8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  long local_8;
  
  uVar4 = FUN_003406e4();
  if ((uVar4 == 0) || (iVar5 = QPainterPath::elementCount(in_x1), iVar5 == 0)) {
    QPainterPath::QPainterPath(in_x8,in_x1);
  }
  else if ((int)uVar4 < 0x10) {
    QPainterPath::QPainterPath((QPainterPath *)&local_8,in_x1);
    if (uVar4 == 1) {
      QPainterPath::translate
                ((QPainterPath *)&local_8,*(double *)(param_1 + 0x20),*(double *)(param_1 + 0x28));
    }
    else {
      QPainterPath::detach((QPainterPath *)&local_8);
      for (lVar9 = 0; iVar5 = QPainterPath::elementCount(in_x1), lVar1 = local_8, (int)lVar9 < iVar5
          ; lVar9 = lVar9 + 1) {
        lVar7 = local_8 + 8;
        cVar3 = FUN_001f4c20(*(undefined8 *)(local_8 + 8));
        if (cVar3 != '\0') {
          uVar2 = *(uint *)(*(long *)(lVar1 + 8) + 8);
          if ((uVar2 & 0x7fffffff) == 0) {
            uVar6 = QArrayData::allocate(0x18,8,0,2);
            *(undefined8 *)(lVar1 + 8) = uVar6;
          }
          else {
            FUN_0031b280(lVar7,*(undefined4 *)(*(long *)(lVar1 + 8) + 4),uVar2 & 0x7fffffff,0);
          }
        }
        lVar8 = *(long *)(lVar1 + 8);
        lVar7 = *(long *)(lVar8 + 0x10) + lVar9 * 0x18;
        lVar1 = lVar8 + lVar7;
        dVar13 = *(double *)(lVar8 + lVar7);
        dVar11 = *(double *)(lVar1 + 8);
        if (uVar4 == 4) {
LAB_0036b218:
          dVar12 = *(double *)(param_1 + 0x18);
          dVar10 = *(double *)(param_1 + 8);
          *(double *)(lVar8 + lVar7) =
               dVar11 * *(double *)(param_1 + 0x10) + dVar13 * *(double *)param_1 +
               *(double *)(param_1 + 0x20);
          *(double *)(lVar1 + 8) = dVar11 * dVar12 + dVar13 * dVar10 + *(double *)(param_1 + 0x28);
        }
        else if (uVar4 < 5) {
          if (uVar4 == 2) {
            dVar12 = *(double *)(param_1 + 0x28);
            *(double *)(lVar8 + lVar7) = *(double *)(param_1 + 0x20) + dVar13 * *(double *)param_1;
            *(double *)(lVar1 + 8) = dVar12 + dVar11 * *(double *)(param_1 + 0x18);
          }
        }
        else if ((uVar4 == 8) || (uVar4 == 0x10)) goto LAB_0036b218;
      }
    }
    QPainterPath::QPainterPath(in_x8,(QPainterPath *)&local_8);
    QPainterPath::~QPainterPath((QPainterPath *)&local_8);
  }
  else {
    FUN_0036ad44(param_1);
  }
  return;
}


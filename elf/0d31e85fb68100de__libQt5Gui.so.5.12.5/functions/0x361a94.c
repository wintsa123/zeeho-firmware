// 功能：QRegion：设置 Rects。
// rea decompile_all
// name: QRegion::setRects
// address: 0x361a94
// body: available
// range: 0x361a94-0x361bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::setRects(QRect const*, int) */

void __thiscall QRegion::setRects(QRegion *this,QRect *param_1,int param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 local_8;
  
  QRegion((QRegion *)&local_8);
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = local_8;
  local_8 = uVar3;
  ~QRegion((QRegion *)&local_8);
  if ((param_1 != (QRect *)0x0 && param_2 != 0) &&
     ((param_2 != 1 || (cVar2 = FUN_003642ac(param_1), cVar2 == '\0')))) {
    detach(this);
    piVar4 = *(int **)(*(long *)this + 8);
    *piVar4 = param_2;
    if (param_2 == 1) {
      uVar3 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(piVar4 + 4) = *(undefined8 *)param_1;
      *(undefined8 *)(piVar4 + 6) = uVar3;
      uVar3 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(piVar4 + 8) = *(undefined8 *)param_1;
      *(undefined8 *)(piVar4 + 10) = uVar3;
    }
    else {
      iVar6 = -0x80000000;
      iVar7 = 0x7fffffff;
      iVar8 = -0x80000000;
      iVar9 = 0x7fffffff;
      lVar10 = 0;
      FUN_00364a84(piVar4 + 2,param_2);
      while (lVar5 = *(long *)(*(long *)this + 8), (int)lVar10 < param_2) {
        lVar5 = FUN_00364b24(lVar5 + 8);
        puVar1 = (undefined8 *)(lVar5 + lVar10 * 0x10);
        uVar3 = *(undefined8 *)(param_1 + 8);
        lVar10 = lVar10 + 1;
        *puVar1 = *(undefined8 *)param_1;
        puVar1[1] = uVar3;
        if (*(int *)param_1 < iVar9) {
          iVar9 = *(int *)param_1;
        }
        if (iVar8 < *(int *)(param_1 + 8)) {
          iVar8 = *(int *)(param_1 + 8);
        }
        if (*(int *)(param_1 + 4) < iVar7) {
          iVar7 = *(int *)(param_1 + 4);
        }
        if (iVar6 < *(int *)(param_1 + 0xc)) {
          iVar6 = *(int *)(param_1 + 0xc);
        }
        FUN_00364430(*(undefined8 *)(*(long *)this + 8),param_1);
        param_1 = param_1 + 0x10;
      }
      *(int *)(lVar5 + 0x10) = iVar9;
      *(int *)(lVar5 + 0x14) = iVar7;
      *(int *)(lVar5 + 0x18) = iVar8;
      *(int *)(lVar5 + 0x1c) = iVar6;
    }
  }
  return;
}


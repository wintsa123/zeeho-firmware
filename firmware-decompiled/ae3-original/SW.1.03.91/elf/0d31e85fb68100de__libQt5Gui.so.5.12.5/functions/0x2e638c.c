// 功能：QBezier：添加 ToPolygon。
// rea decompile_all
// name: QBezier::addToPolygon
// address: 0x2e638c
// body: available
// range: 0x2e638c-0x2e6577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::addToPolygon(QPolygonF*, double) const */

void __thiscall QBezier::addToPolygon(QBezier *this,QPolygonF *param_1,double param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_2b8;
  double dStack_2b0;
  int local_2a8 [10];
  double local_280 [4];
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined1 auStack_240 [576];
  
  local_280[0] = *(double *)this;
  local_280[1] = (double)*(undefined8 *)(this + 8);
  local_280[2] = (double)*(undefined8 *)(this + 0x10);
  local_280[3] = (double)*(undefined8 *)(this + 0x18);
  iVar3 = 0;
  local_260 = *(undefined8 *)(this + 0x20);
  local_258 = *(undefined8 *)(this + 0x28);
  local_250 = *(undefined8 *)(this + 0x30);
  local_248 = *(undefined8 *)(this + 0x38);
  local_2a8[0] = 9;
LAB_002e63f4:
  do {
    lVar2 = (long)iVar3;
    dVar6 = local_280[lVar2 * 8];
    dVar7 = local_280[lVar2 * 8 + 1];
    dVar9 = local_280[lVar2 * 8 + 6] - dVar6;
    dVar10 = local_280[lVar2 * 8 + 7] - dVar7;
    dVar4 = -dVar9;
    if (0.0 <= dVar9) {
      dVar4 = dVar9;
    }
    dVar8 = -dVar10;
    if (0.0 <= dVar10) {
      dVar8 = dVar10;
    }
    dVar8 = dVar8 + dVar4;
    dVar5 = dVar6 - local_280[lVar2 * 8 + 2];
    dVar4 = dVar7 - local_280[lVar2 * 8 + 3];
    if (dVar8 <= 1.0) {
      if (dVar5 < 0.0) {
        dVar5 = -dVar5;
      }
      if (dVar4 < 0.0) {
        dVar4 = -dVar4;
      }
      dVar6 = dVar6 - local_280[lVar2 * 8 + 4];
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      dVar7 = dVar7 - local_280[lVar2 * 8 + 5];
      if (dVar7 < 0.0) {
        dVar7 = -dVar7;
      }
      dVar7 = dVar4 + dVar5 + dVar6 + dVar7;
      dVar8 = 1.0;
    }
    else {
      dVar4 = dVar9 * dVar4 - dVar10 * dVar5;
      if (dVar4 < 0.0) {
        dVar4 = -dVar4;
      }
      dVar7 = dVar9 * (dVar7 - local_280[lVar2 * 8 + 5]) -
              (dVar6 - local_280[lVar2 * 8 + 4]) * dVar10;
      if (dVar7 < 0.0) {
        dVar7 = -dVar7;
      }
      dVar7 = dVar7 + dVar4;
    }
    if (dVar8 * param_2 <= dVar7) {
      if (local_2a8[lVar2] != 0) {
        iVar3 = iVar3 + 1;
        iVar1 = local_2a8[lVar2] + -1;
        FUN_002e66b8(local_280 + lVar2 * 8,auStack_240 + lVar2 * 0x40);
        local_2a8[lVar2] = iVar1;
        local_2a8[iVar3] = iVar1;
        goto LAB_002e63f4;
      }
    }
    iVar3 = iVar3 + -1;
    local_2b8 = local_280[lVar2 * 8 + 6];
    dStack_2b0 = local_280[lVar2 * 8 + 7];
    FUN_002e6858(param_1,&local_2b8);
    if (iVar3 == -1) {
      return;
    }
  } while( true );
}


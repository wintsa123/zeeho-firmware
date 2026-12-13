// 功能：QBezier：添加 ToPolygon。
// rea decompile_all
// name: QBezier::addToPolygon
// address: 0x2e509c
// body: available
// range: 0x2e509c-0x2e52df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::addToPolygon(QDataBuffer<QPointF>&, double) const */

void __thiscall QBezier::addToPolygon(QBezier *this,QDataBuffer *param_1,double param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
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
  iVar6 = 0;
  local_260 = *(undefined8 *)(this + 0x20);
  local_258 = *(undefined8 *)(this + 0x28);
  local_250 = *(undefined8 *)(this + 0x30);
  local_248 = *(undefined8 *)(this + 0x38);
  local_2a8[0] = 9;
LAB_002e5108:
  do {
    lVar5 = (long)iVar6;
    dVar9 = local_280[lVar5 * 8];
    dVar15 = local_280[lVar5 * 8 + 6];
    dVar10 = local_280[lVar5 * 8 + 1];
    dVar14 = local_280[lVar5 * 8 + 7];
    dVar12 = dVar15 - dVar9;
    dVar13 = dVar14 - dVar10;
    dVar7 = -dVar12;
    if (0.0 <= dVar12) {
      dVar7 = dVar12;
    }
    dVar11 = -dVar13;
    if (0.0 <= dVar13) {
      dVar11 = dVar13;
    }
    dVar11 = dVar11 + dVar7;
    dVar8 = dVar9 - local_280[lVar5 * 8 + 2];
    dVar7 = dVar10 - local_280[lVar5 * 8 + 3];
    if (dVar11 <= 1.0) {
      if (dVar8 < 0.0) {
        dVar8 = -dVar8;
      }
      if (dVar7 < 0.0) {
        dVar7 = -dVar7;
      }
      dVar9 = dVar9 - local_280[lVar5 * 8 + 4];
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
      dVar10 = dVar10 - local_280[lVar5 * 8 + 5];
      if (dVar10 < 0.0) {
        dVar10 = -dVar10;
      }
      dVar10 = dVar7 + dVar8 + dVar9 + dVar10;
      dVar11 = 1.0;
    }
    else {
      dVar7 = dVar12 * dVar7 - dVar13 * dVar8;
      if (dVar7 < 0.0) {
        dVar7 = -dVar7;
      }
      dVar10 = dVar12 * (dVar10 - local_280[lVar5 * 8 + 5]) -
               (dVar9 - local_280[lVar5 * 8 + 4]) * dVar13;
      if (dVar10 < 0.0) {
        dVar10 = -dVar10;
      }
      dVar10 = dVar10 + dVar7;
    }
    if (dVar11 * param_2 <= dVar10) {
      if (local_2a8[lVar5] != 0) {
        iVar6 = iVar6 + 1;
        iVar3 = local_2a8[lVar5] + -1;
        FUN_002e66b8(local_280 + lVar5 * 8,auStack_240 + lVar5 * 0x40);
        local_2a8[lVar5] = iVar3;
        local_2a8[iVar6] = iVar3;
        goto LAB_002e5108;
      }
    }
    if (*(int *)param_1 < *(int *)(param_1 + 4) + 1) {
      if (*(int *)param_1 != 0) goto LAB_002e51e8;
      iVar3 = 1;
      while( true ) {
        *(int *)param_1 = iVar3;
LAB_002e51e8:
        uVar1 = *(uint *)param_1;
        if (*(int *)(param_1 + 4) + 1 <= (int)uVar1) break;
        iVar3 = uVar1 << 1;
      }
      pvVar2 = realloc(*(void **)(param_1 + 8),
                       -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4);
      *(void **)(param_1 + 8) = pvVar2;
    }
    uVar1 = *(uint *)(param_1 + 4);
    iVar6 = iVar6 + -1;
    lVar5 = *(long *)(param_1 + 8);
    uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
    *(double *)(lVar5 + uVar4) = dVar15;
    *(double *)(lVar5 + uVar4 + 8) = dVar14;
    *(uint *)(param_1 + 4) = uVar1 + 1;
    if (iVar6 == -1) {
      return;
    }
  } while( true );
}


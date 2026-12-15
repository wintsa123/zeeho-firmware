// 功能：功能未能确认；可见对 arcPoints 的调用。
// rea decompile_all
// name: QTriangulatingStroker::join
// address: 0x36ca98
// body: available
// range: 0x36ca98-0x36cd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTriangulatingStroker::join(double const*) */

void __thiscall QTriangulatingStroker::join(QTriangulatingStroker *this,double *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_414;
  float local_410;
  int iStack_40c;
  undefined1 *local_408;
  undefined1 local_400 [1024];
  
  FUN_0036c3cc(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x10),
               *(undefined4 *)(this + 0x14),(float)*param_1,(float)param_1[1],this + 0x18,
               this + 0x1c);
  iVar1 = *(int *)(this + 0x58);
  if (iVar1 == 0x80) {
    local_408 = local_400;
    _local_410 = 0x100;
    fVar12 = *(float *)(this + 0x1c);
    uVar5 = -(ulong)(*(int *)(this + 4) - 2U >> 0x1f) & 0xfffffffc00000000 |
            (ulong)(*(int *)(this + 4) - 2U) << 2;
    fVar8 = *(float *)(*(long *)(this + 8) + uVar5) - *(float *)(this + 0x10);
    fVar11 = *(float *)(*(long *)(this + 8) + uVar5 + 4) - *(float *)(this + 0x14);
    fVar9 = *(float *)(this + 0x18);
    fVar10 = -fVar8;
    fVar13 = -fVar11;
    if (0.0 <= fVar9 * fVar11 - fVar12 * fVar8) {
      arcPoints(this,0.0,0.0,fVar10,fVar13,fVar9,fVar12,(QVarLengthArray *)&local_410);
      for (lVar4 = 0; (int)lVar4 < iStack_40c / 2; lVar4 = lVar4 + 1) {
        FUN_0036d8e0(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),
                     *(undefined4 *)(local_408 + lVar4 * 8),
                     *(undefined4 *)(local_408 + lVar4 * 8 + 4),this);
      }
    }
    else {
      arcPoints(this,0.0,0.0,fVar9,fVar12,fVar10,fVar13,(QVarLengthArray *)&local_410);
      iVar6 = iStack_40c / 2;
      lVar4 = (long)((iVar6 + -1) * 2);
      iVar1 = iVar6 << 1;
      lVar7 = lVar4 << 2;
      for (; 0 < iVar6; iVar6 = iVar6 + -1) {
        lVar3 = (iVar1 - lVar4) * 4 + lVar7;
        puVar2 = (undefined4 *)(local_408 + lVar7);
        lVar7 = lVar7 + -8;
        FUN_0036d8e0(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),*puVar2,
                     *(undefined4 *)(local_408 + lVar3 + -4),this);
      }
    }
    FUN_0036d9b8((QVarLengthArray *)&local_410);
  }
  else if ((iVar1 == 0x100) || (iVar1 == 0)) {
    fVar10 = *(float *)(this + 0x10);
    fVar13 = *(float *)(this + 0x14);
    uVar5 = -(ulong)(*(int *)(this + 4) - 2U >> 0x1f) & 0xfffffffc00000000 |
            (ulong)(*(int *)(this + 4) - 2U) << 2;
    fVar14 = *(float *)(this + 0x18);
    fVar8 = *(float *)(this + 0x1c);
    fVar17 = *(float *)(*(long *)(this + 8) + uVar5);
    lVar4 = *(long *)(this + 8) + uVar5;
    fVar16 = *(float *)(lVar4 + 4);
    fVar9 = fVar17 - fVar10;
    fVar15 = fVar16 - fVar13;
    fVar12 = fVar8 * fVar9 - fVar14 * fVar15;
    fVar11 = -fVar12;
    if (0.0 <= fVar12) {
      fVar11 = fVar12;
    }
    if (1e-05 < fVar11) {
      if (0.0 <= fVar12) {
        fVar10 = fVar10 + fVar14;
        fVar13 = fVar13 + fVar8;
        fVar17 = *(float *)(lVar4 + -8);
        fVar16 = *(float *)(lVar4 + -4);
      }
      else {
        fVar10 = fVar10 - fVar14;
        fVar13 = fVar13 - fVar8;
      }
      fVar11 = fVar8 * fVar13 + fVar10 * fVar14;
      fVar10 = fVar16 * fVar15 + fVar9 * fVar17;
      local_414 = (fVar8 * fVar10 - fVar15 * fVar11) / fVar12;
      fVar12 = (fVar9 * fVar11 - fVar14 * fVar10) / fVar12;
      _local_410 = CONCAT44(iStack_40c,fVar12);
      fVar12 = fVar12 - fVar16;
      if ((double)(fVar12 * fVar12 + (local_414 - fVar17) * (local_414 - fVar17)) <=
          *(double *)(this + 0x28) * *(double *)(this + 0x28)) {
        FUN_0036d864(this,&local_414);
        FUN_0036d864(this,&local_410);
        FUN_0036d864(this,&local_414);
        FUN_0036d864(this,&local_410);
      }
    }
  }
  FUN_0036d8e0(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),
               *(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),this);
  return;
}


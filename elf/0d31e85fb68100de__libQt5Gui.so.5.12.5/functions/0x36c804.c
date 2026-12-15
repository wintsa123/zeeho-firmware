// 功能：功能未能确认；可见对 arcPoints、realloc 的调用。
// rea decompile_all
// name: QTriangulatingStroker::moveTo
// address: 0x36c804
// body: available
// range: 0x36c804-0x36ca97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTriangulatingStroker::moveTo(double const*) */

void __thiscall QTriangulatingStroker::moveTo(QTriangulatingStroker *this,double *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float fVar22;
  float local_410;
  int iStack_40c;
  undefined1 *local_408;
  undefined1 local_400 [1024];
  
  dVar18 = *param_1;
  dVar19 = param_1[1];
  dVar20 = param_1[2];
  dVar21 = param_1[3];
  *(float *)(this + 0x10) = (float)dVar18;
  *(float *)(this + 0x14) = (float)dVar19;
  FUN_0036c3cc(*(undefined4 *)(this + 0x20),(float)dVar18,(float)dVar19,(float)dVar20,(float)dVar21,
               this + 0x18,this + 0x1c);
  iVar3 = *(int *)(this + 4);
  iVar4 = *(int *)(this + 0x5c);
  if (iVar4 == 0x10) {
    fVar17 = *(float *)(this + 0x10);
    fVar16 = *(float *)(this + 0x1c);
    fVar22 = *(float *)(this + 0x18) + *(float *)(this + 0x14);
    if (iVar3 != 0) {
      local_410 = *(float *)(this + 0x18) + (fVar17 - fVar16);
      FUN_0036d864(this,&local_410);
      _local_410 = CONCAT44(iStack_40c,*(float *)(this + 0x1c) + fVar22);
      FUN_0036d864(this,&local_410);
    }
    FUN_0036d8e0(fVar17 - fVar16,fVar22,*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),
                 this);
  }
  else if (iVar4 == 0x20) {
    fVar16 = *(float *)(this + 0x10);
    fVar17 = *(float *)(this + 0x14);
    local_408 = local_400;
    _local_410 = 0x100;
    arcPoints(this,fVar16,fVar17,fVar16 + *(float *)(this + 0x18),fVar17 + *(float *)(this + 0x1c),
              fVar16 - *(float *)(this + 0x18),fVar17 - *(float *)(this + 0x1c),
              (QVarLengthArray *)&local_410);
    uVar1 = *(int *)(this + 4) + iStack_40c + (uint)(iVar3 != 0) * 2;
    uVar15 = (ulong)uVar1;
    if (*(int *)this < (int)uVar1) {
      if (*(int *)this == 0) {
        *(undefined4 *)this = 1;
      }
      while( true ) {
        uVar5 = *(uint *)this;
        if ((int)uVar1 <= (int)uVar5) break;
        *(uint *)this = uVar5 << 1;
      }
      pvVar8 = realloc(*(void **)(this + 8),
                       -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
      *(void **)(this + 8) = pvVar8;
    }
    lVar10 = 0;
    *(uint *)(this + 4) = uVar1;
    iVar7 = iStack_40c / 2;
    uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
    iVar6 = iVar7 + -1;
    iVar4 = iVar7 << 1;
    while( true ) {
      iVar13 = (int)uVar15;
      iVar14 = iVar13;
      if ((int)lVar10 == iVar7) break;
      lVar11 = *(long *)(this + 8);
      iVar7 = iVar7 + -1;
      iVar14 = iVar13 + -2;
      lVar2 = lVar11 + uVar9;
      uVar9 = uVar9 - 0x10;
      *(undefined4 *)(lVar2 + -4) =
           *(undefined4 *)(local_408 + ((long)iVar4 + lVar10 * -2) * 4 + -4);
      *(undefined4 *)(lVar2 + -8) =
           *(undefined4 *)(local_408 + ((long)(iVar6 * 2) + lVar10 * -2) * 4);
      if (iVar7 == (int)lVar10) break;
      lVar12 = lVar10 * 8;
      uVar15 = (ulong)(iVar13 - 4);
      lVar10 = lVar10 + 1;
      *(undefined4 *)(lVar2 + -0xc) = *(undefined4 *)(local_408 + lVar12 + 4);
      *(undefined4 *)(lVar11 + uVar9) = *(undefined4 *)(local_408 + lVar12);
    }
    if (iVar3 != 0) {
      uVar15 = -(ulong)(iVar14 + 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar14 + 1U) << 2;
      lVar10 = *(long *)(this + 8) + uVar15;
      *(undefined4 *)(lVar10 + -8) = *(undefined4 *)(*(long *)(this + 8) + uVar15);
      *(undefined4 *)(lVar10 + -0xc) = *(undefined4 *)(lVar10 + -4);
    }
    FUN_0036d9b8((QVarLengthArray *)&local_410);
  }
  else if ((iVar4 == 0) && (iVar3 != 0)) {
    local_410 = *(float *)(this + 0x18) + *(float *)(this + 0x10);
    FUN_0036d864(this,&local_410);
    _local_410 = CONCAT44(iStack_40c,*(float *)(this + 0x14) + *(float *)(this + 0x1c));
    FUN_0036d864(this,&local_410);
  }
  FUN_0036d8e0(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),
               *(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),this);
  return;
}


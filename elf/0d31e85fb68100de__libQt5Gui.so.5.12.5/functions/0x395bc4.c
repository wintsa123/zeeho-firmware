// 功能：功能未能确认；函数体调用了 FUN_00396e08、FUN_00397118。
// rea decompile_all
// name: QMatrix4x4::mapRect
// address: 0x395bc4
// body: available
// range: 0x395bc4-0x395ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::mapRect(QRect const&) const */

undefined1  [16] __thiscall QMatrix4x4::mapRect(QMatrix4x4 *this,QRect *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  int local_14 [4];
  int iStack_4;
  
  iVar5 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(this + 0x40) < 2) {
    iVar2 = FUN_00396e08((float)iVar5 + *(float *)(this + 0x30));
    iVar3 = FUN_00396e08((float)iVar4 + *(float *)(this + 0x34));
    uVar9 = CONCAT44(iVar3,iVar2);
    uVar6 = CONCAT44(iVar3 + (*(int *)(param_1 + 0xc) - iVar4),
                     iVar2 + (*(int *)(param_1 + 8) - iVar5));
  }
  else {
    if (*(int *)(this + 0x40) < 4) {
      fVar13 = *(float *)(this + 0x30) + *(float *)this * (float)iVar5;
      fVar15 = (float)((*(int *)(param_1 + 8) - iVar5) + 1) * *(float *)this;
      fVar16 = *(float *)(this + 0x34) + *(float *)(this + 0x14) * (float)iVar4;
      fVar14 = (float)((*(int *)(param_1 + 0xc) - iVar4) + 1) * *(float *)(this + 0x14);
      if (fVar15 < 0.0) {
        fVar13 = fVar13 + fVar15;
        fVar15 = -fVar15;
      }
      if (fVar14 < 0.0) {
        fVar16 = fVar16 + fVar14;
        fVar14 = -fVar14;
      }
      iVar2 = FUN_00396e08(fVar13);
      iVar3 = FUN_00396e08(fVar16);
      iVar4 = FUN_00396e08(fVar15);
      iVar5 = FUN_00396e08(fVar14);
      iVar5 = iVar3 + iVar5;
      iVar4 = iVar2 + iVar4;
      uVar9 = CONCAT44(iVar3,iVar2);
    }
    else {
      piVar12 = local_14 + 3;
      local_14[3] = iVar5;
      iStack_4 = iVar4;
      uVar6 = FUN_00397118(this,piVar12);
      iStack_4 = *(int *)(param_1 + 4);
      local_14[3] = *(int *)(param_1 + 8) + 1;
      uVar7 = FUN_00397118(this,piVar12);
      local_14[3] = *(int *)param_1;
      iStack_4 = *(int *)(param_1 + 0xc) + 1;
      uVar8 = FUN_00397118(this,piVar12);
      local_14[3] = *(int *)(param_1 + 8) + 1;
      iStack_4 = *(int *)(param_1 + 0xc) + 1;
      uVar9 = FUN_00397118(this,piVar12);
      local_14[0] = (int)uVar6;
      local_14[1] = (int)uVar7;
      local_14[2] = (int)uVar8;
      local_14[3] = (int)uVar9;
      piVar1 = local_14 + 1;
      if (local_14[0] < local_14[1]) {
        piVar1 = local_14;
      }
      iVar5 = (int)((ulong)uVar9 >> 0x20);
      if (local_14[2] < local_14[3]) {
        piVar11 = local_14 + 2;
        iVar4 = local_14[2];
      }
      else {
        piVar11 = piVar12;
        iVar4 = local_14[3];
      }
      if (*piVar1 < iVar4) {
        piVar11 = piVar1;
      }
      piVar1 = local_14;
      if (local_14[0] < local_14[1]) {
        piVar1 = local_14 + 1;
      }
      if (local_14[2] < local_14[3]) {
        piVar10 = piVar12;
      }
      else {
        piVar10 = local_14 + 2;
        uVar9 = uVar8;
      }
      if (*piVar1 < (int)uVar9) {
        piVar1 = piVar10;
      }
      local_14[0] = (int)((ulong)uVar6 >> 0x20);
      local_14[1] = (int)((ulong)uVar7 >> 0x20);
      iVar4 = *piVar1;
      piVar1 = local_14 + 1;
      if (local_14[0] < local_14[1]) {
        piVar1 = local_14;
      }
      local_14[2] = (int)((ulong)uVar8 >> 0x20);
      local_14[3] = iVar5;
      if (local_14[2] < iVar5) {
        piVar10 = local_14 + 2;
        iVar2 = local_14[2];
      }
      else {
        piVar10 = piVar12;
        iVar2 = iVar5;
      }
      if (*piVar1 < iVar2) {
        piVar10 = piVar1;
      }
      piVar1 = local_14;
      if (local_14[0] < local_14[1]) {
        piVar1 = local_14 + 1;
      }
      if (iVar5 <= local_14[2]) {
        piVar12 = local_14 + 2;
        iVar5 = local_14[2];
      }
      if (*piVar1 < iVar5) {
        piVar1 = piVar12;
      }
      uVar9 = CONCAT44(*piVar10,*piVar11);
      iVar5 = *piVar1;
    }
    uVar6 = CONCAT44(iVar5 + -1,iVar4 + -1);
  }
  auVar17._8_8_ = uVar6;
  auVar17._0_8_ = uVar9;
  return auVar17;
}


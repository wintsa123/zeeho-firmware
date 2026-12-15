// 功能：功能未能确认；函数体调用了 FUN_00393f14、FUN_00393fa0。
// rea decompile_all
// name: QMatrix4x4::normalMatrix
// address: 0x3942fc
// body: available
// range: 0x3942fc-0x3944cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::normalMatrix() const */

void QMatrix4x4::normalMatrix(void)

{
  float *in_x0;
  double *pdVar1;
  float *in_x8;
  float *extraout_x8;
  float fVar2;
  double dVar3;
  float fVar4;
  double local_80;
  double local_78;
  double dStack_70;
  double local_60;
  double dStack_58;
  double local_50;
  double local_40;
  double dStack_38;
  double local_30;
  
  in_x8[0] = 1.0;
  in_x8[1] = 0.0;
  in_x8[2] = 0.0;
  in_x8[3] = 0.0;
  in_x8[4] = 1.0;
  in_x8[5] = 0.0;
  in_x8[6] = 0.0;
  in_x8[7] = 0.0;
  in_x8[8] = 1.0;
  fVar2 = in_x0[0x10];
  if ((int)fVar2 < 2) {
    return;
  }
  if ((int)fVar2 < 4) {
    if (*in_x0 == 0.0) {
      return;
    }
    fVar4 = in_x0[5];
    if (fVar4 == 0.0) {
      return;
    }
    if (in_x0[10] == 0.0) {
      return;
    }
    fVar2 = 1.0 / in_x0[10];
    *in_x8 = 1.0 / *in_x0;
    in_x8[4] = 1.0 / fVar4;
  }
  else {
    if (((uint)fVar2 & 0xfffffff2) != 0) {
      pdVar1 = &local_80;
      FUN_00393f14(in_x0,pdVar1);
      dVar3 = (double)FUN_00393fa0(pdVar1,0,1,2,0);
      if (dVar3 != 0.0) {
        dVar3 = 1.0 / dVar3;
        *extraout_x8 = (float)((dStack_58 * local_30 - dStack_38 * local_50) * dVar3);
        extraout_x8[1] = (float)-((local_30 * local_60 - local_50 * local_40) * dVar3);
        extraout_x8[2] = (float)((dStack_38 * local_60 - dStack_58 * local_40) * dVar3);
        extraout_x8[3] = (float)-((local_30 * local_78 - dStack_38 * dStack_70) * dVar3);
        extraout_x8[4] = (float)((local_30 * local_80 - local_40 * dStack_70) * dVar3);
        extraout_x8[5] = (float)-((dStack_38 * local_80 - local_40 * local_78) * dVar3);
        extraout_x8[6] = (float)((local_50 * local_78 - dStack_58 * dStack_70) * dVar3);
        extraout_x8[7] = (float)-((local_50 * local_80 - local_60 * dStack_70) * dVar3);
        extraout_x8[8] = (float)((dStack_58 * local_80 - local_60 * local_78) * dVar3);
      }
      return;
    }
    *in_x8 = *in_x0;
    in_x8[1] = in_x0[1];
    in_x8[2] = in_x0[2];
    in_x8[3] = in_x0[4];
    in_x8[4] = in_x0[5];
    in_x8[5] = in_x0[6];
    in_x8[6] = in_x0[8];
    in_x8[7] = in_x0[9];
    fVar2 = in_x0[10];
  }
  in_x8[8] = fVar2;
  return;
}


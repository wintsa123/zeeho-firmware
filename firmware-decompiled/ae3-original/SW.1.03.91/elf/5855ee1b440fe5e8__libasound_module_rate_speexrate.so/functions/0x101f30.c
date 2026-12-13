// 功能：功能未能确认；可见对 ABS、sin 的调用。
// rea decompile_all
// name: FUN_00101f30
// address: 0x101f30
// body: available
// range: 0x101f30-0x102087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00101f30(undefined1 param_1 [16],float param_2,int param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  double dVar3;
  undefined1 auVar4 [16];
  float fVar5;
  double dVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double __x;
  
  if (1e-06 <= ABS(param_2)) {
    uVar7 = 0;
    if (ABS(param_2) <= (float)param_3 * 0.5) {
      __x = (double)(param_2 * param_1._0_4_) * 3.141592653589793;
      dVar3 = sin(__x);
      fVar5 = ABS((param_2 + param_2) / (float)param_3) * (float)(int)param_4[1];
      iVar2 = (int)fVar5;
      lVar1 = *param_4 + (long)iVar2 * 8;
      fVar5 = fVar5 - (float)iVar2;
      dVar8 = (double)fVar5;
      dVar11 = (double)(fVar5 * fVar5);
      dVar6 = (double)(fVar5 * fVar5 * fVar5);
      dVar10 = dVar6 * 0.1666666667;
      dVar6 = (dVar8 + dVar11 * 0.5) - dVar6 * 0.5;
      dVar9 = dVar10 + dVar8 * -0.1666666667;
      dVar10 = (dVar8 * -0.3333333333 + dVar11 * 0.5) - dVar10;
      uVar7 = (ulong)(uint)(float)(((((1.0 - dVar9) - dVar6) - dVar10) * *(double *)(lVar1 + 8) +
                                    *(double *)(*param_4 + (long)iVar2 * 8) * dVar10 +
                                    *(double *)(lVar1 + 0x10) * dVar6 +
                                   *(double *)(lVar1 + 0x18) * dVar9) *
                                  (((double)param_1._0_4_ * dVar3) / __x));
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar7;
    return auVar4;
  }
  return param_1;
}


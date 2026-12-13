// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: QBezier::stationaryYPoints
// address: 0x2e6030
// body: available
// range: 0x2e6030-0x2e61c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::stationaryYPoints(double&, double&) const */

ulong __thiscall QBezier::stationaryYPoints(QBezier *this,double *param_1,double *param_2)

{
  ulong uVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double local_10 [2];
  
  dVar6 = 4.0;
  dVar3 = *(double *)(this + 0x18);
  dVar4 = *(double *)(this + 8);
  dVar7 = ((dVar3 * 3.0 - dVar4) - *(double *)(this + 0x28) * 3.0) + *(double *)(this + 0x38);
  dVar5 = dVar3 - dVar4;
  dVar3 = (dVar4 * 2.0 - dVar3 * 4.0) + *(double *)(this + 0x28) * 2.0;
  auVar8 = FUN_002e4eec(dVar7);
  uVar1 = auVar8._0_8_;
  uVar2 = (ulong)(auVar8._0_4_ & 0xff);
  if ((uVar1 & 0xff) == 0) {
    dVar4 = dVar3 * dVar3 - dVar7 * dVar6 * dVar5;
    auVar8 = FUN_002e4eec(dVar4,uVar1,auVar8._8_8_,uVar2);
    if ((auVar8._0_8_ & 0xff) != 0) {
      dVar3 = -dVar3 / (dVar7 + dVar7);
      *auVar8._8_8_ = dVar3;
      if (0.0 < dVar3) {
        uVar2 = (ulong)(dVar3 < 1.0);
      }
      return uVar2 & 0xffffffff;
    }
    if (0.0 < dVar4) {
      dVar4 = sqrt(dVar4);
      dVar5 = (dVar4 - dVar3) / (dVar7 + dVar7);
      *param_1 = (-dVar3 - dVar4) / (dVar7 + dVar7);
      *param_2 = dVar5;
      dVar3 = *param_1;
      if (dVar5 < dVar3) {
        *param_1 = dVar5;
        *param_2 = dVar3;
      }
      dVar3 = *param_1;
      local_10[0] = 0.0;
      local_10[1] = 1.0;
      if ((dVar3 <= 0.0) || (1.0 <= dVar3)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        local_10[0] = dVar3;
      }
      dVar3 = *param_2;
      if ((0.0 < dVar3) && (dVar3 < 1.0)) {
        local_10[(int)uVar1] = dVar3;
        uVar1 = (ulong)((int)uVar1 + 1);
      }
      *param_1 = local_10[0];
      *param_2 = local_10[1];
      return uVar1;
    }
  }
  else {
    auVar8 = FUN_002e4eec(dVar3,uVar1,auVar8._8_8_,uVar2);
    if ((auVar8._0_8_ & 0xff) == 0) {
      dVar3 = -dVar5 / dVar3;
      *auVar8._8_8_ = dVar3;
      if (dVar3 <= 0.0) {
        return (ulong)(auVar8._0_4_ & 0xff);
      }
      return (ulong)(dVar3 < 1.0);
    }
  }
  return 0;
}


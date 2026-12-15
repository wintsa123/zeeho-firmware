// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00143ae0
// address: 0x143ae0
// body: available
// range: 0x143ae0-0x143d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00143ae0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x41000000) {
    if ((uint)fVar2 < 0x40f71c58) {
      fVar5 = 173.58093;
      if ((uint)fVar2 < 0x4036db68) {
        fVar5 = 14.657618;
      }
      fVar11 = 1127.9968;
      if ((uint)fVar2 < 0x4036db68) {
        fVar11 = 153.8754;
      }
      fVar9 = 1193.6078;
      if ((uint)fVar2 < 0x4036db68) {
        fVar9 = 270.47028;
      }
      fVar7 = 361.51398;
      if ((uint)fVar2 < 0x4036db68) {
        fVar7 = 136.20679;
      }
      fVar4 = -31.447947;
      if ((uint)fVar2 < 0x4036db68) {
        fVar4 = -3.2336457;
      }
      fVar3 = -58.07917;
      if ((uint)fVar2 < 0x4036db68) {
        fVar3 = -11.193167;
      }
      fVar10 = -21.965977;
      if ((uint)fVar2 < 0x4036db68) {
        fVar10 = -7.635696;
      }
      fVar8 = -2.409032;
      if ((uint)fVar2 < 0x4036db68) {
        fVar8 = -1.4507384;
      }
      fVar6 = 35.856033;
      fVar1 = -0.07031196;
      if ((uint)fVar2 < 0x4036db68) {
        fVar6 = 22.2203;
        fVar1 = -0.0703031;
      }
      fVar12 = -2.547046e-09;
      if ((uint)fVar2 < 0x4036db68) {
        fVar12 = -8.875343e-08;
      }
    }
    else {
      fVar5 = 2406.058;
      fVar11 = 9625.445;
      fVar9 = 5978.9707;
      fVar7 = 1051.2523;
      fVar4 = -346.43338;
      fVar3 = -331.2313;
      fVar10 = -67.67477;
      fVar8 = -4.1596107;
      fVar6 = 60.753937;
      fVar12 = -1.1412546e-11;
      fVar1 = -0.07031249;
    }
  }
  else {
    fVar5 = 47627.727;
    fVar11 = 116752.97;
    fVar9 = 40597.855;
    fVar7 = 3833.7449;
    fVar4 = -5253.044;
    fVar3 = -2485.2163;
    fVar10 = -257.0631;
    fVar8 = -8.081671;
    fVar6 = 116.53436;
    fVar1 = -0.0703125;
    fVar12 = 0.0;
  }
  fVar2 = 1.0 / (param_1 * param_1);
  return (fVar12 + fVar2 * (fVar1 + fVar2 * (fVar8 + fVar2 * (fVar10 + fVar2 * (fVar3 + fVar4 * 
                                                  fVar2))))) /
         (fVar2 * (fVar6 + fVar2 * (fVar7 + fVar2 * (fVar9 + fVar2 * (fVar11 + fVar5 * fVar2)))) +
         1.0) + 1.0;
}


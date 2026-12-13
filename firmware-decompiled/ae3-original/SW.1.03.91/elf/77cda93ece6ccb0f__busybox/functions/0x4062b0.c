// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004062b0
// address: 0x4062b0
// body: available
// range: 0x4062b0-0x4063cb inclusive
// range: 0x4063d0-0x4063f3 inclusive
// range: 0x4063f8-0x406403 inclusive
// range: 0x406408-0x406433 inclusive
// range: 0x406438-0x40644b inclusive
// range: 0x406450-0x406457 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_004062b0(double param_1,double param_2,undefined8 param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_10;
  double local_8;
  
  dVar4 = param_1 * param_1;
  dVar2 = (param_1 + 206158430208.0) - 206158430208.0;
  dVar6 = dVar2 * -0.1666717529296875 * dVar2;
  dVar3 = param_1 + dVar6 * dVar2;
  dVar5 = (param_1 - dVar2) + param_2;
  dVar4 = (param_1 - dVar3) + dVar6 * dVar2 +
          dVar5 * -0.1666717529296875 * dVar5 * dVar5 +
          (dVar2 * -0.5000152587890625 * dVar5 +
          ((((dVar4 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar4 +
            -0.00019841269834414642) * dVar4 + 0.008333333333332329) * dVar4 +
          5.0862630208387126e-06) * dVar4) * param_1 + param_2;
  dVar2 = dVar3 + dVar4;
  dVar4 = (dVar3 - dVar2) + dVar4;
  if (dVar4 <= 0.0) {
    dVar4 = dVar4 * 1.0005 + -1.1e-24;
  }
  else {
    dVar4 = dVar4 * 1.0005 + 1.1e-24;
  }
  if (dVar2 == dVar4 + dVar2) goto LAB_004063bc;
  if (param_1 <= 0.0) {
    FUN_0040b798(-param_1,-param_2,&local_10);
    if (local_8 <= 0.0) goto LAB_00406428;
LAB_0040639c:
    dVar2 = local_8 * 1.000000001 + 1.1e-24;
  }
  else {
    FUN_0040b798(param_1,&local_10);
    if (0.0 < local_8) goto LAB_0040639c;
LAB_00406428:
    dVar2 = local_8 * 1.000000001 + -1.1e-24;
  }
  if (local_10 != dVar2 + local_10) {
    if ((param_4 & 1) == 0) {
      auVar1 = FUN_0040cf90();
      return auVar1;
    }
    auVar1 = FUN_0040d140(param_3,0,1);
    return auVar1;
  }
  dVar2 = local_10;
  if (param_1 <= 0.0) {
    dVar2 = -local_10;
  }
LAB_004063bc:
  auVar1._8_8_ = 0;
  auVar1._0_8_ = dVar2;
  return auVar1;
}


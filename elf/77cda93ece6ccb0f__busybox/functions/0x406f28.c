// 功能：功能未能确认；检查条件 param_4 < 1。
// rea decompile_all
// name: FUN_00406f28
// address: 0x406f28
// body: available
// range: 0x406f28-0x407023 inclusive
// range: 0x407028-0x40705b inclusive
// range: 0x407060-0x40706f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00406f28(double param_1,undefined8 param_2,double param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  undefined8 extraout_d22;
  undefined8 extraout_d23;
  double local_18;
  double local_10;
  double local_8;
  
  dVar3 = param_3;
  if (param_3 <= 0.0) {
    dVar3 = -param_3;
  }
  auVar1 = FUN_00406c38(param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0),param_2,
                        dVar3 * 3.1e-30,param_1 + 52776558133248.0,&local_18);
  if (auVar1._0_8_ != auVar1._0_8_ + local_18) {
    FUN_0040b798(extraout_d22,extraout_d23,&local_10);
    if (local_8 <= 0.0) {
      dVar3 = param_3;
      if (param_3 <= 0.0) {
        dVar3 = -param_3;
      }
      local_18 = local_8 * 1.000000005 - dVar3 * 1.1e-30;
    }
    else {
      dVar3 = param_3;
      if (param_3 <= 0.0) {
        dVar3 = -param_3;
      }
      local_18 = dVar3 * 1.1e-30 + local_8 * 1.000000005;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = local_10;
    if (local_10 != local_10 + local_18) {
      auVar1 = FUN_0040d140(param_3,0,1);
      return auVar1;
    }
  }
  if (param_4 < 1) {
    auVar2._0_8_ = -auVar1._0_8_;
    auVar2._8_8_ = 0;
    return auVar2;
  }
  return auVar1;
}


// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00406a18
// address: 0x406a18
// body: available
// range: 0x406a18-0x406b5b inclusive
// range: 0x406b60-0x406b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00406a18(double param_1,double param_2,undefined8 param_3,uint param_4)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  undefined8 extraout_d20;
  double extraout_d20_00;
  undefined8 extraout_d21;
  undefined8 extraout_d21_00;
  double extraout_d22;
  double local_18;
  double local_10;
  double local_8;
  
  if (param_1 <= 0.0) {
    dVar4 = 52776558133248.0 - param_1;
    dVar1 = -param_1 - (dVar4 - 52776558133248.0);
    if (0.0 < param_1) goto LAB_00406a60;
    auVar2 = FUN_00406910(dVar1,-param_2,0x3af546efa9063685,dVar4,&local_18);
    if (auVar2._0_8_ == auVar2._0_8_ + local_18) goto LAB_00406b10;
    dVar4 = extraout_d20_00;
    if (extraout_d20_00 <= 0.0) {
      dVar4 = extraout_d22;
    }
    FUN_0040c600(dVar4,extraout_d21_00,&local_10);
  }
  else {
    dVar4 = param_1 + 52776558133248.0;
    dVar1 = param_1 - (dVar4 - 52776558133248.0);
LAB_00406a60:
    auVar2 = FUN_00406910(dVar1,param_2,0x3af546efa9063685,dVar4,&local_18);
    if (auVar2._0_8_ == auVar2._0_8_ + local_18) goto LAB_00406b10;
    FUN_0040c600(extraout_d20,extraout_d21,&local_10);
  }
  if (local_8 <= 0.0) {
    local_18 = local_8 * 1.000000005 + -1.1e-24;
  }
  else {
    local_18 = local_8 * 1.000000005 + 1.1e-24;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_10;
  if (local_10 != local_10 + local_18) {
    if ((param_4 & 1) == 0) {
      auVar2 = FUN_0040d140();
      return auVar2;
    }
    auVar2 = FUN_0040cf90(param_3,0,1);
    return auVar2;
  }
LAB_00406b10:
  if ((param_4 >> 1 & 1) == 0) {
    return auVar2;
  }
  auVar3._0_8_ = -auVar2._0_8_;
  auVar3._8_8_ = 0;
  return auVar3;
}


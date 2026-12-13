// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00406d48
// address: 0x406d48
// body: available
// range: 0x406d48-0x406dbb inclusive
// range: 0x406dc0-0x406e63 inclusive
// range: 0x406e68-0x406eb3 inclusive
// range: 0x406eb8-0x406f07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00406d48(double param_1,double param_2,undefined8 param_3,ulong param_4)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  undefined8 extraout_d22;
  undefined8 extraout_d22_00;
  undefined8 uVar5;
  undefined8 extraout_d22_01;
  double local_18;
  double local_10;
  double local_8;
  
  if (param_1 <= 0.0) {
    dVar4 = 52776558133248.0 - param_1;
    dVar1 = -param_1 - (dVar4 - 52776558133248.0);
    if (param_1 <= 0.0) {
      auVar2 = FUN_00406c38(dVar1,-param_2,0x3af546efa9063685,dVar4,&local_18);
      dVar1 = auVar2._0_8_;
      uVar5 = extraout_d22_00;
      if (dVar1 == dVar1 + local_18) {
        local_10 = dVar1;
        if (0.0 < param_1) {
          return auVar2;
        }
        goto LAB_00406e50;
      }
      goto LAB_00406e04;
    }
    auVar2 = FUN_00406c38(dVar1,param_2,0x3af546efa9063685,dVar4,&local_18);
    uVar5 = extraout_d22_01;
    if (auVar2._0_8_ == auVar2._0_8_ + local_18) {
      return auVar2;
    }
LAB_00406e10:
    FUN_0040b798(param_1,uVar5,&local_10);
    if (0.0 < local_8) goto LAB_00406e28;
LAB_00406ea0:
    local_18 = local_8 * 1.000000005 + -1.1e-24;
  }
  else {
    auVar2 = FUN_00406c38(param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0),param_2,
                          0x3af546efa9063685,param_1 + 52776558133248.0,&local_18);
    uVar5 = extraout_d22;
    if (auVar2._0_8_ == auVar2._0_8_ + local_18) {
      return auVar2;
    }
LAB_00406e04:
    if (0.0 < param_1) goto LAB_00406e10;
    FUN_0040b798(-param_1,uVar5,&local_10);
    if (local_8 <= 0.0) goto LAB_00406ea0;
LAB_00406e28:
    local_18 = local_8 * 1.000000005 + 1.1e-24;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_10;
  if (local_10 == local_10 + local_18) {
    if (param_1 <= 0.0) {
LAB_00406e50:
      auVar3._0_8_ = -local_10;
      auVar3._8_8_ = 0;
      return auVar3;
    }
  }
  else {
    if ((param_4 & 1) == 0) {
      auVar2 = FUN_0040cf90();
      return auVar2;
    }
    auVar2 = FUN_0040d140(param_3,0,1);
  }
  return auVar2;
}


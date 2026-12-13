// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_004064b8
// address: 0x4064b8
// body: available
// range: 0x4064b8-0x406733 inclusive
// range: 0x406738-0x406743 inclusive
// range: 0x406748-0x406763 inclusive
// range: 0x406768-0x406773 inclusive
// range: 0x406778-0x406793 inclusive
// range: 0x406798-0x4067ab inclusive
// range: 0x4067b0-0x4067c3 inclusive
// range: 0x4067c8-0x4067db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_004064b8(double param_1,double param_2,double param_3)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_10;
  double local_8;
  
  dVar6 = param_1 * param_1;
  dVar5 = (param_1 + 206158430208.0) - 206158430208.0;
  dVar8 = dVar5 * -0.1666717529296875 * dVar5;
  dVar7 = param_1 + dVar8 * dVar5;
  dVar2 = (param_1 - dVar5) + param_2;
  dVar5 = (param_1 - dVar7) + dVar8 * dVar5 +
          dVar2 * -0.1666717529296875 * dVar2 * dVar2 +
          (dVar5 * -0.5000152587890625 * dVar2 +
          ((((dVar6 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar6 +
            -0.00019841269834414642) * dVar6 + 0.008333333333332329) * dVar6 +
          5.0862630208387126e-06) * dVar6) * param_1 + param_2;
  dVar2 = dVar7 + dVar5;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  dVar5 = (dVar7 - dVar2) + dVar5;
  if (dVar5 <= 0.0) {
    if (param_3 <= 0.0) {
      dVar5 = dVar5 * 1.0005 - -param_3 * 3.1e-30;
    }
    else {
      dVar5 = dVar5 * 1.0005 - param_3 * 3.1e-30;
    }
  }
  else {
    dVar6 = param_3;
    if (param_3 <= 0.0) {
      dVar6 = -param_3;
    }
    dVar5 = dVar6 * 3.1e-30 + dVar5 * 1.0005;
  }
  if (dVar2 == dVar5 + dVar2) {
    return auVar3;
  }
  if (param_1 <= 0.0) {
    FUN_0040b798(-param_1,-param_2,&local_10);
  }
  else {
    FUN_0040b798(param_1,&local_10);
  }
  if (0.0 < local_8) {
    dVar2 = param_3;
    if (param_3 <= 0.0) {
      dVar2 = -param_3;
    }
    dVar2 = dVar2 * 1.1e-30 + local_8 * 1.000000001;
  }
  else if (param_3 <= 0.0) {
    dVar2 = local_8 * 1.000000001 - -param_3 * 1.1e-30;
  }
  else {
    dVar2 = local_8 * 1.000000001 - param_3 * 1.1e-30;
  }
  if (local_10 != dVar2 + local_10) {
    dVar5 = param_3 * 0.6366197723675814 + 6755399441055744.0;
    dVar2 = dVar5 - 6755399441055744.0;
    dVar6 = (param_3 - dVar2 * 1.5707963407039642) - dVar2 * -1.3909067564377153e-08;
    dVar7 = dVar6 - dVar2 * -4.97899623147991e-17;
    param_1 = dVar7 - dVar2 * -1.9034889620193266e-25;
    dVar2 = ((dVar7 - param_1) - dVar2 * -1.9034889620193266e-25) +
            ((dVar6 - dVar7) - dVar2 * -4.97899623147991e-17);
    if ((SUB84(dVar5,0) & 3) == 1) {
      param_1 = -param_1;
      dVar2 = -dVar2;
    }
    if (param_1 <= 0.0) {
      FUN_0040b798(-param_1,-dVar2,&local_10);
    }
    else {
      FUN_0040b798(param_1,dVar2,&local_10);
    }
    if (local_8 <= 0.0) {
      if (param_3 <= 0.0) {
        dVar2 = local_8 * 1.000000001 - -param_3 * 1.1e-40;
      }
      else {
        dVar2 = local_8 * 1.000000001 - param_3 * 1.1e-40;
      }
    }
    else {
      dVar2 = param_3;
      if (param_3 <= 0.0) {
        dVar2 = -param_3;
      }
      dVar2 = dVar2 * 1.1e-40 + local_8 * 1.000000001;
    }
    if (local_10 != dVar2 + local_10) {
      auVar3 = FUN_0040d140(param_3,0,1);
      return auVar3;
    }
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_10;
  if (param_1 <= 0.0) {
    auVar4._0_8_ = -local_10;
    auVar4._8_8_ = 0;
    return auVar4;
  }
  return auVar1;
}


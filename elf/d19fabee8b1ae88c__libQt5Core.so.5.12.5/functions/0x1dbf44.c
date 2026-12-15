// 功能：功能未能确认；可见对 asin、pow 的调用。
// rea decompile_all
// name: FUN_001dbf44
// address: 0x1dbf44
// body: available
// range: 0x1dbf44-0x1dc157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dbfd4 to 0x1dbe78 FUN_001dbe78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc008 to 0x1dbdd8 FUN_001dbdd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_001dbf44(double param_1,long param_2)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = *(double *)(param_2 + 0x10);
  dVar5 = *(double *)(param_2 + 0x18);
  if (dVar6 < 0.0) {
    dVar6 = 0.3;
  }
  if (dVar5 < 0.0) {
    dVar5 = 1.0;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0x1d:
    if (param_1 != 0.0) {
      dVar2 = 0.0;
      uVar3 = 0x3ff0000000000000;
LAB_001dbfc0:
      dVar5 = (double)FUN_001dbe78(param_1,dVar2,uVar3,dVar5,dVar6);
      return dVar5;
    }
    break;
  case 0x1e:
    if (param_1 != 0.0) {
      dVar2 = 1.0;
      if (param_1 != 1.0) {
LAB_001dbff4:
        dVar5 = (double)FUN_001dbdd8(param_1,dVar2,dVar5,dVar6);
        return dVar5;
      }
      goto LAB_001dc150;
    }
    break;
  case 0x1f:
    if (param_1 != 0.0) {
      param_1 = param_1 + param_1;
      if (param_1 == 2.0) {
        return 1.0;
      }
      if (1.0 <= dVar5) {
        dVar2 = asin(1.0 / dVar5);
        dVar2 = (dVar6 / 6.283185307179586) * dVar2;
      }
      else {
        dVar5 = 1.0;
        dVar2 = dVar6 * 0.25;
      }
      dVar4 = param_1 - 1.0;
      if (1.0 <= param_1) {
        dVar1 = pow(2.0,dVar4 * -10.0);
        dVar6 = sin(((dVar4 - dVar2) * 6.283185307179586) / dVar6);
        return dVar5 * dVar1 * dVar6 * 0.5 + 1.0;
      }
      dVar1 = pow(2.0,dVar4 * 10.0);
      dVar6 = sin(((dVar4 - dVar2) * 6.283185307179586) / dVar6);
      return dVar1 * dVar5 * dVar6 * -0.5;
    }
    break;
  case 0x20:
    dVar2 = 0.5;
    dVar4 = param_1 + param_1;
    if (0.5 <= param_1) {
      param_1 = dVar4 - 1.0;
      if (param_1 != 0.0) {
        uVar3 = 0x3fe0000000000000;
        goto LAB_001dbfc0;
      }
    }
    else {
      if (dVar4 == 0.0) break;
      if (dVar4 != 1.0) {
        param_1 = dVar4;
        goto LAB_001dbff4;
      }
    }
LAB_001dc150:
    param_1 = dVar2;
  default:
    goto switchD_001dbfa4_default;
  }
  param_1 = 0.0;
switchD_001dbfa4_default:
  return param_1;
}


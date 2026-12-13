// 功能：功能未能确认；可见对 QJsonValue::toDouble 的调用。
// rea decompile_all
// name: FUN_002efeb8
// address: 0x2efeb8
// body: available
// range: 0x2efeb8-0x2eff7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2eff68 to 0x18cc60 QJsonValue::toDouble (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002efeb8(double *param_1,undefined1 *param_2)

{
  uint uVar1;
  ulong uVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  *param_2 = 1;
  uVar1 = (uint)*(float *)(param_1 + 1) & 0x3fffffff;
  if (uVar1 < 0x26) {
    if ((uVar1 < 0x23) && (uVar1 != 5)) {
      if (uVar1 == 6) {
LAB_002eff40:
        dVar3 = *param_1;
        goto LAB_002eff24;
      }
      if (uVar1 != 3) goto LAB_002eff6c;
    }
    uVar2 = FUN_002ef418();
    dVar3 = (double)uVar2;
  }
  else {
    if (uVar1 == 0x2d) {
      auVar4 = QJsonValue::toDouble(*(QJsonValue **)*param_1,0.0);
      return auVar4;
    }
    if (uVar1 == 0x35) {
      param_1 = *(double **)*param_1;
      if (*(float *)(param_1 + 2) == 7.20267e-43) goto LAB_002eff40;
      if (*(float *)(param_1 + 2) != 0.0) {
        dVar3 = 0.0;
        goto LAB_002eff24;
      }
      dVar3 = *param_1;
    }
    else {
      if (uVar1 == 0x26) {
        dVar3 = (double)*(float *)param_1;
        goto LAB_002eff24;
      }
LAB_002eff6c:
      dVar3 = (double)FUN_002efc88();
    }
    dVar3 = (double)(long)dVar3;
  }
LAB_002eff24:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar3;
  return auVar4;
}


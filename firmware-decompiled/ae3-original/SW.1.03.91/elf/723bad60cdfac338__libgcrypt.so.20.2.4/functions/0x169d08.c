// 功能：功能未能确认；可见调用方 gcry_mpi_ec_add。
// rea decompile_all
// name: FUN_00169d08
// address: 0x169d08
// body: available
// range: 0x169d08-0x16a143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x169db0 to 0x1698c8 FUN_001698c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x169df8 to 0x16837c FUN_0016837c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x169f50 to 0x1684f8 FUN_001684f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x16a10c to 0x168cfc FUN_00168cfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x16a128 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16a140 to 0x168dd0 FUN_00168dd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00169d08(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar2 = *param_4;
  if (iVar2 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0010de60("%s: %s not yet supported\n","_gcry_mpi_ec_add_points","Montgomery");
  }
  if (iVar2 != 0) {
    if (iVar2 == 2) {
      FUN_00168dd0();
      return;
    }
    return;
  }
  iVar2 = FUN_00162fe4(*param_2,*param_3);
  if (((iVar2 == 0) && (iVar2 = FUN_00162fe4(param_2[1],param_3[1]), iVar2 == 0)) &&
     (iVar2 = FUN_00162fe4(param_2[2],param_3[2]), iVar2 == 0)) {
LAB_00169d90:
    FUN_001698c8(param_1,param_2,param_4);
    return;
  }
  iVar2 = FUN_00162f78(param_2[2],0);
  if (iVar2 == 0) {
    FUN_0016837c(*param_1,*param_3);
    FUN_0016837c(param_1[1],param_3[1]);
    uVar4 = param_3[2];
  }
  else {
    iVar2 = FUN_00162f78(param_3[2],0);
    if (iVar2 != 0) {
      iVar2 = FUN_00162f78(param_2[2],1);
      iVar3 = FUN_00162f78(param_3[2],1);
      if (iVar3 == 0) {
        FUN_0016837c(*(undefined8 *)(param_4 + 0x1a),*param_2);
      }
      else {
        FUN_00168d28(*(undefined8 *)(param_4 + 0x1a),param_3[2],param_4);
        FUN_00168cfc(*(undefined8 *)(param_4 + 0x1a),*(undefined8 *)(param_4 + 0x1a),*param_2,
                     param_4);
      }
      if (iVar2 == 0) {
        FUN_0016837c(*(undefined8 *)(param_4 + 0x1c),*param_3);
      }
      else {
        FUN_00168d28(*(undefined8 *)(param_4 + 0x1c),param_2[2],param_4);
        FUN_00168cfc(*(undefined8 *)(param_4 + 0x1c),*(undefined8 *)(param_4 + 0x1c),*param_3,
                     param_4);
      }
      piVar1 = param_4 + 4;
      FUN_00168d90(*(undefined8 *)(param_4 + 0x1e),*(undefined8 *)(param_4 + 0x1a),
                   *(undefined8 *)(param_4 + 0x1c),piVar1);
      uVar5 = *(undefined8 *)(param_4 + 0x20);
      uVar6 = param_3[2];
      uVar4 = FUN_00168a2c(3);
      FUN_00164648(uVar5,uVar6,uVar4,*(undefined8 *)(param_4 + 4));
      FUN_00168cfc(*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x20),param_2[1],
                   param_4);
      uVar5 = *(undefined8 *)(param_4 + 0x22);
      uVar6 = param_2[2];
      uVar4 = FUN_00168a2c(3);
      FUN_00164648(uVar5,uVar6,uVar4,*(undefined8 *)(param_4 + 4));
      FUN_00168cfc(*(undefined8 *)(param_4 + 0x22),*(undefined8 *)(param_4 + 0x22),param_3[1],
                   param_4);
      FUN_00168d90(*(undefined8 *)(param_4 + 0x24),*(undefined8 *)(param_4 + 0x20),
                   *(undefined8 *)(param_4 + 0x22),piVar1);
      iVar2 = FUN_00162f78(*(undefined8 *)(param_4 + 0x1e),0);
      if (iVar2 != 0) {
        FUN_00168d34(*(undefined8 *)(param_4 + 0x26),*(undefined8 *)(param_4 + 0x1a),
                     *(undefined8 *)(param_4 + 0x1c),param_4);
        FUN_00168d34(*(undefined8 *)(param_4 + 0x28),*(undefined8 *)(param_4 + 0x20),
                     *(undefined8 *)(param_4 + 0x22),param_4);
        FUN_00168cfc(param_1[2],param_2[2],param_3[2],param_4);
        FUN_00168cfc(param_1[2],param_1[2],*(undefined8 *)(param_4 + 0x1e),param_4);
        FUN_00168d28(*(undefined8 *)(param_4 + 0x2c),*(undefined8 *)(param_4 + 0x24),param_4);
        FUN_00168d28(*(undefined8 *)(param_4 + 0x2e),*(undefined8 *)(param_4 + 0x1e),param_4);
        FUN_00168cfc(*(undefined8 *)(param_4 + 0x2e),*(undefined8 *)(param_4 + 0x2e),
                     *(undefined8 *)(param_4 + 0x26),param_4);
        FUN_00168d90(*param_1,*(undefined8 *)(param_4 + 0x2c),*(undefined8 *)(param_4 + 0x2e),piVar1
                    );
        FUN_00168d60(*(undefined8 *)(param_4 + 0x2c),*param_1,param_4);
        FUN_00168d90(*(undefined8 *)(param_4 + 0x2a),*(undefined8 *)(param_4 + 0x2e),
                     *(undefined8 *)(param_4 + 0x2c),piVar1);
        FUN_00168cfc(*(undefined8 *)(param_4 + 0x2a),*(undefined8 *)(param_4 + 0x2a),
                     *(undefined8 *)(param_4 + 0x24),param_4);
        uVar6 = *(undefined8 *)(param_4 + 0x1e);
        uVar5 = *(undefined8 *)(param_4 + 0x2c);
        uVar4 = FUN_00168a2c(3);
        FUN_00164648(uVar5,uVar6,uVar4,*(undefined8 *)(param_4 + 4));
        FUN_00168cfc(*(undefined8 *)(param_4 + 0x2c),*(undefined8 *)(param_4 + 0x2c),
                     *(undefined8 *)(param_4 + 0x28),param_4);
        FUN_00168d90(param_1[1],*(undefined8 *)(param_4 + 0x2a),*(undefined8 *)(param_4 + 0x2c),
                     piVar1);
        uVar4 = param_1[1];
        if ((*(byte *)(param_4 + 0x14) >> 1 & 1) == 0) {
          *(byte *)(param_4 + 0x14) = *(byte *)(param_4 + 0x14) | 2;
          if (*(long *)(param_4 + 0x16) == 0) {
            uVar5 = FUN_00167cd4();
            *(undefined8 *)(param_4 + 0x16) = uVar5;
          }
          uVar6 = *(undefined8 *)(param_4 + 0x16);
          uVar5 = FUN_00168a2c(2);
          FUN_00168c80(uVar6,uVar5,piVar1);
        }
        FUN_00168cfc(uVar4,uVar4,*(undefined8 *)(param_4 + 0x16));
        return;
      }
      iVar2 = FUN_00162f78(*(undefined8 *)(param_4 + 0x24),0);
      if (iVar2 != 0) {
        FUN_001684f8(*param_1,1);
        FUN_001684f8(param_1[1],1);
        FUN_001684f8(param_1[2],0);
        return;
      }
      goto LAB_00169d90;
    }
    FUN_0016837c(*param_1,*param_2);
    FUN_0016837c(param_1[1],param_2[1]);
    uVar4 = param_2[2];
  }
  FUN_0016837c(param_1[2],uVar4);
  return;
}


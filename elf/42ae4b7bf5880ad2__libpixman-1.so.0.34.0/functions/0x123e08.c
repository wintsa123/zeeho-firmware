// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00123e08
// address: 0x123e08
// body: available
// range: 0x123e08-0x123ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123e08(float param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_2;
  fVar5 = param_2[1];
  pfVar4 = param_2 + 2;
  pfVar2 = param_2 + 1;
  fVar6 = param_2[2];
  if (fVar7 <= fVar5) {
    pfVar1 = pfVar2;
    if (fVar6 < fVar7) goto LAB_00123e74;
    if (fVar5 <= fVar6) {
      pfVar1 = pfVar4;
      pfVar4 = param_2;
      fVar5 = fVar6;
      goto LAB_00123e70;
    }
    pfVar1 = param_2;
    pfVar3 = pfVar2;
    fVar6 = fVar5;
LAB_00123e44:
    pfVar2 = pfVar1;
    param_2 = pfVar4;
    pfVar4 = pfVar3;
  }
  else {
    if (fVar6 < fVar7) {
      if (fVar6 < fVar5) {
        pfVar1 = param_2;
        fVar5 = fVar7;
        fVar7 = fVar6;
LAB_00123e70:
        param_2 = pfVar2;
        fVar6 = fVar7;
        goto LAB_00123e74;
      }
      pfVar1 = pfVar2;
      pfVar3 = param_2;
      fVar6 = fVar7;
      fVar7 = fVar5;
      goto LAB_00123e44;
    }
    fVar7 = fVar5;
  }
  pfVar1 = pfVar4;
  pfVar4 = pfVar2;
  fVar5 = fVar6;
  fVar6 = fVar7;
LAB_00123e74:
  fVar5 = fVar5 - fVar6;
  if ((fVar5 <= -1.1754944e-38) || (1.1754944e-38 <= fVar5)) {
    *param_2 = ((*param_2 - fVar6) * param_1) / fVar5;
    *pfVar1 = param_1;
  }
  else {
    *pfVar1 = 0.0;
    *param_2 = 0.0;
  }
  *pfVar4 = 0.0;
  return;
}


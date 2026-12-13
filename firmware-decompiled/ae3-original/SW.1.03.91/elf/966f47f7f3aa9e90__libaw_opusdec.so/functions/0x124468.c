// 功能：功能未能确认；可见对 ec_dec_icdf 的调用。
// rea decompile_all
// name: silk_stereo_decode_pred
// address: 0x124468
// body: available
// range: 0x124468-0x124597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_stereo_decode_pred(undefined8 param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  long lVar6;
  int local_18 [5];
  int local_4;
  
  local_4 = ec_dec_icdf(param_1,silk_stereo_pred_joint_iCDF,8);
  local_18[2] = local_4 / 5;
  local_4 = local_4 % 5;
  lVar6 = 0;
  do {
    uVar4 = ec_dec_icdf(param_1,&silk_uniform3_iCDF,8);
    *(undefined4 *)((long)local_18 + lVar6) = uVar4;
    uVar4 = ec_dec_icdf(param_1,&silk_uniform5_iCDF,8);
    lVar1 = lVar6 + 0xc;
    *(undefined4 *)((long)local_18 + lVar6 + 4) = uVar4;
    lVar6 = lVar1;
  } while (lVar1 != 0x18);
  lVar6 = 0;
  piVar5 = local_18;
  do {
    iVar2 = piVar5[2] * 3 + *piVar5;
    *piVar5 = iVar2;
    uVar3 = (int)(short)(&silk_stereo_pred_quant_Q13)[iVar2 + 1] -
            (int)(short)(&silk_stereo_pred_quant_Q13)[iVar2];
    *(uint *)((long)param_2 + lVar6) =
         (int)(short)(&silk_stereo_pred_quant_Q13)[iVar2] +
         (((int)uVar3 >> 0x10) * 0x199a + ((uVar3 & 0xffff) * 0x199a >> 0x10)) *
         (int)(short)((short)piVar5[1] * 2 + 1);
    lVar6 = lVar6 + 4;
    piVar5 = piVar5 + 3;
  } while (lVar6 != 8);
  *param_2 = *param_2 - param_2[1];
  return;
}


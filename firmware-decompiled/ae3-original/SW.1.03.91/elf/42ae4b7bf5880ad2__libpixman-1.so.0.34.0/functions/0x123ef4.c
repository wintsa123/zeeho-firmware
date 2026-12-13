// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00123ef4
// address: 0x123ef4
// body: available
// range: 0x123ef4-0x124027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123ef4(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4,long param_5,
                 int param_6)

{
  ulong uVar1;
  long lVar2;
  long extraout_x8;
  float *pfVar3;
  undefined8 extraout_x9;
  float *extraout_x9_00;
  float fVar4;
  float fVar5;
  float extraout_s17;
  float extraout_s17_00;
  float fVar6;
  float extraout_s18;
  float extraout_s18_00;
  float extraout_s19;
  float extraout_s19_00;
  float fVar7;
  float extraout_s20;
  float extraout_s20_00;
  float fVar8;
  float extraout_s21;
  float extraout_s21_00;
  float extraout_s22;
  float extraout_s23;
  float extraout_s24;
  float extraout_s25;
  float extraout_s26;
  float extraout_s27;
  float extraout_s28;
  float extraout_s29;
  float local_10;
  float local_c;
  float local_8;
  
  uVar1 = (ulong)(uint)(param_6 << 2);
  pfVar3 = &local_10;
  lVar2 = 0;
  while ((int)lVar2 < (int)uVar1) {
    local_8 = *param_3;
    fVar8 = param_3[1];
    fVar7 = param_3[2];
    fVar6 = param_3[3];
    fVar5 = *param_4;
    local_10 = param_4[1];
    local_c = param_4[2];
    if (param_5 != 0) {
      fVar4 = *(float *)(param_5 + lVar2 * 4);
      fVar5 = fVar5 * fVar4;
      local_10 = local_10 * fVar4;
      local_c = local_c * fVar4 * fVar4;
    }
    local_10 = local_10 * local_8;
    local_c = local_8 * local_c;
    local_8 = param_4[3] * local_8;
    fVar4 = fVar8;
    if (fVar8 <= fVar7) {
      fVar4 = fVar7;
    }
    if (fVar4 <= fVar6) {
      fVar4 = fVar6;
    }
    if (fVar7 <= fVar8) {
      fVar8 = fVar7;
    }
    if (fVar6 <= fVar8) {
      fVar8 = fVar6;
    }
    FUN_00123e08((fVar4 - fVar8) * fVar5,pfVar3);
    FUN_00123ca8(extraout_s17 * extraout_s19,
                 (extraout_s20 * extraout_s24 + extraout_s25 * extraout_s21 +
                 extraout_s26 * extraout_s18) * extraout_s17,extraout_x9);
    fVar5 = extraout_s28 - extraout_s19_00;
    fVar8 = extraout_s28 - extraout_s17_00;
    param_4 = param_4 + 4;
    *param_3 = (extraout_s17_00 + extraout_s19_00) - extraout_s29;
    param_3[3] = extraout_s27 * fVar5 + fVar8 * extraout_s18_00 + local_8;
    param_3[1] = fVar5 * extraout_s23 + fVar8 * extraout_s21_00 + local_10;
    param_3[2] = fVar5 * extraout_s22 + fVar8 * extraout_s20_00 + local_c;
    param_3 = param_3 + 4;
    pfVar3 = extraout_x9_00;
    lVar2 = extraout_x8 + 4;
  }
  return;
}


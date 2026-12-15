// 功能：功能未能确认。
// rea decompile_all
// name: rc_init_sequence
// address: 0x13c378
// body: available
// range: 0x13c378-0x13c6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rc_init_sequence(float *param_1)

{
  float fVar1;
  int local_8;
  float local_4;
  
  param_1[0x158] = 0.0;
  param_1[0x159] = 1.875;
  param_1[0x156] = 0.0;
  param_1[0x157] = 1.875;
  param_1[0x15a] = 0.0;
  param_1[0x15b] = 0.0;
  param_1[0x15e] = 0.0;
  param_1[0x164] = 0.0;
  param_1[0x162] = NAN;
  param_1[0x163] = NAN;
  param_1[0x166] = 0.0;
  param_1[0x167] = 0.0;
  param_1[0x168] = 0.0;
  param_1[0x169] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0x14d] = 0.0;
  param_1[0x14c] = 0.0;
  param_1[0x15c] = 0.0;
  param_1[0x15d] = 0.0;
  param_1[3] = *param_1;
  param_1[0x16e] = 0.0;
  param_1[0x16f] = 0.0;
  param_1[0x14a] = 0.0;
  param_1[0x149] = 0.0;
  param_1[0x153] = 0.0;
  param_1[0x151] = 0.0;
  param_1[0x170] = 0.0;
  param_1[0x171] = 0.0;
  param_1[0x14e] = 0.0;
  *(double *)(param_1 + 0x144) = (double)*param_1;
  param_1[0x146] = 0.0;
  param_1[0x147] = 0.0;
  param_1[0x16] = 0.0;
  param_1[0x17] = 1.875;
  param_1[0x18] = 0.0;
  param_1[0x19] = 0.0;
  for (local_8 = 0; local_8 < 0x15; local_8 = local_8 + 1) {
    (param_1 + ((long)local_8 + 0x76) * 2)[0] = 0.0;
    (param_1 + ((long)local_8 + 0x76) * 2)[1] = 0.0;
    (param_1 + ((long)local_8 + 0x8a) * 2 + 2)[0] = 0.0;
    (param_1 + ((long)local_8 + 0x8a) * 2 + 2)[1] = 0.0;
    (param_1 + ((long)local_8 + 0xc) * 2 + 2)[0] = 0.0;
    (param_1 + ((long)local_8 + 0xc) * 2 + 2)[1] = 0.0;
  }
  param_1[0x16d] = param_1[0x186];
  fVar1 = *param_1 / (param_1[1] * (float)(uint)param_1[0x177] * (float)(uint)param_1[0x178]);
  if (0.05 < fVar1) {
    if (0.3 < fVar1) {
      if (0.6 < fVar1) {
        local_4 = 1.4013e-44;
      }
      else {
        local_4 = 2.8026e-44;
      }
    }
    else {
      local_4 = (float)(int)(35.0 - ((fVar1 - 0.05) / 0.25) * 10.0);
    }
  }
  else {
    local_4 = 4.90454e-44;
  }
  if ((int)local_4 < (int)param_1[0x185]) {
    param_1[0x187] = param_1[0x185];
  }
  else if ((int)param_1[0x184] < (int)local_4) {
    param_1[0x187] = param_1[0x184];
  }
  else {
    param_1[0x187] = local_4;
  }
  return;
}


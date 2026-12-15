// 功能：功能未能确认；检查条件 param_2 < 0x100。
// rea decompile_all
// name: bicubic
// address: 0x106c00
// body: available
// range: 0x106c00-0x107607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bicubic(long param_1,uint param_2,int param_3)

{
  uint local_4c;
  float local_40 [4];
  float local_30 [4];
  float local_20;
  float local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_4c = param_2;
  if (param_2 < 0x100) {
    local_4c = 0x100;
  }
  for (local_4 = 0; local_4 < param_3; local_4 = local_4 + 1) {
    local_1c = 0.0;
    local_20 = (float)local_4 / (float)param_3;
    local_40[0] = ((local_20 + 1.0) * 256.0) / (float)local_4c;
    local_40[1] = ((local_20 + 0.0) * 256.0) / (float)local_4c;
    local_40[2] = ((1.0 - local_20) * 256.0) / (float)local_4c;
    local_40[3] = ((2.0 - local_20) * 256.0) / (float)local_4c;
    for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
      if (1.0 < local_40[local_8]) {
        if (2.0 < local_40[local_8]) {
          local_30[local_8] = 0.0;
        }
        else {
          local_30[local_8] =
               ((local_40[local_8] * -0.5 * local_40[local_8] * local_40[local_8] +
                local_40[local_8] * 2.5 * local_40[local_8]) - local_40[local_8] * 4.0) + 2.0;
        }
      }
      else {
        local_30[local_8] =
             (local_40[local_8] * 1.5 * local_40[local_8] * local_40[local_8] -
             local_40[local_8] * 2.5 * local_40[local_8]) + 1.0;
      }
      local_1c = local_1c + local_30[local_8];
    }
    if (local_1c == 1.0) {
      local_c = (int)(local_30[0] * 256.0 + 0.5);
      local_10 = (int)(local_30[1] * 256.0 + 0.5);
      local_14 = (int)(local_30[2] * 256.0 + 0.5);
      local_18 = (int)(local_30[3] * 256.0 + 0.5);
    }
    else {
      local_c = (int)((local_30[0] * 256.0) / local_1c + 0.5);
      local_10 = (int)((local_30[1] * 256.0) / local_1c + 0.5);
      local_14 = (int)((local_30[2] * 256.0) / local_1c + 0.5);
      local_18 = (int)((local_30[3] * 256.0) / local_1c + 0.5);
    }
    if (local_c + local_10 + local_14 + local_18 == 0x102) {
      local_10 = local_10 + -1;
      local_14 = local_14 - 1;
    }
    else if (local_c + local_10 + local_14 + local_18 == 0x101) {
      if ((int)local_14 < local_10) {
        local_10 = local_10 + -1;
      }
      else {
        local_14 = local_14 - 1;
      }
    }
    else if (local_c + local_10 + local_14 + local_18 != 0x100) {
      if (local_c + local_10 + local_14 + local_18 == 0xff) {
        if ((int)local_14 < local_10) {
          local_14 = local_14 + 1;
        }
        else {
          local_10 = local_10 + 1;
        }
      }
      else if (local_c + local_10 + local_14 + local_18 == 0xfe) {
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
      }
      else if (local_c + local_10 + local_14 + local_18 == 0x103) {
        if (local_18 < (int)local_c) {
          local_c = local_c - 1;
        }
        else {
          local_18 = local_18 + -1;
        }
        local_10 = local_10 + -1;
        local_14 = local_14 - 1;
      }
    }
    *(uint *)(param_1 + (long)local_4 * 8) = (local_c & 0xffff) + local_10 * 0x10000;
    *(uint *)(param_1 + (long)local_4 * 8 + 4) = (local_14 & 0xffff) + local_18 * 0x10000;
  }
  return;
}


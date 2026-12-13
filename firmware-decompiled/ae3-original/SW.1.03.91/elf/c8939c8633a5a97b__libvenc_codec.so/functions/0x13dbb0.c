// 功能：功能未能确认；可见对 h265PutBits 的调用。
// rea decompile_all
// name: h265PutBits
// address: 0x13dbb0
// body: available
// range: 0x13dbb0-0x13de5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265PutBits(char param_1,int param_2,uint param_3,long *param_4)

{
  char *local_40 [3];
  uint local_24;
  char *local_20;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  local_c = 0;
  local_10 = 0;
  if (param_3 != 0) {
    if ((param_1 != '\0') && (3 < param_4[1] - *param_4)) {
      local_20 = (char *)param_4[1];
      for (local_14 = 2; local_20 = local_20 + -1, -1 < local_14; local_14 = local_14 + -1) {
        local_40[local_14] = local_20;
      }
      if (((*local_40[0] == '\0') && (*local_40[1] == '\0')) && (*local_40[2] == '\0')) {
        *local_40[2] = '\x03';
        *(undefined1 *)param_4[1] = 0;
        param_4[1] = param_4[1] + 1;
        *(int *)(param_4 + 2) = (int)param_4[2] + 8;
      }
    }
    local_24 = 8 - (*(uint *)(param_4 + 2) & 7);
    if (local_24 == 8) {
      *(undefined1 *)param_4[1] = 0;
    }
    else {
      *(char *)param_4[1] = (char)((int)(uint)*(byte *)param_4[1] >> (local_24 & 0x1f));
      *(char *)param_4[1] = *(char *)param_4[1] << (ulong)(local_24 & 0x1f);
    }
    if ((int)local_24 < (int)param_3) {
      local_c = param_3 - local_24;
      local_8 = param_2 >> (local_c & 0x1f);
      local_10 = param_2 - (local_8 << (ulong)(local_c & 0x1f));
      local_4 = local_24;
    }
    else {
      local_8 = param_2;
      local_4 = param_3;
    }
    *(char *)param_4[1] =
         *(char *)param_4[1] + (char)(local_8 << (ulong)(local_24 - local_4 & 0x1f));
    *(uint *)(param_4 + 2) = (int)param_4[2] + local_4;
    if (local_24 == local_4) {
      param_4[1] = param_4[1] + 1;
      *(int *)((long)param_4 + 0x14) = *(int *)((long)param_4 + 0x14) + 1;
    }
    h265PutBits(param_1,local_10,local_c,param_4);
  }
  return;
}


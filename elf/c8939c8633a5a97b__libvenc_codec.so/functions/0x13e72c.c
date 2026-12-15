// 功能：功能未能确认；可见对 h265PutBits、h265VlcUE 的调用。
// rea decompile_all
// name: stRefPicSet
// address: 0x13e72c
// body: available
// range: 0x13e72c-0x13ee17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void stRefPicSet(long param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_a8 [20];
  undefined1 local_55;
  int local_54;
  undefined1 local_4d;
  uint local_4c;
  undefined1 local_45;
  int local_44;
  int local_40;
  uint local_3c;
  long local_38;
  long local_30;
  long local_28;
  uint local_1c;
  uint local_18;
  uint local_14;
  char local_d;
  int local_c;
  char local_5;
  uint local_4;
  
  local_5 = '\0';
  local_30 = param_1 + 0x118;
  local_38 = param_1 + 0x6128;
  local_28 = param_1;
  if (param_2 != 0) {
    local_5 = *(char *)(local_30 + (ulong)param_2 * 0x7c + 0x44);
    h265PutBits(1,local_5,1,param_3);
  }
  if (local_5 == '\0') {
    local_14 = 0;
    local_a8[0] = 0;
    local_a8[1] = 0;
    local_a8[2] = 0;
    local_a8[3] = 0;
    local_a8[4] = 0;
    local_a8[5] = 0;
    local_a8[6] = 0;
    local_a8[7] = 0;
    local_a8[8] = 0;
    local_a8[9] = 0;
    local_18 = 0;
    local_a8[10] = 0;
    local_a8[0xb] = 0;
    local_a8[0xc] = 0;
    local_a8[0xd] = 0;
    local_a8[0xe] = 0;
    local_a8[0xf] = 0;
    local_a8[0x10] = 0;
    local_a8[0x11] = 0;
    local_a8[0x12] = 0;
    local_a8[0x13] = 0;
    local_1c = 0;
    for (local_4 = 0; local_4 < *(uint *)(local_30 + (ulong)param_2 * 0x7c + 0x50);
        local_4 = local_4 + 1) {
      if (*(int *)(local_30 + (ulong)param_2 * 0x7c + (ulong)local_4 * 8 + 0x58) != 0) {
        if (*(int *)(local_30 + (ulong)param_2 * 0x7c + ((ulong)local_4 + 10) * 8 + 4) < 0) {
          local_a8[(ulong)local_14 * 2] =
               *(uint *)(local_30 + (ulong)param_2 * 0x7c + ((ulong)local_4 + 10) * 8 + 4);
          local_a8[(ulong)local_14 * 2 + 1] =
               *(uint *)(local_30 + (ulong)param_2 * 0x7c + (ulong)local_4 * 8 + 0x58);
          local_14 = local_14 + 1;
        }
        else if (0 < *(int *)(local_30 + (ulong)param_2 * 0x7c + ((ulong)local_4 + 10) * 8 + 4)) {
          local_a8[(ulong)local_18 * 2 + 10] =
               *(uint *)(local_30 + (ulong)param_2 * 0x7c + ((ulong)local_4 + 10) * 8 + 4);
          local_a8[(ulong)local_18 * 2 + 0xb] =
               *(uint *)(local_30 + (ulong)param_2 * 0x7c + (ulong)local_4 * 8 + 0x58);
          local_18 = local_18 + 1;
        }
      }
    }
    h265VlcUE(local_14,param_3);
    h265VlcUE(local_18,param_3);
    for (local_1c = 0; local_1c < local_14; local_1c = local_1c + 1) {
      local_4c = ~local_a8[(ulong)local_1c * 2];
      if ((local_a8[(ulong)local_1c * 2 + 1] == 1) || (local_a8[(ulong)local_1c * 2 + 1] == 4)) {
        local_4d = 1;
      }
      else {
        local_4d = 0;
      }
      h265VlcUE(~local_a8[(ulong)local_1c * 2],param_3);
      h265PutBits(1,local_4d,1,param_3);
    }
    for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
      local_54 = local_a8[(ulong)local_1c * 2 + 10] - 1;
      if ((local_a8[(ulong)local_1c * 2 + 0xb] == 1) || (local_a8[(ulong)local_1c * 2 + 0xb] == 4))
      {
        local_55 = 1;
      }
      else {
        local_55 = 0;
      }
      h265VlcUE(local_a8[(ulong)local_1c * 2 + 10] - 1,param_3);
      h265PutBits(1,local_55,1,param_3);
    }
  }
  else {
    local_c = 0;
    if (*(uint *)(local_38 + 0xbc) == param_2) {
      local_c = *(int *)(local_30 + (ulong)param_2 * 0x7c + 0x48) + -1;
      h265VlcUE(local_c,param_3);
    }
    local_3c = (param_2 - local_c) - 1;
    uVar1 = *(uint *)(local_30 + (ulong)param_2 * 0x7c + 0x4c);
    uVar3 = (int)uVar1 >> 0x1f;
    local_40 = (uVar1 ^ uVar3) - uVar3;
    iVar2 = 0;
    if (local_40 != 0) {
      iVar2 = *(int *)(local_30 + (ulong)param_2 * 0x7c + 0x4c) / local_40;
    }
    local_44 = (1 - iVar2) / 2;
    h265PutBits(1,(char)local_44,1,param_3);
    h265VlcUE(local_40 + -1,param_3);
    for (local_4 = 0; local_4 <= *(uint *)(local_30 + (ulong)local_3c * 0x7c + 0x14);
        local_4 = local_4 + 1) {
      local_d = '\0';
      if ((*(int *)(local_30 + (ulong)param_2 * 0x7c + (ulong)local_4 * 8 + 0x58) == 1) ||
         (*(int *)(local_30 + (ulong)param_2 * 0x7c + (ulong)local_4 * 8 + 0x58) == 4)) {
        local_d = '\x01';
      }
      h265PutBits(1,local_d,1,param_3);
      if (local_d == '\0') {
        local_45 = *(int *)(local_30 + (ulong)param_2 * 0x7c + (ulong)local_4 * 8 + 0x58) != 0;
        h265PutBits(1,local_45,1,param_3);
      }
    }
  }
  return;
}


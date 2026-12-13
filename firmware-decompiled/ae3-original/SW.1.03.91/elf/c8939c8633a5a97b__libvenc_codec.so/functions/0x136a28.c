// 功能：功能未能确认；可见对 propagate_carry、put_last_chunk_plus_outstanding 的调用。
// rea decompile_all
// name: biari_encode_symbol
// address: 0x136a28
// body: available
// range: 0x136a28-0x136ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void biari_encode_symbol(uint *param_1,short param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_4 = *param_1;
  local_c = param_1[3];
  bVar2 = rLPS_table_64x4
          [(long)(int)(uint)*(ushort *)(param_3 + 8) * 4 + (ulong)(param_1[1] >> 6 & 3)];
  local_8 = param_1[1] - (uint)bVar2;
  param_1[10] = param_1[10] + 1;
  if ((param_2 != 0) == (bool)*(char *)(param_3 + 10)) {
    *(ushort *)(param_3 + 8) =
         (ushort)(byte)AC_next_state_MPS_64[(int)(uint)*(ushort *)(param_3 + 8)];
    if (0xff < local_8) {
      param_1[1] = local_8;
      return;
    }
    local_8 = local_8 * 2;
    local_c = local_c - 1;
    if (0 < (int)local_c) {
      param_1[1] = local_8;
      param_1[3] = local_c;
      return;
    }
  }
  else {
    local_4 = local_4 + (local_8 << (ulong)(local_c & 0x1f));
    local_8 = (uint)bVar2 << (ulong)((byte)renorm_table_32[bVar2 >> 3] & 0x1f);
    local_c = local_c - (byte)renorm_table_32[bVar2 >> 3];
    if (*(short *)(param_3 + 8) == 0) {
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) ^ 1;
    }
    *(ushort *)(param_3 + 8) =
         (ushort)(byte)AC_next_state_LPS_64[(int)(uint)*(ushort *)(param_3 + 8)];
    if (0x3ffffff < local_4) {
      local_4 = local_4 + 0xfc000000;
      propagate_carry(param_1);
    }
    if (0 < (int)local_c) {
      *param_1 = local_4;
      param_1[1] = local_8;
      param_1[3] = local_c;
      return;
    }
  }
  *param_1 = (local_4 & 0x3ff) << 0x10;
  uVar1 = local_4 >> 10 & 0xffff;
  if (uVar1 < 0xffff) {
    put_last_chunk_plus_outstanding(param_1,uVar1);
  }
  else {
    param_1[4] = param_1[4] + 1;
  }
  param_1[1] = local_8;
  param_1[3] = local_c + 0x10;
  return;
}


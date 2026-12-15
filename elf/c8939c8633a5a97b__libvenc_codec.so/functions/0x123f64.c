// 功能：功能未能确认；可见对 __EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: up_mb_rc_coef
// address: 0x123f64
// body: available
// range: 0x123f64-0x124717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void up_mb_rc_coef(long param_1)

{
  uint uVar1;
  uint auStack_1220 [256];
  undefined2 auStack_e20 [1536];
  ushort auStack_220 [256];
  long local_20;
  undefined8 local_18;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_18 = *(undefined8 *)(param_1 + 0x1660);
  __EncAdapterMemFlushCache
            (local_18,*(undefined8 *)(param_1 + 0x1390),*(undefined4 *)(param_1 + 0x13a0));
  *(undefined4 *)(param_1 + 0x624) = 0;
  for (local_4 = 0; local_4 < *(uint *)(param_1 + 0xf3c); local_4 = local_4 + 1) {
    auStack_220[local_4] = *(ushort *)(*(long *)(param_1 + 0x1390) + (ulong)(local_4 << 1));
    *(uint *)(param_1 + 0x624) = *(int *)(param_1 + 0x624) + (uint)auStack_220[local_4];
  }
  local_c = 0;
  local_20 = *(long *)(param_1 + 0x1390) + 0x200;
  if (*(int *)(param_1 + 0x624) == 0) {
    for (local_4 = 0; local_4 < *(uint *)(param_1 + 0xf3c); local_4 = local_4 + 1) {
      auStack_1220[local_4] = 1;
    }
  }
  else {
    for (local_4 = 0; local_4 < *(uint *)(param_1 + 0xf3c); local_4 = local_4 + 1) {
      uVar1 = 0;
      if (*(uint *)(param_1 + 0x624) != 0) {
        uVar1 = ((uint)auStack_220[local_4] << 0xb) / *(uint *)(param_1 + 0x624);
      }
      auStack_1220[local_4] = uVar1;
    }
  }
  for (local_4 = 0; local_4 < *(int *)(param_1 + 0xf3c) - 1U; local_4 = local_4 + 1) {
    local_c = local_c + auStack_1220[local_4];
    auStack_e20[local_4 * 6] = (short)((uint)(local_c * 0x26) >> 5);
    auStack_e20[local_4 * 6 + 1] = (short)((uint)(local_c * 0x1a) >> 5);
    auStack_e20[local_4 * 6 + 2] = (short)((uint)(local_c * 0x2d) >> 5);
    auStack_e20[local_4 * 6 + 3] = (short)((uint)(local_c * 0x13) >> 5);
    auStack_e20[local_4 * 6 + 4] = (short)((uint)(local_c * 0x33) >> 5);
    auStack_e20[local_4 * 6 + 5] = (short)((uint)(local_c * 0xd) >> 5);
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xf3c) * 6 - 6U; local_8 = local_8 + 6) {
    *(char *)(local_20 + (ulong)(local_8 * 2 + 3)) = (char)((ushort)auStack_e20[local_8 + 2] >> 8);
    *(char *)(local_20 + (ulong)((local_8 + 1) * 2)) = (char)auStack_e20[local_8 + 2];
    *(char *)(local_20 + (ulong)(local_8 * 2 + 1)) = (char)((ushort)auStack_e20[local_8] >> 8);
    *(char *)(local_20 + (ulong)(local_8 << 1)) = (char)auStack_e20[local_8];
    *(char *)(local_20 + (ulong)(local_8 * 2 + 7)) = (char)((ushort)auStack_e20[local_8 + 1] >> 8);
    *(char *)(local_20 + (ulong)((local_8 + 3) * 2)) = (char)auStack_e20[local_8 + 1];
    *(char *)(local_20 + (ulong)(local_8 * 2 + 5)) = (char)((ushort)auStack_e20[local_8 + 4] >> 8);
    *(char *)(local_20 + (ulong)((local_8 + 2) * 2)) = (char)auStack_e20[local_8 + 4];
    *(char *)(local_20 + (ulong)(local_8 * 2 + 0xb)) = (char)((ushort)auStack_e20[local_8 + 5] >> 8)
    ;
    *(char *)(local_20 + (ulong)((local_8 + 5) * 2)) = (char)auStack_e20[local_8 + 5];
    *(char *)(local_20 + (ulong)(local_8 * 2 + 9)) = (char)((ushort)auStack_e20[local_8 + 3] >> 8);
    *(char *)(local_20 + (ulong)((local_8 + 4) * 2)) = (char)auStack_e20[local_8 + 3];
  }
  __EncAdapterMemFlushCache
            (local_18,*(undefined8 *)(param_1 + 0x1390),*(undefined4 *)(param_1 + 0x13a0));
  return;
}


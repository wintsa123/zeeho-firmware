// 功能：功能未能确认；可见对 __EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: h265UpdateMbRcCoef
// address: 0x143b64
// body: available
// range: 0x143b64-0x14439f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265UpdateMbRcCoef(undefined8 *param_1)

{
  uint uVar1;
  uint auStack_1220 [256];
  undefined2 auStack_e20 [1536];
  ushort auStack_220 [256];
  long local_20;
  undefined8 local_18;
  int local_c;
  int local_8;
  int local_4;
  
  local_18 = *param_1;
  *(undefined4 *)(param_1 + 0xd9c) = 0;
  for (local_4 = 0; local_4 < *(int *)((long)param_1 + 0x6044); local_4 = local_4 + 1) {
    auStack_220[local_4] = *(ushort *)(param_1[0xcdc] + (long)(local_4 << 1));
    *(uint *)(param_1 + 0xd9c) = *(int *)(param_1 + 0xd9c) + (uint)auStack_220[local_4];
  }
  if (*(int *)(param_1 + 0xd8d) == 0) {
    local_8 = 0;
    local_20 = param_1[0xcdc] + 0x200;
    if (*(int *)(param_1 + 0xd9c) == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: tht frame:%d last_frame_mad is %d, printf mad\n\n",_BitStreamReset,
               "cedarc","h265UpdateMbRcCoef",0x116,*(int *)(param_1 + 0xbf6),
               *(int *)(param_1 + 0xd9c));
      }
      for (local_4 = 0; local_4 < *(int *)((long)param_1 + 0x6044); local_4 = local_4 + 1) {
        auStack_1220[local_4] = 1;
      }
    }
    else {
      for (local_4 = 0; local_4 < *(int *)((long)param_1 + 0x6044); local_4 = local_4 + 1) {
        uVar1 = 0;
        if (*(uint *)(param_1 + 0xd9c) != 0) {
          uVar1 = ((uint)auStack_220[local_4] << 0xb) / *(uint *)(param_1 + 0xd9c);
        }
        auStack_1220[local_4] = uVar1;
      }
    }
    for (local_4 = 0; local_4 < *(int *)((long)param_1 + 0x6044) + -1; local_4 = local_4 + 1) {
      local_8 = local_8 + auStack_1220[local_4];
      auStack_e20[local_4 * 6] = (short)((uint)(local_8 * 0x26) >> 5);
      auStack_e20[local_4 * 6 + 1] = (short)((uint)(local_8 * 0x1a) >> 5);
      auStack_e20[local_4 * 6 + 2] = (short)((uint)(local_8 * 0x2d) >> 5);
      auStack_e20[local_4 * 6 + 3] = (short)((uint)(local_8 * 0x13) >> 5);
      auStack_e20[local_4 * 6 + 4] = (short)((uint)(local_8 * 0x33) >> 5);
      auStack_e20[local_4 * 6 + 5] = (short)((uint)(local_8 * 0xd) >> 5);
    }
    for (local_c = 0; local_c < (*(int *)((long)param_1 + 0x6044) + -1) * 6; local_c = local_c + 6)
    {
      *(char *)(local_20 + (long)(local_c << 1) + 3) = (char)((ushort)auStack_e20[local_c + 2] >> 8)
      ;
      *(char *)(local_20 + (long)(local_c << 1) + 2) = (char)auStack_e20[local_c + 2];
      *(char *)(local_20 + (long)(local_c << 1) + 1) = (char)((ushort)auStack_e20[local_c] >> 8);
      *(char *)(local_20 + (local_c << 1)) = (char)auStack_e20[local_c];
      *(char *)(local_20 + (long)(local_c << 1) + 7) = (char)((ushort)auStack_e20[local_c + 1] >> 8)
      ;
      *(char *)(local_20 + (long)(local_c << 1) + 6) = (char)auStack_e20[local_c + 1];
      *(char *)(local_20 + (long)(local_c << 1) + 5) = (char)((ushort)auStack_e20[local_c + 4] >> 8)
      ;
      *(char *)(local_20 + (long)(local_c << 1) + 4) = (char)auStack_e20[local_c + 4];
      *(char *)(local_20 + (long)(local_c << 1) + 0xb) =
           (char)((ushort)auStack_e20[local_c + 5] >> 8);
      *(char *)(local_20 + (long)(local_c << 1) + 10) = (char)auStack_e20[local_c + 5];
      *(char *)(local_20 + (long)(local_c << 1) + 9) = (char)((ushort)auStack_e20[local_c + 3] >> 8)
      ;
      *(char *)(local_20 + (long)(local_c << 1) + 8) = (char)auStack_e20[local_c + 3];
    }
  }
  __EncAdapterMemFlushCache(local_18,param_1[0xcdc],*(undefined4 *)(param_1 + 0xcde));
  return;
}


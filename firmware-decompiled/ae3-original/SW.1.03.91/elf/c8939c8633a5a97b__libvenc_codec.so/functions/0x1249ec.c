// 功能：解析 mv_info。
// rea decompile_all
// name: parse_mv_info
// address: 0x1249ec
// body: available
// range: 0x1249ec-0x124bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void parse_mv_info(long param_1)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ushort local_40;
  ushort local_3e;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  lVar4 = *(long *)(param_1 + 0x15f8);
  iVar2 = *(int *)(param_1 + 0xf38);
  iVar3 = *(int *)(param_1 + 0xf3c);
  local_c = 0;
  local_10 = 0;
  for (local_8 = 0; local_8 < iVar3; local_8 = local_8 + 1) {
    for (local_4 = 0; local_4 < (int)(iVar2 + 3U & 0xfffffffc); local_4 = local_4 + 1) {
      if (local_4 < *(int *)(param_1 + 0xf38)) {
        puVar1 = (ulong *)(*(long *)(param_1 + 0x15f0) + (long)local_c * 8);
        local_40 = (ushort)((long)*puVar1 >> 0x2f) & 0xff;
        local_3e = (ushort)(*puVar1 >> 0x28) & 0x7f;
        if (((long)*puVar1 >> 0x2f & 0x80U) != 0) {
          local_40 = local_40 | 0xff80;
        }
        if ((*puVar1 & 0x400000000000) != 0) {
          local_3e = local_3e | 0xffc0;
        }
        *(uint *)(lVar4 + (long)local_10 * 0x10) = (uint)((long)*puVar1 >> 0x37) & 7;
        *(ushort *)(lVar4 + (long)local_10 * 0x10 + 4) = local_40;
        *(ushort *)(lVar4 + (long)local_10 * 0x10 + 6) = local_3e;
        local_10 = local_10 + 1;
      }
      local_c = local_c + 1;
    }
  }
  return;
}


// 功能：写入 UVLC2buffer。
// rea decompile_all
// name: writeUVLC2buffer
// address: 0x136f3c
// body: available
// range: 0x136f3c-0x137207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void writeUVLC2buffer(long param_1,long param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  uint local_4;
  
  local_4 = 1 << (ulong)(*(int *)(param_1 + 0xc) - 1U & 0x1f);
  pbVar1 = (byte *)(param_2 + 0xc);
  piVar2 = (int *)(param_2 + 8);
  if (*(int *)(param_1 + 0xc) < 0x21) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc); local_8 = local_8 + 1) {
      *pbVar1 = *pbVar1 << 1;
      if ((*(uint *)(param_1 + 0x14) & local_4) != 0) {
        *pbVar1 = *pbVar1 | 1;
      }
      local_4 = local_4 >> 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        *piVar2 = 8;
        iVar3 = *(int *)(param_2 + 4);
        *(int *)(param_2 + 4) = iVar3 + 1;
        *(byte *)(*(long *)(param_2 + 0x10) + (long)iVar3) = *pbVar1;
        *pbVar1 = 0;
      }
    }
  }
  else {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc) + -0x20; local_8 = local_8 + 1) {
      *pbVar1 = *pbVar1 << 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        *piVar2 = 8;
        iVar3 = *(int *)(param_2 + 4);
        *(int *)(param_2 + 4) = iVar3 + 1;
        *(byte *)(*(long *)(param_2 + 0x10) + (long)iVar3) = *pbVar1;
        *pbVar1 = 0;
      }
    }
    local_4 = 0x80000000;
    for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
      *pbVar1 = *pbVar1 << 1;
      if ((*(uint *)(param_1 + 0x14) & local_4) != 0) {
        *pbVar1 = *pbVar1 | 1;
      }
      local_4 = local_4 >> 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        *piVar2 = 8;
        iVar3 = *(int *)(param_2 + 4);
        *(int *)(param_2 + 4) = iVar3 + 1;
        *(byte *)(*(long *)(param_2 + 0x10) + (long)iVar3) = *pbVar1;
        *pbVar1 = 0;
      }
    }
  }
  return;
}


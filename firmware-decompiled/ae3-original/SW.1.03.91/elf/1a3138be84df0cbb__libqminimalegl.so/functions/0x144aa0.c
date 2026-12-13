// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00144aa0
// address: 0x144aa0
// body: available
// range: 0x144aa0-0x144bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00144aa0(byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  
  iVar6 = 0;
  iVar8 = 0x34;
  while( true ) {
    if (iVar8 <= iVar6) {
      return 0;
    }
    iVar1 = iVar8 + iVar6 >> 1;
    uVar2 = (uint)(*(ushort *)(&DAT_0018cd16 + (iVar1 << 1)) >> 8) |
            (*(ushort *)(&DAT_0018cd16 + (iVar1 << 1)) & 0xff00ff) << 8;
    pcVar4 = &DAT_0018cd14 + uVar2;
    if (*param_1 == ((&DAT_0018cd14)[uVar2] & 0x7f)) break;
    if (((&DAT_0018cd14)[uVar2] & 0x7f) < *param_1) {
      iVar6 = iVar1 + 1;
    }
    else {
      iVar8 = iVar1;
    }
  }
  while( true ) {
    param_1 = param_1 + 1;
    if (param_2 <= param_1) break;
    pcVar5 = pcVar4 + 1;
    uVar2 = (byte)pcVar4[1] & 0x7f;
    if (*pcVar4 < '\0') {
      pcVar4 = pcVar5;
      if (*param_1 != uVar2) {
        return 0;
      }
    }
    else {
      if (pcVar4[1] < '\0') {
        pcVar5 = pcVar4 + 3;
      }
      puVar7 = (ushort *)(pcVar5 + 1);
      while( true ) {
        if ((ushort *)(pcVar5 + (ulong)uVar2 * 2 + 1) == puVar7) {
          return 0;
        }
        uVar3 = (uint)(*puVar7 >> 8) | (*puVar7 & 0xff00ff) << 8;
        pcVar4 = &DAT_0018cd14 + uVar3;
        if ((uint)*param_1 == ((byte)(&DAT_0018cd14)[uVar3] & 0x7f)) break;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*pcVar4 < '\0') {
    return 0;
  }
  if (pcVar4[1] < '\0') {
    return *(ushort *)(pcVar4 + 2) >> 8 | *(ushort *)(pcVar4 + 2) << 8;
  }
  return 0;
}


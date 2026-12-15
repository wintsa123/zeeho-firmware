// 功能：功能未能确认；检查条件 param_3 == 8。
// rea decompile_all
// name: FUN_001a27e4
// address: 0x1a27e4
// body: available
// range: 0x1a27e4-0x1a28d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a27e4(long param_1,byte *param_2,int param_3,char *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  byte local_8 [8];
  
  if ((param_3 < 8) || ((*(char *)(param_1 + 0x15) != '\0' && (param_3 < 0xc)))) {
    return -0xc;
  }
  bVar4 = param_4[0x10] & 0xfU | 0xb0;
  local_8[1] = (byte)*(uint *)(param_4 + 0x14) & 0x7f;
  local_8[0] = (byte)(*(uint *)(param_4 + 0x14) >> 7) & 0x7f;
  local_8[2] = (byte)(*(uint *)(param_4 + 0x18) >> 7) & 0x7f;
  local_8[3] = (byte)*(uint *)(param_4 + 0x18) & 0x7f;
  if ((*(byte *)(param_1 + 0x14) == bVar4) || (*(char *)(param_1 + 0x15) != '\0')) {
    iVar5 = 0;
  }
  else {
    if (param_3 == 8) {
      return -0xc;
    }
    *(byte *)(param_1 + 0x14) = bVar4;
    iVar5 = 1;
    *param_2 = bVar4;
  }
  puVar3 = &DAT_001c1940;
  if (*param_4 == '\x0f') {
    puVar3 = &DAT_001c193c;
  }
  lVar6 = 0;
  do {
    if (*(char *)(param_1 + 0x15) != '\0') {
      *(byte *)(param_1 + 0x14) = bVar4;
      param_2[iVar5] = bVar4;
      iVar5 = iVar5 + 1;
    }
    iVar2 = iVar5 + 1;
    param_2[iVar5] = puVar3[lVar6];
    iVar5 = iVar5 + 2;
    pbVar1 = local_8 + lVar6;
    lVar6 = lVar6 + 1;
    param_2[iVar2] = *pbVar1;
  } while (lVar6 != 4);
  return iVar5;
}


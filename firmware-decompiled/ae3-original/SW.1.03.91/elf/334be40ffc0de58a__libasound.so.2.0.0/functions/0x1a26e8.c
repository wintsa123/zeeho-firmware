// 功能：功能未能确认；检查条件 param_3 == 4。
// rea decompile_all
// name: FUN_001a26e8
// address: 0x1a26e8
// body: available
// range: 0x1a26e8-0x1a27e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a26e8(long param_1,byte *param_2,int param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_4 + 0x10) & 0xf | 0xb0;
  if (*(uint *)(param_4 + 0x14) < 0x20) {
    if ((param_3 < 4) || ((*(char *)(param_1 + 0x15) != '\0' && (param_3 < 6)))) {
      return -0xc;
    }
    if ((*(byte *)(param_1 + 0x14) == bVar1) && (*(char *)(param_1 + 0x15) == '\0')) {
      iVar3 = 0;
    }
    else {
      if (param_3 == 4) {
        return -0xc;
      }
      *(byte *)(param_1 + 0x14) = bVar1;
      iVar3 = 1;
      *param_2 = bVar1;
    }
    param_2[iVar3] = (byte)*(undefined4 *)(param_4 + 0x14);
    iVar2 = iVar3 + 2;
    param_2[iVar3 + 1] = (byte)(*(uint *)(param_4 + 0x18) >> 7) & 0x7f;
    if (*(char *)(param_1 + 0x15) != '\0') {
      param_2[iVar2] = bVar1;
      iVar2 = iVar3 + 3;
    }
    bVar1 = (char)*(undefined4 *)(param_4 + 0x14) + 0x20;
  }
  else {
    if (param_3 < 2) {
      return -0xc;
    }
    if ((*(byte *)(param_1 + 0x14) == bVar1) && (*(char *)(param_1 + 0x15) == '\0')) {
      iVar2 = 0;
    }
    else {
      if (param_3 == 2) {
        return -0xc;
      }
      *(byte *)(param_1 + 0x14) = bVar1;
      iVar2 = 1;
      *param_2 = bVar1;
    }
    bVar1 = (byte)*(undefined4 *)(param_4 + 0x14) & 0x7f;
  }
  param_2[iVar2] = bVar1;
  param_2[iVar2 + 1] = (byte)*(undefined4 *)(param_4 + 0x18) & 0x7f;
  return iVar2 + 2;
}


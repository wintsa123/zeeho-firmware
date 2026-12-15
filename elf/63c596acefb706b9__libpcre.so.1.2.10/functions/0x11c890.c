// 功能：功能未能确认；可见对 pcre_fullinfo、strcmp 的调用。
// rea decompile_all
// name: pcre_get_stringtable_entries
// address: 0x11c890
// body: available
// range: 0x11c890-0x11ca03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcre_get_stringtable_entries(undefined8 param_1,char *param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint local_10;
  int local_c;
  ulong local_8;
  
  iVar3 = pcre_fullinfo(param_1,0,8,&local_c);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (0 < local_c) {
    iVar3 = pcre_fullinfo(param_1,0,7,&local_10);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = pcre_fullinfo(param_1,0,9,&local_8);
    iVar2 = local_c;
    if (iVar3 != 0) {
      return iVar3;
    }
    while (iVar3 < local_c) {
      iVar1 = (local_c + iVar3) / 2;
      uVar6 = local_8 + (long)(int)(local_10 * iVar1);
      iVar4 = strcmp(param_2,(char *)(uVar6 + 2));
      if (iVar4 == 0) {
        uVar5 = uVar6;
        while ((local_8 < uVar5 &&
               (iVar3 = strcmp(param_2,(char *)(uVar5 + (2 - (long)(int)local_10))), iVar3 == 0))) {
          uVar5 = uVar5 - (long)(int)local_10;
        }
        while ((uVar6 < local_8 + (long)(int)((iVar2 + -1) * local_10) &&
               (iVar3 = strcmp(param_2,(char *)(uVar6 + (long)(int)local_10 + 2)), iVar3 == 0))) {
          uVar6 = uVar6 + (long)(int)local_10;
        }
        *param_3 = uVar5;
        *param_4 = uVar6;
        return local_10;
      }
      if (iVar4 < 1) {
        local_c = iVar1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
    }
  }
  return -7;
}


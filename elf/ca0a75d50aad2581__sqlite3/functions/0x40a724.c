// 功能：功能未能确认；可见对 memcmp、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_0040a724
// address: 0x40a724
// body: available
// range: 0x40a724-0x40a83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a7dc to 0x403d90 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040a724(long param_1,char *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *__s;
  ulong uVar5;
  long lVar6;
  FILE *__stream;
  
  __stream = *(FILE **)(param_1 + 0x20);
  if (param_2 == (char *)0x0) {
    param_2 = (char *)(param_1 + 0x3f8);
  }
  else {
    iVar3 = FUN_0040602c((void *)(param_1 + 0x86));
    lVar6 = 0;
    while( true ) {
      bVar1 = param_2[lVar6];
      if (bVar1 == 0) break;
      if (((&DAT_0041a89e)[(int)(uint)bVar1] != '\0') ||
         ((*(byte *)(param_1 + 0x86) == bVar1 &&
          ((iVar3 == 1 || (iVar4 = memcmp(param_2,(void *)(param_1 + 0x86),(long)iVar3), iVar4 == 0)
           ))))) goto LAB_0040a794;
      lVar6 = lVar6 + 1;
    }
    if ((int)lVar6 == 0) {
LAB_0040a794:
      __s = (char *)sqlite3_mprintf("\"%w\"",param_2);
      fputs(__s,__stream);
      uVar5 = sqlite3_free(__s);
      goto LAB_0040a7b8;
    }
  }
  uVar2 = fputs(param_2,__stream);
  uVar5 = (ulong)uVar2;
LAB_0040a7b8:
  if (param_3 == 0) {
    return uVar5;
  }
  uVar2 = fputs((char *)(param_1 + 0x86),*(FILE **)(param_1 + 0x20));
  return (ulong)uVar2;
}


// 功能：功能未能确认；可见对 read 的调用。
// rea decompile_all
// name: FUN_00408980
// address: 0x408980
// body: available
// range: 0x408980-0x408a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408a04 to 0x4088c8 FUN_004088c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00408980(int param_1,void *param_2,uint param_3,long *param_4,int *param_5,long param_6)

{
  byte *pbVar1;
  ssize_t sVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (param_3 == 0) {
      return uVar4 & 0xffffffff;
    }
    sVar2 = read(param_1,param_2,(ulong)param_3);
    if (sVar2 < 0) {
      uVar4 = FUN_004088c8(param_1);
      return uVar4;
    }
    if (sVar2 == 0) {
      return 0;
    }
    if (param_5 != (int *)0x0) {
      lVar3 = 0;
      do {
        pbVar1 = (byte *)((long)param_2 + lVar3);
        lVar3 = lVar3 + 1;
        *param_5 = *param_5 + (uint)*pbVar1;
      } while (lVar3 != sVar2);
    }
    if (param_6 != 0) break;
    param_2 = (void *)((long)param_2 + sVar2);
    uVar4 = uVar4 + sVar2;
    param_3 = param_3 - (int)sVar2;
    *param_4 = *param_4 + sVar2;
  }
  return 0xfffffff2;
}


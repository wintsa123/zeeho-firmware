// 功能：功能未能确认；可见对 fnmatch 的调用。
// rea decompile_all
// name: FUN_00435bc4
// address: 0x435bc4
// body: available
// range: 0x435bc4-0x435c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00435bc4(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  
  uVar6 = 0;
  pcVar7 = param_4 + -1;
  do {
    if (pcVar7 < param_1) {
      return (char *)0x0;
    }
    cVar1 = *param_3;
    if (param_6 == 0) {
      pcVar4 = param_3;
    }
    else {
      *param_3 = '\0';
      pcVar4 = param_2;
    }
    iVar3 = fnmatch(param_4,pcVar4,0);
    *param_3 = cVar1;
    if (iVar3 == 0) {
      return pcVar7;
    }
    pcVar4 = pcVar7 + -1;
    if (param_5 != 0) {
      uVar2 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        pcVar5 = pcVar4;
        do {
          uVar6 = (long)pcVar4 - (long)pcVar5;
          if (pcVar5 <= param_1) break;
          pcVar5 = pcVar5 + -1;
        } while (*pcVar5 == -0x7f);
      }
      if ((uVar6 & 1) != 0) {
        uVar6 = (ulong)((int)uVar6 - 1);
        pcVar4 = pcVar7 + -2;
      }
    }
    param_3 = param_3 + -1;
    pcVar7 = pcVar4;
  } while( true );
}


// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00405bf8
// address: 0x405bf8
// body: available
// range: 0x405bf8-0x405ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405c60 to 0x403650 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x405ca8 to 0x403650 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x405cd8 to 0x403650 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00405bf8(char *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *param1;
  
  uVar1 = (param_3 & 0xff00ff00) >> 8;
  uVar2 = uVar1 | (param_3 & 0xff00ff) << 8;
  if (param_3 == 0 && param_2 == 0) {
    if (param_4 == 0) {
      return param_1;
    }
    param1 = " !";
  }
  else {
    param1 = " !";
    if (param_4 == 0) {
      param1 = &DAT_0040d6d0;
    }
  }
  printf("%s %s %u.%u.%u.%u",param1,param_1,param_2 & 0xff,(param_2 & 0xff00ff00) >> 8 & 0xff,
         (param_2 & 0xff00ff) >> 0x10,param_2 >> 0x18);
  if (param_3 == 0xffffffff) {
    uVar2 = printf("/32");
    return (char *)(ulong)uVar2;
  }
  iVar4 = 0x20;
  uVar3 = 0xfffffffe;
  while( true ) {
    iVar4 = iVar4 + -1;
    if (iVar4 == -1) {
      uVar2 = printf("/%u.%u.%u.%u",(uVar2 & 0xffff) >> 8,uVar1 & 0xff,(param_3 & 0xff00ff) >> 0x10,
                     param_3 >> 0x18);
      return (char *)(ulong)uVar2;
    }
    if (uVar3 == (uVar2 >> 0x10 | uVar2 << 0x10)) break;
    uVar3 = uVar3 << 1;
  }
  uVar2 = printf("/%u");
  return (char *)(ulong)uVar2;
}


// 功能：功能未能确认；可见对 snprintf、ABS 的调用。
// rea decompile_all
// name: FUN_001e4690
// address: 0x1e4690
// body: available
// range: 0x1e4690-0x1e483b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e4838 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001e4690(long *param_1,double param_2,char param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char acStack_38 [16];
  char local_28 [40];
  
  snprintf(acStack_38,0xf,"%%.%dg",param_4);
  if (ABS(param_2) <= 1.79769313486232e+308) {
    iVar1 = snprintf(local_28,0x24,acStack_38,param_2);
    pcVar4 = local_28 + iVar1;
    if (local_28 < pcVar4) {
      pcVar2 = local_28;
      do {
        if (*pcVar2 == ',') {
          *pcVar2 = '.';
        }
        pcVar2 = pcVar2 + 1;
      } while (pcVar4 != pcVar2);
    }
    pcVar4 = strchr(local_28,0x2e);
    if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr(local_28,0x65), pcVar4 == (char *)0x0)) {
      sVar3 = strlen(local_28);
      pcVar4 = local_28 + sVar3;
      pcVar4[0] = '.';
      pcVar4[1] = '0';
      local_28[sVar3 + 2] = '\0';
    }
  }
  else {
    if (NAN(param_2)) {
      pcVar2 = "null";
      pcVar4 = "NaN";
    }
    else if (param_2 < 0.0) {
      pcVar2 = "-1e+9999";
      pcVar4 = "-Infinity";
    }
    else {
      pcVar2 = "1e+9999";
      pcVar4 = "Infinity";
    }
    if (param_3 == '\0') {
      pcVar4 = pcVar2;
    }
    iVar1 = snprintf(local_28,0x24,pcVar4);
  }
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 0","src/json_writer.cpp",0xaa,
                  "std::__cxx11::string Json::{anonymous}::valueToString(double, bool, unsigned int)"
                 );
  }
  *param_1 = (long)(param_1 + 2);
  sVar3 = strlen(local_28);
  FUN_001e45b0(param_1,local_28,local_28 + sVar3);
  return param_1;
}


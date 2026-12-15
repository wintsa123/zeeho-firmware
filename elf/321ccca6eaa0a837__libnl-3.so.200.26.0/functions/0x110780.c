// 功能：功能未能确认；可见对 strlen、strncat 的调用。
// rea decompile_all
// name: nl_nlmsg_flags2str
// address: 0x110780
// body: available
// range: 0x110780-0x110b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * nl_nlmsg_flags2str(uint param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  char acStack_20 [32];
  
  memset(param_2,0,param_3);
  if ((param_1 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffffe;
    strncat(param_2,"REQUEST",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 1 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffffd;
    strncat(param_2,"MULTI",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 2 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffffb;
    strncat(param_2,"ACK",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 3 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffff7;
    strncat(param_2,"ECHO",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 8 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffeff;
    strncat(param_2,"ROOT",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 9 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffdff;
    strncat(param_2,"MATCH",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 10 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffbff;
    strncat(param_2,"ATOMIC",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 8 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffeff;
    strncat(param_2,"REPLACE",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 9 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffdff;
    strncat(param_2,"EXCL",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 10 & 1) != 0) {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffffbff;
    strncat(param_2,"CREATE",(param_3 - 1) - sVar1);
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
    }
  }
  if ((param_1 >> 0xb & 1) == 0) {
    if (param_1 == 0) {
      return param_2;
    }
  }
  else {
    sVar1 = strlen(param_2);
    param_1 = param_1 & 0xfffff7ff;
    strncat(param_2,"APPEND",(param_3 - 1) - sVar1);
    if (param_1 == 0) {
      return param_2;
    }
    sVar1 = strlen(param_2);
    strncat(param_2,",",(param_3 - 1) - sVar1);
  }
  snprintf(acStack_20,0x20,"0x%x",(ulong)param_1);
  sVar1 = strlen(param_2);
  strncat(param_2,acStack_20,(param_3 - 1) - sVar1);
  return param_2;
}


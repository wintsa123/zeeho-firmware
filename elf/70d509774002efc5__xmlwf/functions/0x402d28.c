// 功能：功能未能确认；可见对 fputs、strlen 的调用。
// rea decompile_all
// name: FUN_00402d28
// address: 0x402d28
// body: available
// range: 0x402d28-0x402e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402db4 to 0x401980 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402d28(undefined8 *param_1,char *param_2,undefined8 param_3,long param_4,
                undefined4 param_5,undefined8 param_6,char *param_7,char *param_8,char *param_9)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  FILE *param0;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  param0 = (FILE *)*puVar3;
  if (param_4 == 0) {
    if (param_9 == (char *)0x0) {
      fprintf(param0,"<entity name=\"%s\"",param_2);
      if (param_8 != (char *)0x0) {
        fprintf(param0," public=\"%s\"",param_8);
      }
      fputs(" system=\"",param0);
      sVar2 = strlen(param_7);
      FUN_004029f8(puVar3,param_7,sVar2 & 0xffffffff);
      _IO_putc(0x22,param0);
    }
    else {
      fprintf(param0,"<entity name=\"%s\"",param_2);
      if (param_8 != (char *)0x0) {
        fprintf(param0," public=\"%s\"",param_8);
      }
      fputs(" system=\"",param0);
      sVar2 = strlen(param_7);
      FUN_004029f8(puVar3,param_7,sVar2 & 0xffffffff);
      _IO_putc(0x22,param0);
      fprintf(param0," notation=\"%s\"",param_9);
    }
    FUN_00402bdc(param_1);
    __s = "/>\n";
  }
  else {
    fprintf(param0,"<entity name=\"%s\"",param_2);
    FUN_00402bdc(param_1);
    _IO_putc(0x3e,param0);
    FUN_004029f8(puVar3,param_4,param_5);
    __s = "</entity/>\n";
  }
  iVar1 = fputs(__s,param0);
  return iVar1;
}


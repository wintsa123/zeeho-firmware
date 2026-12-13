// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400cc0
// address: 0x400cc0
// body: available
// range: 0x400cc0-0x400ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb62c43f512c5291fa4b378ae97260873639724d5aaa7a79040cf6299c983ac4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400d48 to 0x400b50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400cc0(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uchar param1;
  int local_2c;
  char *local_28;
  char *local_20;
  undefined1 auStack_18 [24];
  
  setlocale(6,"");
  iVar1 = getopt_long(param_1,param_2,&DAT_004010b8,&PTR_s_version_00400f90,0);
  if (iVar1 != -1) {
    if (iVar1 == 0x56) {
      fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    FUN_00400c40(*param_2,iVar1 != 0x68);
  }
  uVar2 = FcConfigGetCurrent();
  FcConfigFileInfoIterInit(uVar2,auStack_18);
  do {
    iVar1 = FcConfigFileInfoIterGet(uVar2,auStack_18,&local_28,&local_20,&local_2c);
    if (iVar1 != 0) {
      param1 = '+';
      if (local_2c == 0) {
        param1 = '-';
      }
      printf("%c %s: %s\n",param1,local_28,local_20);
      FcStrFree(local_28);
      FcStrFree(local_20);
    }
    iVar1 = FcConfigFileInfoIterNext(uVar2,auStack_18);
  } while (iVar1 != 0);
  FcFini();
  return 0;
}


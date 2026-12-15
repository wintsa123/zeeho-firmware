// 功能：功能未能确认；可见对 __assert_fail、strerror 的调用。
// rea decompile_all
// name: FUN_0013b20c
// address: 0x13b20c
// body: available
// range: 0x13b20c-0x13b423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13b24c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013b20c(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  long *__ptr;
  long *plVar5;
  long *local_10;
  undefined4 local_8;
  
  if (param_1 == 0 || param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("config && in","conf.c",0x730,"snd_config_load1");
  }
  local_10 = malloc(0x30);
  if (local_10 == (long *)0x0) {
    return -0xc;
  }
  *local_10 = 0;
  local_10[1] = param_2;
  local_10[2] = 1;
  local_10[3] = 0;
  local_10[4] = (long)(local_10 + 4);
  local_10[5] = (long)(local_10 + 4);
  local_8 = 0;
  iVar1 = FUN_0013adc0(param_1,&local_10,0,param_3);
  __ptr = local_10;
  if (-1 < iVar1) {
    iVar2 = FUN_001389e0(&local_10);
    if (iVar2 != -0x68000003) {
      pcVar3 = (char *)*__ptr;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      iVar1 = -0x16;
      (*(code *)snd_lib_error)
                ("conf.c",0x759,"snd_config_load1",0,"%s:%d:%d:Unexpected }",pcVar3,(int)__ptr[2],
                 *(undefined4 *)((long)__ptr + 0x14));
    }
    goto LAB_0013b350;
  }
  switch(iVar1) {
  case -0x68000003:
    pcVar3 = "Unexpected end of file";
    break;
  case -0x68000002:
    pcVar3 = "Unexpected char";
    break;
  case -0x68000001:
    pcVar3 = "Unterminated quote";
    break;
  case -0x68000000:
    pcVar3 = "Unterminated string";
    break;
  default:
    pcVar3 = strerror(-iVar1);
    goto LAB_0013b304;
  }
  iVar1 = -0x16;
LAB_0013b304:
  pcVar4 = (char *)*__ptr;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "_toplevel_";
  }
  (*(code *)snd_lib_error)
            ("conf.c",0x755,"snd_config_load1",0,"%s:%d:%d:%s",pcVar4,(int)__ptr[2],
             *(undefined4 *)((long)__ptr + 0x14),pcVar3);
LAB_0013b350:
  while (plVar5 = (long *)__ptr[3], plVar5 != (long *)0x0) {
    snd_input_close(__ptr[1]);
    free((void *)*__ptr);
    FUN_00138a9c(__ptr);
    free(__ptr);
    __ptr = plVar5;
  }
  FUN_00138a9c(__ptr);
  free(__ptr);
  return iVar1;
}


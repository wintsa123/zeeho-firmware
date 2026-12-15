// 功能：功能未能确认；可见对 __assert_fail、sigaction 的调用。
// rea decompile_all
// name: snd_async_del_handler
// address: 0x141420
// body: available
// range: 0x141420-0x1415b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x141460 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_async_del_handler(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  char *__assertion;
  int *piVar5;
  undefined8 *puVar6;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __assertion = "handler";
    __line = 0x8e;
LAB_00141460:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"async.c",__line,"snd_async_del_handler");
  }
  puVar6 = *(undefined8 **)(param_1 + 10);
  bVar3 = (undefined **)PTR_LOOP_001dccd8 == &PTR_LOOP_001dccd8;
  *puVar6 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(*(long *)(param_1 + 8) + 8) = puVar6;
  if ((bVar3) || ((undefined **)PTR_LOOP_001dccd8 != &PTR_LOOP_001dccd8)) {
    iVar4 = 0;
  }
  else {
    iVar4 = sigaction(0x1d,(sigaction *)&DAT_001dcef0,(sigaction *)0x0);
    puVar2 = snd_lib_error;
    if (iVar4 < 0) {
      piVar5 = __errno_location();
      (*(code *)puVar2)("async.c",0x94,"snd_async_del_handler",*piVar5,"sigaction");
      return -*piVar5;
    }
    memset(&DAT_001dcef0,0,0x98);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_1 + 0xc != *(int **)(param_1 + 0xc)) {
      puVar6 = *(undefined8 **)(param_1 + 0xe);
      *puVar6 = *(int **)(param_1 + 0xc);
      *(undefined8 **)(*(long *)(param_1 + 0xc) + 8) = puVar6;
    }
    if (param_1 + 0xc == *(int **)(param_1 + 0xc)) {
      if (iVar1 == 1) {
        iVar4 = snd_ctl_async(*(undefined8 *)(param_1 + 2),0xffffffff);
      }
      else {
        if (iVar1 != 2) {
          __assertion = "0";
          __line = 0xa9;
          goto LAB_00141460;
        }
        iVar4 = snd_pcm_async(*(undefined8 *)(param_1 + 2),0xffffffff,1);
      }
    }
  }
  free(param_1);
  return iVar4;
}


// 功能：功能未能确认；可见对 __assert_fail、sigemptyset 的调用。
// rea decompile_all
// name: snd_async_add_handler
// address: 0x1412b4
// body: available
// range: 0x1412b4-0x14141f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1412e4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_async_add_handler
              (undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  char *__assertion;
  void *pvVar4;
  sigset_t *__set;
  int *piVar5;
  uint __line;
  _union_1457 local_98;
  undefined1 auStack_90 [128];
  undefined4 local_10;
  
  if (param_1 == (undefined8 *)0x0) {
    __assertion = "handler";
    __line = 0x69;
LAB_001412e4:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"async.c",__line,"snd_async_add_handler");
  }
  pvVar4 = malloc(0x40);
  if (pvVar4 == (void *)0x0) {
    iVar3 = -0xc;
  }
  else {
    *(undefined4 *)((long)pvVar4 + 4) = param_2;
    *(undefined8 *)((long)pvVar4 + 0x10) = param_3;
    *(undefined8 *)((long)pvVar4 + 0x18) = param_4;
    puVar2 = PTR_LOOP_001dcce0;
    puVar1 = PTR_LOOP_001dccd8;
    *(undefined **)PTR_LOOP_001dcce0 = (undefined *)((long)pvVar4 + 0x20);
    PTR_LOOP_001dcce0 = (undefined *)((long)pvVar4 + 0x20);
    *(undefined ***)((long)pvVar4 + 0x20) = &PTR_LOOP_001dccd8;
    *(undefined **)((long)pvVar4 + 0x28) = puVar2;
    *(long *)((long)pvVar4 + 0x30) = (long)pvVar4 + 0x30;
    *(long *)((long)pvVar4 + 0x38) = (long)pvVar4 + 0x30;
    *param_1 = pvVar4;
    if ((undefined **)puVar1 == &PTR_LOOP_001dccd8) {
      __set = memset(auStack_90,0,0x90);
      local_10 = 0x10000004;
      local_98.sa_handler = FUN_00141238;
      sigemptyset(__set);
      if (DAT_001dcef0 != 0) {
        __assertion = "!previous_action.sa_sigaction";
        __line = 0x7b;
        goto LAB_001412e4;
      }
      iVar3 = sigaction(0x1d,(sigaction *)&local_98,(sigaction *)&DAT_001dcef0);
      puVar1 = snd_lib_error;
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        (*(code *)puVar1)("async.c",0x7e,"snd_async_add_handler",*piVar5,"sigaction");
        return -*piVar5;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}


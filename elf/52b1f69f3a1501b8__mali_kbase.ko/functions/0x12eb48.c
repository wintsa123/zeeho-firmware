// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_ipa_model_param_set_s32
// address: 0x12eb48
// body: available
// range: 0x12eb48-0x12ebf3 inclusive
// range: 0x12ebf8-0x12ec17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_ipa_model_param_set_s32(long *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  long *plVar2;
  char *__s1;
  
  _mcount();
  mutex_lock(*param_1 + 0x2c10);
  plVar2 = (long *)param_1[3];
  do {
    if (param_1 + 3 == plVar2) {
LAB_0012ebd0:
      mutex_unlock(*param_1 + 0x2c10);
      return;
    }
    __s1 = (char *)plVar2[-5];
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) {
      if (*(int *)(plVar2 + -2) == 1) {
        *(undefined4 *)plVar2[-4] = param_3;
      }
      else {
        dev_err(*(undefined8 *)(*param_1 + 0x20),"Wrong type for %s parameter %s\n",
                *(undefined8 *)param_1[2],__s1);
      }
      goto LAB_0012ebd0;
    }
    plVar2 = (long *)*plVar2;
  } while( true );
}


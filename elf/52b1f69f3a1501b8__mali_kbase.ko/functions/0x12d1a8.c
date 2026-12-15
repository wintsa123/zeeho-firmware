// 功能：功能未能确认；可见对 _mcount、of_property_read_string 的调用。
// rea decompile_all
// name: kbase_ipa_model_add_param_string
// address: 0x12d1a8
// body: available
// range: 0x12d1a8-0x12d23b inclusive
// range: 0x12d240-0x12d253 inclusive
// range: 0x12d258-0x12d293 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_ipa_model_add_param_string
               (long *param_1,undefined8 param_2,char *param_3,long param_4,byte param_5)

{
  int iVar1;
  undefined8 uVar2;
  char *local_8;
  
  _mcount();
  uVar2 = FUN_0012ca70(param_1);
  iVar1 = of_property_read_string(uVar2,param_2,&local_8);
  if ((iVar1 != 0 & param_5) == 0) {
    if ((iVar1 != 0) <= param_5) {
      strncpy(param_3,local_8,param_4 - 1);
    }
  }
  else {
    strncpy(param_3,"",param_4 - 1);
    dev_warn(*(undefined8 *)(*param_1 + 0x20),"Error %d, no DT entry: %s.%s = \'%s\'\n",iVar1,
             *(undefined8 *)param_1[2],param_2,param_3);
  }
  param_3[param_4 + -1] = '\0';
  kbase_ipa_model_param_add(param_1,param_2,param_3,param_4,2);
  return;
}


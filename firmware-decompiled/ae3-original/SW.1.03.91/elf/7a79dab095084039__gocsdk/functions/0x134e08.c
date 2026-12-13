// 功能：功能未能确认；可见对 addr_to_str、strcpy 的调用。
// rea decompile_all
// name: FUN_00134e08
// address: 0x134e08
// body: available
// range: 0x134e08-0x134f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134f94 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00134e08(undefined8 param_1,undefined4 param_2,char *param_3)

{
  char *__src;
  size_t sVar1;
  void *pvVar2;
  undefined8 local_8a0;
  undefined4 local_898;
  undefined1 local_894;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_8a0 = 0;
  local_898 = 0;
  local_894 = 0;
  local_890 = 0;
  uStack_888 = 0;
  local_880 = 0;
  uStack_878 = 0;
  local_870 = 0;
  uStack_868 = 0;
  local_860 = 0;
  uStack_858 = 0;
  local_850 = 0;
  uStack_848 = 0;
  local_840 = 0;
  uStack_838 = 0;
  local_830 = 0;
  uStack_828 = 0;
  local_820 = 0;
  uStack_818 = 0;
  addr_to_str(&local_8a0,param_1,0);
  __src = _DAT_002766f0;
  if ((_DAT_002766f0 != (char *)0x0) && (*_DAT_002766f0 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,__src);
    FUN_0012c584(param_1);
    FUN_0012c4cc(acStack_810,&DAT_002024e8,&local_8a0);
    FUN_0012bc30(acStack_810,&LAB_002025e8,param_2);
    FUN_0012c4cc(acStack_810,&DAT_00203328,param_3);
    sVar1 = strlen(&DAT_00267c78);
    pvVar2 = memcpy(&local_890,&DAT_00267c78,sVar1);
    FUN_0012c4cc(acStack_810,&LAB_00202950,pvVar2);
    sVar1 = strlen(param_3);
    memcpy(&DAT_00267cf8,param_3,sVar1);
    DAT_00256614 = param_2;
    FUN_00127fb8(acStack_810);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


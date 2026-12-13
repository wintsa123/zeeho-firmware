// 功能：功能未能确认；可见对 vfprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0015f0b8
// address: 0x15f0b8
// body: available
// range: 0x15f0b8-0x15f1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15f1fc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015f0b8(__FILE *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  wchar_t awStack_320 [128];
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == (__FILE *)0x0) {
    param_1 = (__FILE *)stderr;
  }
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  local_e0 = &local_30;
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  if (param_1->_mode < 1) {
    uStack_d8 = 0xffffff80ffffffd0;
    iVar2 = vfprintf(param_1,param_2,&local_f0);
    return iVar2;
  }
  sVar3 = strlen(param_2);
  lVar4 = 0;
  lVar1 = -((sVar3 + 1) * 4 + 0x12 & 0xfffffffffffffff0);
  do {
    if (param_2[lVar4] < '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("isascii (fmt[i])","fxprintf.c",0x2c,"__fxprintf");
    }
    *(uint *)((long)awStack_320 + lVar4 * 4 + lVar1 + 0x200) = (uint)(byte)param_2[lVar4];
    lVar4 = lVar4 + 1;
  } while (sVar3 + 1 != lVar4);
  uStack_d8 = 0xffffff80ffffffd0;
  iVar2 = vfwprintf(param_1,(wchar_t *)((long)awStack_320 + lVar1 + 0x200),&local_f0);
  return iVar2;
}


// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001e3b00
// address: 0x1e3b00
// body: available
// range: 0x1e3b00-0x1e3bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e3bf8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001e3b00(ulong *param_1,int param_2,int param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar2 = param_3 - 1;
  if (((param_3 - 4U & 0xfffffffb) == 0 || uVar2 < 2) && (param_4 < 8)) {
    uVar5 = (int)*param_1 - 0x10;
    if (uVar5 == 0) {
      uVar5 = 2;
      *param_1 = *param_1 + 2;
    }
    FUN_001e3a68(param_1,(param_3 - (uVar2 & uVar5) & uVar2) + param_4);
    uVar4 = *param_1;
    uVar1 = uVar4 + (long)param_2;
    *param_1 = uVar1;
    FUN_001e3a68(param_1,-(int)uVar1 & 7);
    if ((*param_1 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("((cmsg->cmsg_len - CMSG_LEN (0)) % 8) == 0","inet6_option.c",0xcd,
                    "option_alloc");
    }
    iVar3 = (int)(*param_1 - 0x10 >> 3) + -1;
    if (iVar3 < 0x100) {
      *(char *)((long)param_1 + 0x11) = (char)iVar3;
      return (long)param_1 + uVar4;
    }
  }
  return 0;
}


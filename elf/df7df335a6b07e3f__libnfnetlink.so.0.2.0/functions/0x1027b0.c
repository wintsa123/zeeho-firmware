// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: nfnl_addattr_l
// address: 0x1027b0
// body: available
// range: 0x1027b0-0x1028bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1027e4 to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nfnl_addattr_l(int *param_1,uint param_2,int param_3,void *param_4,int param_5)

{
  char *__assertion;
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  
  if (param_1 == (int *)0x0) {
    __assertion = "n";
    uVar3 = 799;
  }
  else if ((int)param_2 < 1) {
    __assertion = "maxlen > 0";
    uVar3 = 800;
  }
  else {
    if (-1 < param_3) {
      uVar3 = *param_1 + 3U & 0xfffffffc;
      uVar4 = (ulong)uVar3;
      if (param_2 < param_5 + 4 + uVar3) {
        piVar1 = __errno_location();
        *piVar1 = 0x1c;
        uVar2 = 0xffffffff;
      }
      else {
        *(short *)((long)param_1 + uVar4 + 2) = (short)param_3;
        *(short *)((long)param_1 + uVar4) = (short)(param_5 + 4);
        memcpy((void *)((long)param_1 + uVar4 + 4),param_4,(long)param_5);
        uVar2 = 0;
        *param_1 = (*param_1 + 3U & 0xfffffffc) + (param_5 + 7U & 0xfffffffc);
      }
      return uVar2;
    }
    __assertion = "type >= 0";
    uVar3 = 0x321;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libnfnetlink.c",uVar3,"nfnl_addattr_l");
}


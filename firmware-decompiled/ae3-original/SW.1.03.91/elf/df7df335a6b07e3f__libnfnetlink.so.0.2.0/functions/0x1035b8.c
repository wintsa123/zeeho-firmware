// 功能：功能未能确认；可见对 __errno_location、__assert_fail 的调用。
// rea decompile_all
// name: nfnl_process
// address: 0x1035b8
// body: available
// range: 0x1035b8-0x1036d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1035ec to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nfnl_process(long param_1,uint *param_2,ulong param_3)

{
  char *__assertion;
  undefined8 uVar1;
  int *piVar2;
  ulong uVar3;
  uint __line;
  
  if (param_1 == 0) {
    __assertion = "h";
    __line = 0x55e;
  }
  else if (param_2 == (uint *)0x0) {
    __assertion = "buf";
    __line = 0x55f;
  }
  else {
    if (param_3 != 0) {
      if (param_2[2] == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        if (param_2[2] != *(uint *)(param_1 + 0x20)) {
          piVar2 = __errno_location();
          *piVar2 = 0x54;
          return 0xffffffff;
        }
      }
      while ((((0xf < param_3 && (0xf < *param_2)) && (*param_2 <= param_3)) &&
             (uVar1 = FUN_00102dd8(param_1,param_2), 0 < (int)uVar1))) {
        uVar3 = (ulong)(*param_2 + 3) & 0xfffffffc;
        param_3 = param_3 - uVar3;
        param_2 = (uint *)((long)param_2 + uVar3);
      }
      return uVar1;
    }
    __assertion = "len > 0";
    __line = 0x560;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libnfnetlink.c",__line,"nfnl_process");
}


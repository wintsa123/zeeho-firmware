// 功能：功能未能确认；可见对 strcpy、__errno_location 的调用。
// rea decompile_all
// name: nlif_index2name
// address: 0x103c6c
// body: available
// range: 0x103c6c-0x103d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103c98 to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nlif_index2name(long param_1,ulong param_2,char *param_3)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  int *piVar4;
  uint __line;
  long *plVar5;
  
  if (param_1 == 0) {
    pcVar2 = "h != NULL";
    __line = 0x9c;
  }
  else {
    if (param_3 != (char *)0x0) {
      if ((int)param_2 == 0) {
        pcVar2 = "*";
LAB_00103cd0:
        strcpy(param_3,pcVar2);
        uVar3 = 1;
      }
      else {
        lVar1 = (param_2 & 0xf) * 0x10;
        for (plVar5 = *(long **)(param_1 + lVar1); plVar5 != (long *)(param_1 + lVar1);
            plVar5 = (long *)*plVar5) {
          if (*(int *)(plVar5 + 2) == (int)param_2) {
            pcVar2 = (char *)(plVar5 + 5);
            goto LAB_00103cd0;
          }
        }
        piVar4 = __errno_location();
        *piVar4 = 2;
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    pcVar2 = "name != NULL";
    __line = 0x9d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar2,"iftable.c",__line,"nlif_index2name");
}


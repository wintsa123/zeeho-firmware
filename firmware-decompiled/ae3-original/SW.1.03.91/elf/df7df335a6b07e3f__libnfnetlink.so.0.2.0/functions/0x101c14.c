// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: nfnl_subsys_open
// address: 0x101c14
// body: available
// range: 0x101c14-0x101cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101c4c to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long nfnl_subsys_open(long param_1,byte param_2,byte param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  long lVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nfnlh","libnfnetlink.c",0x119,"nfnl_subsys_open");
  }
  uVar1 = (uint)param_2;
  if (uVar1 < 0x11) {
    lVar5 = param_1 + (long)(int)uVar1 * 0x18;
    if (*(long *)(lVar5 + 0x48) == 0) {
      pvVar4 = calloc((ulong)param_3,0x18);
      *(void **)(lVar5 + 0x48) = pvVar4;
      if (pvVar4 == (void *)0x0) {
        return 0;
      }
      *(long *)(lVar5 + 0x38) = param_1;
      *(undefined4 *)(lVar5 + 0x40) = param_4;
      *(byte *)(lVar5 + 0x44) = param_2;
      *(byte *)(lVar5 + 0x45) = param_3;
      iVar2 = entry(param_1);
      if (iVar2 < 0) {
        free(*(void **)(lVar5 + 0x48));
        *(undefined8 *)(lVar5 + 0x48) = 0;
        return 0;
      }
      return param_1 + (ulong)uVar1 * 0x18 + 0x38;
    }
    piVar3 = __errno_location();
    iVar2 = 0x10;
  }
  else {
    piVar3 = __errno_location();
    iVar2 = 2;
  }
  *piVar3 = iVar2;
  return 0;
}


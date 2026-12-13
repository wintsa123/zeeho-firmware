// 功能：功能未能确认；可见对 __errno_location、memcmp 的调用。
// rea decompile_all
// name: FUN_0011c688
// address: 0x11c688
// body: available
// range: 0x11c688-0x11c76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c748 to 0x11c5c0 FUN_0011c5c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011c688(undefined8 param_1)

{
  int iVar1;
  void *__s1;
  int *piVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  __s1 = (void *)FUN_0010fa74(param_1,0,0x200);
  if (__s1 == (void *)0x0) {
LAB_0011c6b0:
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      return (ulong)(uint)-*piVar2;
    }
  }
  else {
    iVar1 = memcmp(__s1,&DAT_00138a72,6);
    if (iVar1 == 0) {
      uVar5 = 0;
LAB_0011c734:
      uVar3 = FUN_0011c5c0(param_1,__s1,uVar5);
      return uVar3;
    }
    lVar4 = 0;
    do {
      uVar5 = (&DAT_00138a20)[lVar4];
      __s1 = (void *)FUN_0010fa74(param_1,uVar5,0x200);
      if (__s1 == (void *)0x0) goto LAB_0011c6b0;
      iVar1 = memcmp(__s1,&DAT_00138a79,6);
      if (iVar1 == 0) goto LAB_0011c734;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
  }
  return 1;
}


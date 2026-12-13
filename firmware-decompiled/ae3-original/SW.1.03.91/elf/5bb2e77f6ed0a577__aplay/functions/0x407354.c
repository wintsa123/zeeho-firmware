// 功能：功能未能确认；可见对 fputs、_IO_putc 的调用。
// rea decompile_all
// name: FUN_00407354
// address: 0x407354
// body: available
// range: 0x407354-0x407577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4074d0 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407354(undefined8 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  
  iVar4 = FUN_00405bb0(param_2,0x18);
  piVar3 = DAT_0041f698;
  uVar2 = DAT_0041f528;
  if (((-1 < iVar4) && (*DAT_0041f698 == 0x646e732e)) &&
     (uVar1 = (DAT_0041f698[1] & 0xff00ff00U) >> 8 | (DAT_0041f698[1] & 0xff00ffU) << 8,
     (uVar1 >> 0x10 | uVar1 << 0x10) - 0x18 < 0x69)) {
    uVar1 = (DAT_0041f698[2] & 0xff00ff00U) >> 8 | (DAT_0041f698[2] & 0xff00ffU) << 8;
    DAT_0041f530 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    uVar1 = (DAT_0041f698[3] & 0xff00ff00U) >> 8 | (DAT_0041f698[3] & 0xff00ffU) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if (uVar1 == 2) {
      if (DAT_0041f5ac != 1) {
        fputs("Warning: format is changed to U8\n",stderr);
      }
      DAT_0041f5ac = 1;
    }
    else if (uVar1 == 3) {
      if ((DAT_0041f5ac & 0xfffffffd) != 1) {
        fputs("Warning: format is changed to S16_BE\n",stderr);
      }
      DAT_0041f5ac = 3;
    }
    else {
      if (uVar1 != 1) {
        return 0xffffffff;
      }
      if (DAT_0041f5ac != 1 && DAT_0041f5ac != 0x14) {
        fputs("Warning: format is changed to MU_LAW\n",stderr);
      }
      DAT_0041f5ac = 0x14;
    }
    uVar1 = (piVar3[4] & 0xff00ff00U) >> 8 | (piVar3[4] & 0xff00ffU) << 8;
    DAT_0041f5b4 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((DAT_0041f5b4 - 2000 < 0x3e031) &&
       (uVar1 = (piVar3[5] & 0xff00ff00U) >> 8 | (piVar3[5] & 0xff00ffU) << 8,
       DAT_0041f5b0 = uVar1 >> 0x10 | uVar1 << 0x10, DAT_0041f5b0 - 1 < 0x100)) {
      uVar1 = (piVar3[1] & 0xff00ff00U) >> 8 | (piVar3[1] & 0xff00ffU) << 8;
      lVar5 = FUN_004046ac(uVar2,piVar3 + 6,(ulong)(uVar1 >> 0x10 | uVar1 << 0x10) - 0x18);
      uVar1 = (piVar3[1] & 0xff00ff00U) >> 8 | (piVar3[1] & 0xff00ffU) << 8;
      if (lVar5 != (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) - 0x18) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_au",0x4bc);
        fputs("read error",stderr);
        _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
        FUN_0040a374(1);
      }
      DAT_0041f6fc = DAT_0041f5ac;
      DAT_0041f530 = FUN_00404730();
      FUN_004071a0(DAT_0041f528,(long)*param_2 + -0x18,DAT_0041f530,3,param_1);
      return 0;
    }
  }
  return 0xffffffff;
}


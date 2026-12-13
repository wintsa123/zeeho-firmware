// 功能：功能未能确认；可见对 mlock、sync 的调用。
// rea decompile_all
// name: FUN_0040f550
// address: 0x40f550
// body: available
// range: 0x40f550-0x40f6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40f584 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40f6b0 to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040f550(int param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *__addr;
  char *__format;
  uint param1;
  uint uVar5;
  uint uVar6;
  ulong local_8;
  
  __addr = (void *)FUN_00408b4c(0x100000);
  iVar2 = mlock(__addr,0x100000);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004080b8("mlock");
  }
  sync();
  uVar3 = sleep(1);
  if (param_1 == 0) {
    __format = "Timing buffered disk reads:";
  }
  else {
    FUN_0040f4d4(uVar3);
    FUN_0040dcd0(__addr);
    __format = "Timing buffer-cache reads: ";
  }
  iVar2 = printf(__format);
  FUN_00408efc(iVar2);
  if (param_1 == 0) {
    iVar2 = ioctl(3,0x80081272,&local_8);
    if (iVar2 == 0) {
      local_8 = local_8 >> 0x14;
    }
    else {
      FUN_00409454(3,0x1260,&local_8,"BLKGETSIZE");
      local_8 = local_8 >> 0xb & 0x1fffff;
    }
    uVar6 = 3000000;
    uVar1 = local_8;
    if (0xffffffff < local_8) {
      uVar1 = 0xffffffff;
    }
    uVar3 = (uint)uVar1;
  }
  else {
    uVar6 = 510000;
    uVar3 = 0xffffffff;
  }
  iVar2 = FUN_0040a264();
  param1 = 0;
  do {
    if (param_1 != 0) {
      FUN_0040f4d4();
    }
    FUN_0040dcd0(__addr);
    param1 = param1 + 1;
    iVar4 = FUN_0040a264();
    uVar5 = iVar4 - iVar2;
  } while ((uVar5 < uVar6 && param1 <= uVar3) && (uVar6 <= uVar5 || uVar3 != param1));
  if (param_1 != 0) {
    iVar2 = FUN_0040a264();
    uVar3 = param1;
    do {
      FUN_0040f4d4();
      iVar4 = FUN_0040a264();
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    param1 = param1 * 2;
    uVar5 = uVar5 - (iVar4 - iVar2);
    FUN_0040f4e4();
  }
  uVar3 = 0;
  if ((ulong)(uVar5 | 1) != 0) {
    uVar3 = (uint)(((ulong)param1 * 0x3d090000) / (ulong)(uVar5 | 1));
  }
  printf("%5u MB in %u.%02u seconds = %u kB/s\n",param1,uVar5 / 1000000,(uVar5 % 1000000) / 10000,
         uVar3);
  munlock(__addr,0x100000);
  free(__addr);
  return;
}


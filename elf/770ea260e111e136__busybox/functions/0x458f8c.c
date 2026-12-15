// 功能：功能未能确认；可见对 ioctl、open64 的调用。
// rea decompile_all
// name: FUN_00458f8c
// address: 0x458f8c
// body: available
// range: 0x458f8c-0x459157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45910c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x459154 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00458f8c(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined2 local_28 [4];
  undefined8 local_20;
  uint local_18 [6];
  
  uVar2 = FUN_0047c67c(param_2,"+c:wslfv",&local_20);
  lVar6 = (long)optind;
  lVar1 = param_2 + lVar6 * 8;
  if ((uVar2 & 1) == 0) {
    uVar3 = uVar2 & 1;
    do {
      iVar4 = ioctl(uVar3,0x5603,local_18);
      if (iVar4 == 0) goto LAB_00459120;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 3);
    uVar3 = open64("/dev/console",0x800);
    if (((int)uVar3 < 0) || (iVar4 = ioctl(uVar3,0x5603,local_18), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("can\'t find open VT");
    }
LAB_00459120:
    *DAT_004be030 = 0;
    iVar4 = ioctl(uVar3,0x5600,local_18);
    if ((iVar4 != 0) || (uVar3 = local_18[0], (int)local_18[0] < 1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("can\'t find open VT");
    }
  }
  else {
    uVar3 = FUN_00486514(local_20,1,0x3f);
  }
  sprintf((char *)local_18,"/dev/tty%d",uVar3);
  FUN_00485f60(0xc);
  close(0);
  FUN_00408ca4(local_18,2);
  FUN_00409454(0,0x5603,local_28,"VT_GETSTATE");
  if ((uVar2 >> 2 & 1) != 0) {
    FUN_0047bdd0(0,uVar3);
  }
  lVar7 = lVar1;
  if (*(long *)(param_2 + lVar6 * 8) == 0) {
    lVar7 = lVar1 + -8;
    uVar5 = FUN_0047bf10();
    *(undefined8 *)(lVar1 + -8) = uVar5;
  }
  FUN_00408d74(0,1);
  FUN_00408d74(0,2);
  FUN_00458f58(lVar7);
  if (((uVar2 >> 1 & 1) != 0) && (FUN_00408a10(0xffffffff,0,0), (uVar2 & 4) != 0)) {
    FUN_0047bdd0(0,local_28[0]);
    FUN_00409454(0,0x5608,(long)(int)uVar3,"VT_DISALLOCATE");
  }
  return 0;
}


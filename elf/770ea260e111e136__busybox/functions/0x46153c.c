// 功能：功能未能确认；可见对 open64、chmod 的调用。
// rea decompile_all
// name: FUN_0046153c
// address: 0x46153c
// body: available
// range: 0x46153c-0x4616c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x461628 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046153c(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int __fildes;
  int iVar4;
  long lVar5;
  char *__file;
  uint uVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  undefined1 auStack_80 [48];
  long local_50;
  
  uVar1 = FUN_0047c67c(param_2,"fuzn:+vx");
  lVar5 = (long)optind;
  uVar2 = FUN_00408ca4("/dev/zero",0);
  uVar3 = FUN_00408ca4("/dev/urandom",0);
  if (*(long *)(param_2 + lVar5 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  puVar7 = (undefined8 *)(param_2 + lVar5 * 8);
  do {
    puVar8 = puVar7 + 1;
    __file = (char *)*puVar7;
    if (__file == (char *)0x0) {
      return 0;
    }
    if ((uVar1 & 1) == 0) {
LAB_004615f4:
      __fildes = FUN_00408ca4(__file,1);
    }
    else {
      __fildes = open64(__file,1);
      if (__fildes < 0) {
        chmod(__file,0x1b6);
        goto LAB_004615f4;
      }
    }
    iVar4 = FUN_004076c0(__fildes,auStack_80);
    lVar5 = local_50;
    puVar7 = puVar8;
    if ((iVar4 == 0) && (0 < local_50)) {
      for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
        FUN_00409900(uVar3,__fildes,lVar5);
        fdatasync(__fildes);
        FUN_00408e50(__fildes,0,0);
      }
      if ((uVar1 & 4) != 0) {
        FUN_00409900(uVar2,__fildes,lVar5);
        fdatasync(__fildes);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        ftruncate64(__fildes,0);
        FUN_00408cf4(__file);
      }
      FUN_00408e30(__fildes);
    }
  } while( true );
}


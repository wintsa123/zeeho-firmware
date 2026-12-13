// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_0016134c
// address: 0x16134c
// body: available
// range: 0x16134c-0x161483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1613bc to 0x160100 FUN_00160100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x161414 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016134c(long *param_1,ulong param_2)

{
  __pid_t _Var1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  
  FUN_0015fa20();
  FUN_001608e0();
  FUN_0015fa84();
  lVar5 = DAT_001aaad0;
  if (DAT_001aaad0 == 0) {
    pcVar6 = "DRBG is not initialized";
    uVar3 = 0x781;
LAB_001613a0:
    FUN_001145d4("random-drbg.c",uVar3,"_gcry_rngdrbg_randomize",0,pcVar6);
  }
  else {
    iVar2 = *(int *)(DAT_001aaad0 + 0x3c);
    _Var1 = getpid();
    if ((iVar2 != _Var1) && (iVar2 = FUN_001603c0(lVar5,0,1), iVar2 != 0)) {
      FUN_001145d4("random-drbg.c",0x78c,"_gcry_rngdrbg_randomize",0,"reseeding upon fork failed");
      pcVar6 = "severe error getting random\n";
      goto LAB_00161414;
    }
    if (param_2 == 0) {
      if ((param_1 == (long *)0x0) || (plVar4 = (long *)*param_1, plVar4 == (long *)0x0)) {
        pcVar6 = "No output buffer provided";
        uVar3 = 0x7a0;
        goto LAB_001613a0;
      }
      param_2 = (ulong)*(uint *)(param_1 + 1);
      lVar5 = param_1[2];
    }
    else {
      if (param_1 == (long *)0x0) goto LAB_001613ac;
      param_2 = param_2 & 0xffffffff;
      lVar5 = 0;
      plVar4 = param_1;
    }
    iVar2 = FUN_00160908(DAT_001aaad0,plVar4,param_2,lVar5);
    if (iVar2 != 0) {
      pcVar6 = "No random numbers generated\n";
LAB_00161414:
                    /* WARNING: Subroutine does not return */
      FUN_0010de60(pcVar6);
    }
  }
LAB_001613ac:
  FUN_00160100();
  return;
}


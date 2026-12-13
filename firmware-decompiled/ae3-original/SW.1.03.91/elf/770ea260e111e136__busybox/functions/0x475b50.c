// 功能：功能未能确认；可见对 getpid、getenv 的调用。
// rea decompile_all
// name: FUN_00475b50
// address: 0x475b50
// body: available
// range: 0x475b50-0x475ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x475c7c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00475b50(int param_1,char **param_2)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  
  lVar4 = FUN_00408b94(0x1758);
  DAT_004be038 = lVar4;
  *(undefined4 *)(lVar4 + 0x30) = 0xffffffff;
  uVar5 = FUN_00408b94(2);
  *(undefined8 *)(lVar4 + 0xa8) = uVar5;
  *(undefined1 *)(lVar4 + 0x1640) = 0x40;
  _Var2 = getpid();
  *(__pid_t *)(lVar4 + 0xa0) = _Var2;
  *(undefined4 *)(lVar4 + 0x1c) = 6;
  pcVar6 = getenv("EXINIT");
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    uVar5 = FUN_00408bd8(pcVar6,0x80);
    *(undefined8 *)(lVar4 + 0x410) = uVar5;
  }
  while( true ) {
    while( true ) {
      iVar3 = getopt(param_1,param_2,"hCRHc:");
      iVar1 = optind;
      if (iVar3 == -1) {
        param_1 = param_1 - optind;
        optind = 0;
        *(int *)(lVar4 + 0x34) = param_1;
        FUN_00471450(&DAT_0049cb9b);
        do {
          FUN_00475878(param_2[(long)iVar1 + (long)optind]);
          optind = optind + 1;
        } while (optind < param_1);
        FUN_00471450(&DAT_0049cbfd);
        return 0;
      }
      if (iVar3 != 0x52) break;
      *(uint *)(lVar4 + 0x20) = *(uint *)(lVar4 + 0x20) | 2;
    }
    if (iVar3 != 99) break;
    if (*optarg != '\0') {
      lVar7 = *(long *)(lVar4 + 0x410);
      uVar5 = FUN_00408bd8(optarg,0x80);
      *(undefined8 *)(lVar4 + ((long)(int)(uint)(lVar7 != 0) + 0x82) * 8) = uVar5;
    }
  }
  if (iVar3 == 0x48) {
    iVar3 = puts(
                "These features are available:\n\tPattern searches with / and ?\n\tLast command repeat with .\n\tLine marking with \'x\n\tNamed buffers with \"x\n\tSome colon mode commands with :\n\tSettable options with \":set\"\n\tSignal catching- ^C\n\tJob suspend and resume with ^Z\n\tAdapt to window re-sizes"
                );
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc(iVar3);
}


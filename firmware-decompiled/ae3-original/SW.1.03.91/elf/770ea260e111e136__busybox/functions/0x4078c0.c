// 功能：功能未能确认；可见对 strcmp、getgid 的调用。
// rea decompile_all
// name: FUN_004078c0
// address: 0x4078c0
// body: available
// range: 0x4078c0-0x4079b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407928 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x407984 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4079b4 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004078c0(uint param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  __gid_t __gid;
  __uid_t _Var4;
  
  iVar2 = FUN_0040771c(param_3);
  DAT_004be028 = param_2;
  if ((((param_1 != 0xe2 && param_1 != 0xe9) && (param_1 != 0x37)) && (iVar2 == 2)) &&
     (iVar3 = strcmp(*(char **)(param_3 + 8),"--help"), iVar3 == 0)) {
    DAT_004bdd54 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  _Var4 = DAT_004bdfa8;
  if (DAT_004bdfa8 != 0) {
    __gid = getgid();
    uVar1 = param_1 & 3;
    if (-1 < (int)-param_1) {
      uVar1 = -(-param_1 & 3);
    }
    uVar1 = (int)(uint)(byte)(&DAT_0048b1c1)[(int)param_1 / 4] >> ((uVar1 & 0xf) << 1) & 3;
    if (uVar1 == 2) {
      _Var4 = geteuid();
      if (_Var4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("must be suid to work properly");
      }
    }
    else if (uVar1 == 0) {
      setgid(__gid);
      setuid(_Var4);
    }
  }
  DAT_004bdd54 = (*(code *)(&PTR_FUN_00487180)[(int)param_1])(iVar2,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_004084a0();
}


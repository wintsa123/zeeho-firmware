// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: add_name_to_object.isra.4
// address: 0x104cc0
// body: available
// range: 0x104cc0-0x104dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104d88 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104da8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void add_name_to_object_isra_4(undefined8 *param_1,char *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    sVar3 = strlen(param_2);
    pvVar5 = malloc(sVar3 + 0x19);
    if (pvVar5 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("lastp != NULL","dl-load.c",0x1a1,"add_name_to_object");
    }
  }
  else {
    do {
      puVar2 = param_1;
      iVar1 = strcmp(param_2,(char *)*puVar2);
      if (iVar1 == 0) {
        return;
      }
      param_1 = (undefined8 *)puVar2[1];
    } while ((undefined8 *)puVar2[1] != (undefined8 *)0x0);
    sVar3 = strlen(param_2);
    puVar4 = malloc(sVar3 + 0x19);
    if (puVar4 != (undefined8 *)0x0) {
      pvVar5 = memcpy(puVar4 + 3,param_2,sVar3 + 1);
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      puVar2[1] = puVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0xc,param_2,0,"cannot allocate name record");
}


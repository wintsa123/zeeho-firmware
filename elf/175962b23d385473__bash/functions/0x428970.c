// 功能：功能未能确认；可见对 xmalloc、strlen 的调用。
// rea decompile_all
// name: make_redirection
// address: 0x428970
// body: available
// range: 0x428970-0x428a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x428a90 to 0x4362f0 programming_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * make_redirection(undefined8 param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  size_t sVar4;
  char *__s;
  long local_8;
  
  puVar3 = (undefined8 *)xmalloc(0x30);
  *puVar3 = 0;
  puVar3[1] = param_1;
  *(undefined4 *)(puVar3 + 2) = param_4;
  *(undefined4 *)((long)puVar3 + 0x14) = 0;
  *(int *)(puVar3 + 3) = param_2;
  puVar3[4] = param_3;
  puVar3[5] = 0;
  switch(param_2) {
  case 0:
  case 10:
  case 0xc:
    uVar1 = 0x241;
    break;
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    goto switchD_004289cc_caseD_1;
  case 3:
  case 0x13:
    uVar1 = 0x441;
    break;
  case 0xb:
    uVar1 = 0x42;
    break;
  case 0xd:
  case 0xe:
    __s = (char *)*param_3;
    sVar4 = strlen(__s);
    iVar2 = (int)sVar4 + -1;
    if (__s[iVar2] != '-') {
      return puVar3;
    }
    __s[iVar2] = '\0';
    iVar2 = all_digits(*param_3);
    if (((iVar2 == 0) || (iVar2 = legal_number(*param_3,&local_8), iVar2 == 0)) ||
       (local_8 != (int)local_8)) {
      *(uint *)(puVar3 + 3) = (param_2 != 0xd) + 0x11;
      return puVar3;
    }
    dispose_word(param_3);
    *(uint *)(puVar3 + 3) = (param_2 != 0xd) + 0xf;
    *(int *)(puVar3 + 4) = (int)local_8;
    return puVar3;
  default:
                    /* WARNING: Subroutine does not return */
    programming_error("make_redirection: redirection instruction `%d\' out of range",param_2);
  }
  *(undefined4 *)((long)puVar3 + 0x14) = uVar1;
switchD_004289cc_caseD_1:
  return puVar3;
}


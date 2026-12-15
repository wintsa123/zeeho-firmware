// 功能：功能未能确认；可见对 strchr、_dl_dst_count 的调用。
// rea decompile_all
// name: expand_dynamic_string_token
// address: 0x106d38
// body: available
// range: 0x106d38-0x106e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106d74 to 0x1169f0 strdup (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x106e04 to 0x106af0 _dl_dst_substitute (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x106e70 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void expand_dynamic_string_token(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  void *pvVar6;
  
  pcVar2 = strchr(param_2,0x24);
  if ((pcVar2 == (char *)0x0) || (lVar3 = _dl_dst_count(pcVar2,param_3), lVar3 == 0)) {
    strdup(param_2);
    return;
  }
  sVar4 = strlen(param_2);
  pcVar2 = (char *)param_1[0x67];
  if (pcVar2 == (char *)0x0) {
    if (*(char *)param_1[1] != '\0' && param_1 != &DAT_0012ca50) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-load.c",0x17c,
                    "expand_dynamic_string_token");
    }
    pcVar2 = (char *)_dl_get_origin();
    param_1[0x67] = pcVar2;
    if ((char *)0xfffffffffffffffc < pcVar2 + -1 && pcVar2 != (char *)0xfffffffffffffffe)
    goto LAB_00106e38;
  }
  else if (pcVar2 == (char *)0xffffffffffffffff) {
LAB_00106e38:
    uVar5 = 0;
    goto LAB_00106db8;
  }
  uVar5 = strlen(pcVar2);
LAB_00106db8:
  uVar1 = DAT_0012bcd8;
  if (DAT_0012bcd8 < uVar5) {
    uVar1 = uVar5;
  }
  if (4 < uVar1) {
    sVar4 = sVar4 + (uVar1 - 4) * lVar3;
  }
  pvVar6 = malloc(sVar4 + 1);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  _dl_dst_substitute(param_1,param_2,pvVar6,param_3);
  return;
}


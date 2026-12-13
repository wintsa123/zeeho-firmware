// 功能：功能未能确认；可见对 strerror、fuse_chan_send 的调用。
// rea decompile_all
// name: FUN_001119cc
// address: 0x1119cc
// body: available
// range: 0x1119cc-0x111ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111a58 to 0x108670 fuse_chan_send (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001119cc(int param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint param3;
  FILE *param0;
  char *param4;
  ulong uVar1;
  uint param3_00;
  long lVar2;
  uint *puVar3;
  ulonglong param2;
  
  puVar3 = (uint *)*param_3;
  lVar2 = 0;
  for (uVar1 = 0; uVar1 < (ulong)(long)param_4; uVar1 = uVar1 + 1) {
    lVar2 = lVar2 + param_3[uVar1 * 2 + 1];
  }
  param3_00 = (uint)lVar2;
  *puVar3 = param3_00;
  param0 = _stderr;
  if (param_1 != 0) {
    param2 = *(ulonglong *)(puVar3 + 2);
    param3 = puVar3[1];
    if (param2 == 0) {
      fprintf(_stderr,"NOTIFY: code=%d length=%u\n",param3,param3_00);
    }
    else if (param3 == 0) {
      fprintf(_stderr,"   unique: %llu, success, outsize: %i\n",param2,param3_00);
    }
    else {
      param4 = strerror(-param3);
      fprintf(param0,"   unique: %llu, error: %i (%s), outsize: %i\n",param2,param3,param4,*puVar3);
    }
  }
  fuse_chan_send(param_2,param_3,(long)param_4);
  return;
}


// 功能：功能未能确认；可见对 StringBuffer_append、Statistics_initialized 的调用。
// rea decompile_all
// name: FUN_0043415c
// address: 0x43415c
// body: available
// range: 0x43415c-0x434223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x434220 to 0x446df4 StringBuffer_append (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043415c(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = param_3 + 0x28;
  StringBuffer_append(param_1,&DAT_00488cf8,param_2);
  cVar2 = Statistics_initialized(lVar1);
  if (cVar2 != '\0') {
    uVar4 = Statistics_deltaNormalize(lVar1);
    uVar3 = Statistics_raw(lVar1);
    StringBuffer_append(uVar4,param_1,"<bytes><count>%.0lf</count><total>%lu</total></bytes>",uVar3)
    ;
  }
  cVar2 = Statistics_initialized(param_3);
  if (cVar2 != '\0') {
    uVar4 = Statistics_deltaNormalize(param_3);
    uVar3 = Statistics_raw(param_3);
    StringBuffer_append(uVar4,param_1,
                        "<operations><count>%.0lf</count><total>%lu</total></operations>",uVar3);
  }
  StringBuffer_append(param_1,"</%s>",param_2);
  return;
}


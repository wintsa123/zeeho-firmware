// 功能：功能未能确认；可见对 ASN1_INTEGER_cmp 的调用。
// rea decompile_all
// name: FUN_00286358
// address: 0x286358
// body: available
// range: 0x286358-0x2863db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28638c to 0x17c84c ASN1_INTEGER_cmp (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00286358(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  ASN1_INTEGER *x;
  ASN1_INTEGER *y;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  y = *(ASN1_INTEGER **)(piVar2 + 2);
  x = *(ASN1_INTEGER **)(piVar3 + 2);
  if (*piVar3 == 0) {
    if (*piVar2 != 0) {
      y = *(ASN1_INTEGER **)y;
    }
  }
  else {
    x = *(ASN1_INTEGER **)x;
    if ((*piVar3 == 1) && (*piVar2 == 1)) {
      iVar1 = ASN1_INTEGER_cmp(x,*(ASN1_INTEGER **)y);
      if (iVar1 != 0) {
        return iVar1;
      }
      y = *(ASN1_INTEGER **)(*(long *)(piVar2 + 2) + 8);
      x = *(ASN1_INTEGER **)(*(long *)(piVar3 + 2) + 8);
    }
  }
  iVar1 = ASN1_INTEGER_cmp(x,y);
  return iVar1;
}


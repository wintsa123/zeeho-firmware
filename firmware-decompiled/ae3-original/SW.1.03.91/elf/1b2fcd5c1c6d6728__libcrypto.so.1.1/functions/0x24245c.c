// 功能：功能未能确认；可见对 ASN1_TYPE_unpack_sequence、OBJ_obj2nid 的调用。
// rea decompile_all
// name: FUN_0024245c
// address: 0x24245c
// body: available
// range: 0x24245c-0x2424e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0024245c(undefined8 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  PBEPARAM *a;
  long lVar2;
  
  a = (PBEPARAM *)ASN1_TYPE_unpack_sequence(PBEPARAM_it,param_1[1]);
  if (a != (PBEPARAM *)0x0) {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
    *param_2 = iVar1;
    lVar2 = ASN1_INTEGER_get(a->iter);
    *param_3 = (int)lVar2;
    *param_4 = a->salt->length;
    PBEPARAM_free(a);
  }
  return a != (PBEPARAM *)0x0;
}


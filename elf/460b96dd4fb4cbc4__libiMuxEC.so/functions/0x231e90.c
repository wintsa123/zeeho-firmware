// 功能：功能未能确认；可见对 ERR_put_error、ec_GFp_simple_point2oct 的调用。
// rea decompile_all
// name: EC_POINT_point2oct
// address: 0x231e90
// body: available
// range: 0x231e90-0x231f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x231f38 to 0x194dc0 ec_GF2m_simple_point2oct (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x231f60 to 0x18f670 ec_GFp_simple_point2oct (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t EC_POINT_point2oct(EC_GROUP *group,EC_POINT *p,point_conversion_form_t form,uchar *buf,
                         size_t len,BN_CTX *ctx)

{
  size_t sVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)group;
  if (*(code **)(puVar2 + 0x26) == (code *)0x0) {
    if ((*puVar2 & 1) == 0) {
      ERR_put_error(0x10,0x7b,0x42,"ec_oct.c",0x8d);
      return 0;
    }
    if (puVar2 == *(uint **)p) goto LAB_00231f10;
  }
  else if (puVar2 == *(uint **)p) {
    if ((*puVar2 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00231ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      sVar1 = (**(code **)(puVar2 + 0x26))();
      return sVar1;
    }
LAB_00231f10:
    if (puVar2[1] == 0x196) {
      sVar1 = ec_GFp_simple_point2oct(group,p,form,buf,len,ctx);
      return sVar1;
    }
    sVar1 = ec_GF2m_simple_point2oct();
    return sVar1;
  }
  ERR_put_error(0x10,0x7b,0x65,"ec_oct.c",0x91);
  return 0;
}


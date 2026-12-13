// 功能：功能未能确认；可见对 ERR_put_error、ec_GFp_simple_set_compressed_coordinates 的调用。
// rea decompile_all
// name: EC_POINT_set_compressed_coordinates_GFp
// address: 0x231cf0
// body: available
// range: 0x231cf0-0x231dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x231d90 to 0x191f20 ec_GF2m_simple_set_compressed_coordinates (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x231db8 to 0x190350 ec_GFp_simple_set_compressed_coordinates (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_POINT_set_compressed_coordinates_GFp
              (EC_GROUP *group,EC_POINT *p,BIGNUM *x,int y_bit,BN_CTX *ctx)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)group;
  if (*(code **)(puVar2 + 0x24) == (code *)0x0) {
    if ((*puVar2 & 1) == 0) {
      ERR_put_error(0x10,0x7d,0x42,"ec_oct.c",0x4e);
      return 0;
    }
    if (puVar2 == *(uint **)p) goto LAB_00231d6c;
  }
  else if (puVar2 == *(uint **)p) {
    if ((*puVar2 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00231d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(puVar2 + 0x24))();
      return iVar1;
    }
LAB_00231d6c:
    if (puVar2[1] == 0x196) {
      iVar1 = ec_GFp_simple_set_compressed_coordinates(group,p,x,y_bit,ctx);
      return iVar1;
    }
    iVar1 = ec_GF2m_simple_set_compressed_coordinates();
    return iVar1;
  }
  ERR_put_error(0x10,0x7d,0x65,"ec_oct.c",0x53);
  return 0;
}


// 功能：功能未能确认；可见对 ENGINE_new、ENGINE_set_id 的调用。
// rea decompile_all
// name: FUN_00211764
// address: 0x211764
// body: available
// range: 0x211764-0x21188b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x211798 to 0x21071c ENGINE_free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21187c to 0x213960 ERR_clear_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00211764(void)

{
  int iVar1;
  uint uVar2;
  ENGINE *e;
  RSA_METHOD *rsa_meth;
  DSA_METHOD *dsa_meth;
  undefined8 uVar3;
  DH_METHOD *dh_meth;
  RAND_METHOD *rand_meth;
  ulong extraout_x0;
  
  e = ENGINE_new();
  if (e == (ENGINE *)0x0) {
    return 0;
  }
  iVar1 = ENGINE_set_id(e,"openssl");
  if (((iVar1 != 0) && (iVar1 = ENGINE_set_name(e,"Software engine support"), iVar1 != 0)) &&
     (iVar1 = ENGINE_set_destroy_function(e,FUN_00211560), iVar1 != 0)) {
    rsa_meth = RSA_get_default_method();
    iVar1 = ENGINE_set_RSA(e,rsa_meth);
    if (iVar1 != 0) {
      dsa_meth = DSA_get_default_method();
      iVar1 = ENGINE_set_DSA(e,dsa_meth);
      if (iVar1 != 0) {
        uVar3 = EC_KEY_OpenSSL();
        iVar1 = ENGINE_set_EC(e,uVar3);
        if (iVar1 != 0) {
          dh_meth = DH_get_default_method();
          iVar1 = ENGINE_set_DH(e,dh_meth);
          if (iVar1 != 0) {
            rand_meth = (RAND_METHOD *)RAND_OpenSSL();
            iVar1 = ENGINE_set_RAND(e,rand_meth);
            if (((iVar1 != 0) && (iVar1 = ENGINE_set_ciphers(e,FUN_00211688), iVar1 != 0)) &&
               ((iVar1 = ENGINE_set_digests(e,FUN_002112e8), iVar1 != 0 &&
                (iVar1 = ENGINE_set_load_privkey_function(e,FUN_002111a8), iVar1 != 0)))) {
              ENGINE_add(e);
              ENGINE_free(e);
              ERR_clear_error();
              return extraout_x0;
            }
          }
        }
      }
    }
  }
  uVar2 = ENGINE_free(e);
  return (ulong)uVar2;
}


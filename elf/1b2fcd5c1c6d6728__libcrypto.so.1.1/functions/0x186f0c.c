// 功能：功能未能确认；可见对 EVP_PKEY_id、EVP_PKEY_get0_DSA 的调用。
// rea decompile_all
// name: i2d_PublicKey
// address: 0x186f0c
// body: available
// range: 0x186f0c-0x186faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186f50 to 0x24feb4 i2d_RSAPublicKey (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x186f68 to 0x1ca2b4 i2d_DSAPublicKey (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x186f80 to 0x1d9b18 i2o_ECPublicKey (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_PublicKey(EVP_PKEY *a,uchar **pp)

{
  int iVar1;
  RSA *a_00;
  DSA *a_01;
  EC_KEY *key;
  
  iVar1 = EVP_PKEY_id(a);
  if (iVar1 == 0x74) {
    a_01 = (DSA *)EVP_PKEY_get0_DSA(a);
    iVar1 = i2d_DSAPublicKey(a_01,pp);
    return iVar1;
  }
  if (iVar1 == 0x198) {
    key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(a);
    iVar1 = i2o_ECPublicKey(key,pp);
    return iVar1;
  }
  if (iVar1 == 6) {
    a_00 = (RSA *)EVP_PKEY_get0_RSA(a);
    iVar1 = i2d_RSAPublicKey(a_00,pp);
    return iVar1;
  }
  ERR_put_error(0xd,0xa4,0xa7,"crypto/asn1/i2d_pu.c",0x23);
  return -1;
}


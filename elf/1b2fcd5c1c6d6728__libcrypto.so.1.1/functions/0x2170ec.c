// 功能：功能未能确认；可见对 EVP_md4、EVP_add_digest 的调用。
// rea decompile_all
// name: FUN_002170ec
// address: 0x2170ec
// body: available
// range: 0x2170ec-0x217227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x217224 to 0x223acc EVP_add_digest (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002170ec(void)

{
  int iVar1;
  EVP_MD *pEVar2;
  
  pEVar2 = EVP_md4();
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_md5();
  EVP_add_digest(pEVar2);
  iVar1 = OBJ_NAME_add("ssl3-md5",0x8001,"MD5");
  pEVar2 = (EVP_MD *)EVP_md5_sha1(iVar1);
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_sha1();
  EVP_add_digest(pEVar2);
  OBJ_NAME_add("ssl3-sha1",0x8001,"SHA1");
  iVar1 = OBJ_NAME_add("RSA-SHA1-2",0x8001,"RSA-SHA1");
  pEVar2 = (EVP_MD *)EVP_mdc2(iVar1);
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_ripemd160();
  EVP_add_digest(pEVar2);
  OBJ_NAME_add("ripemd",0x8001,"RIPEMD160");
  OBJ_NAME_add("rmd160",0x8001,"RIPEMD160");
  pEVar2 = EVP_sha224();
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_sha256();
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_sha384();
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_sha512();
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sha512_224(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sha512_256(iVar1);
  EVP_add_digest(pEVar2);
  pEVar2 = EVP_whirlpool();
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sm3(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_blake2b512(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_blake2s256(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sha3_224(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sha3_256(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sha3_384(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_sha3_512(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_shake128(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  pEVar2 = (EVP_MD *)EVP_shake256(iVar1);
  iVar1 = EVP_add_digest(pEVar2);
  return iVar1;
}


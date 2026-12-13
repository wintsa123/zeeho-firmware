// 功能：功能未能确认；可见对 PKCS8_pkey_get0、X509_ALGOR_get0 的调用。
// rea decompile_all
// name: FUN_001d7d04
// address: 0x1d7d04
// body: available
// range: 0x1d7d04-0x1d7ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d7d04(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  int iVar1;
  EC_KEY *pEVar2;
  int line;
  int local_28;
  int local_24;
  uchar *local_20;
  void *local_18;
  EC_KEY *local_10;
  X509_ALGOR *local_8;
  
  local_20 = (uchar *)0x0;
  local_10 = (EC_KEY *)0x0;
  iVar1 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&local_20,&local_24,&local_8,param_2);
  if (iVar1 != 0) {
    X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_28,&local_18,local_8);
    local_10 = (EC_KEY *)FUN_001d6f44(local_28,local_18);
    if (local_10 == (EC_KEY *)0x0) {
      line = 0xd4;
      iVar1 = 0x10;
    }
    else {
      pEVar2 = d2i_ECPrivateKey(&local_10,&local_20,(long)local_24);
      if (pEVar2 != (EC_KEY *)0x0) {
        EVP_PKEY_assign(param_1,0x198,local_10);
        return 1;
      }
      line = 0xcc;
      iVar1 = 0x8e;
    }
    ERR_put_error(0x10,0xd5,iVar1,"crypto/ec/ec_ameth.c",line);
    EC_KEY_free(local_10);
  }
  return 0;
}


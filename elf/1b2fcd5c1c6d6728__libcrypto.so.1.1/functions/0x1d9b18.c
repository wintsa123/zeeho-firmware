// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_point2oct 的调用。
// rea decompile_all
// name: i2o_ECPublicKey
// address: 0x1d9b18
// body: available
// range: 0x1d9b18-0x1d9c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2o_ECPublicKey(EC_KEY *key,uchar **out)

{
  size_t len;
  uchar *puVar1;
  size_t sVar2;
  int iVar3;
  int line;
  bool bVar4;
  
  if (key == (EC_KEY *)0x0) {
    line = 0x454;
    iVar3 = 0x43;
LAB_001d9b3c:
    ERR_put_error(0x10,0x97,iVar3,"crypto/ec/ec_asn1.c",line);
  }
  else {
    len = EC_POINT_point2oct(*(EC_GROUP **)(key + 0x18),*(EC_POINT **)(key + 0x20),
                             *(point_conversion_form_t *)(key + 0x34),(uchar *)0x0,0,(BN_CTX *)0x0);
    iVar3 = (int)len;
    if (!(out != (uchar **)0x0 && len != 0)) goto LAB_001d9b4c;
    if (*out == (uchar *)0x0) {
      puVar1 = CRYPTO_malloc(iVar3,"crypto/ec/ec_asn1.c",0x460);
      *out = puVar1;
      if (puVar1 == (uchar *)0x0) {
        line = 0x461;
        iVar3 = 0x41;
        goto LAB_001d9b3c;
      }
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    sVar2 = EC_POINT_point2oct(*(EC_GROUP **)(key + 0x18),*(EC_POINT **)(key + 0x20),
                               *(point_conversion_form_t *)(key + 0x34),*out,len,(BN_CTX *)0x0);
    if (sVar2 != 0) {
      if (!bVar4) {
        *out = *out + len;
      }
      goto LAB_001d9b4c;
    }
    ERR_put_error(0x10,0x97,0x10,"crypto/ec/ec_asn1.c",0x468);
    if (!bVar4) {
      return 0;
    }
    CRYPTO_free(*out);
    *out = (uchar *)0x0;
  }
  iVar3 = 0;
LAB_001d9b4c:
  return iVar3;
}


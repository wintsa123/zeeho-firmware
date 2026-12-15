// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_point2oct 的调用。
// rea decompile_all
// name: i2o_ECPublicKey
// address: 0x29fba0
// body: available
// range: 0x29fba0-0x29fd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2o_ECPublicKey(EC_KEY *key,uchar **out)

{
  size_t sVar1;
  size_t sVar2;
  uchar *buf;
  int num;
  
  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0x97,0x43,"ec_asn1.c",0x565);
    return 0;
  }
  sVar1 = EC_POINT_point2oct(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10),
                             *(point_conversion_form_t *)(key + 0x24),(uchar *)0x0,0,(BN_CTX *)0x0);
  num = (int)sVar1;
  if (out != (uchar **)0x0 && sVar1 != 0) {
    if (*out == (uchar *)0x0) {
      buf = CRYPTO_malloc(num,"ec_asn1.c",0x571);
      *out = buf;
      if (buf == (uchar *)0x0) {
        num = 0;
        ERR_put_error(0x10,0x97,0x41,"ec_asn1.c",0x572);
      }
      else {
        sVar1 = EC_POINT_point2oct(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10),
                                   *(point_conversion_form_t *)(key + 0x24),buf,sVar1,(BN_CTX *)0x0)
        ;
        if (sVar1 == 0) {
          ERR_put_error(0x10,0x97,0x10,"ec_asn1.c",0x579);
          num = 0;
          CRYPTO_free(*out);
          *out = (uchar *)0x0;
        }
      }
    }
    else {
      sVar2 = EC_POINT_point2oct(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10),
                                 *(point_conversion_form_t *)(key + 0x24),*out,sVar1,(BN_CTX *)0x0);
      if (sVar2 != 0) {
        *out = *out + sVar1;
        return num;
      }
      num = 0;
      ERR_put_error(0x10,0x97,0x10,"ec_asn1.c",0x579);
    }
  }
  return num;
}


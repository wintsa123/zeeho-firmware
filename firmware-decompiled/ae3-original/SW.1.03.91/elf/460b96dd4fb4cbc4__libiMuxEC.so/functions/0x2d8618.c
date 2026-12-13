// 功能：功能未能确认；可见对 i2d_ASN1_OCTET_STRING、RSA_size 的调用。
// rea decompile_all
// name: RSA_sign_ASN1_OCTET_STRING
// address: 0x2d8618
// body: available
// range: 0x2d8618-0x2d877b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_sign_ASN1_OCTET_STRING(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int flen;
  int iVar1;
  uint uVar2;
  uchar *from;
  uchar *local_20;
  ASN1_OCTET_STRING local_18;
  
  local_18.type = 4;
  local_18.length = m_length;
  local_18.data = m;
  flen = i2d_ASN1_OCTET_STRING(&local_18,(uchar **)0x0);
  iVar1 = RSA_size(rsa);
  if (iVar1 + -10 <= flen) {
    ERR_put_error(4,0x76,0x70,"rsa_saos.c",0x53);
    return 0;
  }
  from = CRYPTO_malloc(iVar1 + 1U,"rsa_saos.c",0x56);
  if (from == (uchar *)0x0) {
    ERR_put_error(4,0x76,0x41,"rsa_saos.c",0x58);
    return 0;
  }
  local_20 = from;
  i2d_ASN1_OCTET_STRING(&local_18,&local_20);
  uVar2 = RSA_private_encrypt(flen,from,sigret,rsa,1);
  if (0 < (int)uVar2) {
    *siglen = uVar2;
  }
  OPENSSL_cleanse(from,(ulong)(iVar1 + 1U));
  CRYPTO_free(from);
  return (int)(0 < (int)uVar2);
}


// 功能：功能未能确认；可见对 ASN1_INTEGER_set、X509_ALGOR_set0 的调用。
// rea decompile_all
// name: PKCS8_pkey_set0
// address: 0x259110
// body: available
// range: 0x259110-0x259213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS8_pkey_set0(PKCS8_PRIV_KEY_INFO *priv,ASN1_OBJECT *aobj,int version,int ptype,void *pval,
                   uchar *penc,int penclen)

{
  int iVar1;
  int iVar2;
  ASN1_OCTET_STRING *value;
  ASN1_TYPE *a;
  
  if ((version < 0) || (iVar2 = ASN1_INTEGER_set(priv->version,(long)version), iVar2 != 0)) {
    if (penc == (uchar *)0x0) {
      iVar2 = X509_ALGOR_set0(priv->pkeyalg,aobj,ptype,pval);
      return (int)(iVar2 != 0);
    }
    value = ASN1_OCTET_STRING_new();
    if (value != (ASN1_OCTET_STRING *)0x0) {
      iVar1 = priv->broken;
      a = priv->pkey;
      value->length = penclen;
      value->data = penc;
      iVar2 = 0x10;
      if (iVar1 != 1) {
        iVar2 = 4;
      }
      ASN1_TYPE_set(a,iVar2,value);
      iVar2 = X509_ALGOR_set0(priv->pkeyalg,aobj,ptype,pval);
      if (iVar2 == 0) {
        value->data = (uchar *)0x0;
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


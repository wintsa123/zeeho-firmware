// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、X509_PURPOSE_get_by_id 的调用。
// rea decompile_all
// name: X509_STORE_CTX_purpose_inherit
// address: 0x25ffb8
// body: available
// range: 0x25ffb8-0x2600fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_STORE_CTX_purpose_inherit(X509_STORE_CTX *ctx,int def_purpose,int purpose,int trust)

{
  int iVar1;
  X509_PURPOSE *pXVar2;
  X509_VERIFY_PARAM *pXVar3;
  int line;
  
  if (purpose == 0) {
    if (def_purpose == 0) {
      if (trust == 0) {
        return 1;
      }
      iVar1 = X509_TRUST_get_by_id(trust);
      if (iVar1 == -1) goto LAB_002600b4;
      pXVar3 = ctx->param;
      goto LAB_00260050;
    }
    purpose = def_purpose;
  }
  else {
  }
  iVar1 = X509_PURPOSE_get_by_id(purpose);
  line = 0x8fc;
  if (iVar1 == -1) {
LAB_0026008c:
    ERR_put_error(0xb,0x86,0x79,"x509_vfy.c",line);
    return 0;
  }
  pXVar2 = X509_PURPOSE_get0(iVar1);
  if (pXVar2->trust == -1) {
    iVar1 = X509_PURPOSE_get_by_id(def_purpose);
    if (iVar1 == -1) {
      line = 0x904;
      goto LAB_0026008c;
    }
    pXVar2 = X509_PURPOSE_get0(iVar1);
  }
  if ((trust == 0) && (trust = pXVar2->trust, trust == 0)) {
    if (ctx->param->purpose == 0) {
      ctx->param->purpose = purpose;
      return 1;
    }
    return 1;
  }
  iVar1 = X509_TRUST_get_by_id(trust);
  if (iVar1 == -1) {
LAB_002600b4:
    ERR_put_error(0xb,0x86,0x78,"x509_vfy.c",0x911);
    return 0;
  }
  pXVar3 = ctx->param;
  if (pXVar3->purpose == 0) {
    pXVar3->purpose = purpose;
  }
LAB_00260050:
  if (pXVar3->trust == 0) {
    pXVar3->trust = trust;
  }
  return 1;
}


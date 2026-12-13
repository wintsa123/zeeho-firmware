// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、ERR_put_error 的调用。
// rea decompile_all
// name: X509_STORE_CTX_purpose_inherit
// address: 0x27c104
// body: available
// range: 0x27c104-0x27c227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_STORE_CTX_purpose_inherit(X509_STORE_CTX *ctx,int def_purpose,int purpose,int trust)

{
  int iVar1;
  X509_PURPOSE *pXVar2;
  int line;
  
  if (purpose == 0) {
    if (def_purpose != 0) {
      purpose = def_purpose;
      goto LAB_0027c134;
    }
    if (trust == 0) {
      return 1;
    }
LAB_0027c1c8:
    iVar1 = X509_TRUST_get_by_id(trust);
    if (iVar1 == -1) {
      line = 0x877;
      iVar1 = 0x78;
LAB_0027c154:
      ERR_put_error(0xb,0x86,iVar1,"crypto/x509/x509_vfy.c",line);
      return 0;
    }
    if (purpose == 0) goto LAB_0027c20c;
  }
  else {
LAB_0027c134:
    iVar1 = X509_PURPOSE_get_by_id(purpose);
    if (iVar1 == -1) {
      line = 0x85d;
      iVar1 = 0x79;
      goto LAB_0027c154;
    }
    pXVar2 = X509_PURPOSE_get0(iVar1);
    if (pXVar2->trust == 0) {
      iVar1 = X509_PURPOSE_get_by_id(def_purpose);
      if (iVar1 == -1) {
        ERR_put_error(0xb,0x86,0x79,"crypto/x509/x509_vfy.c",0x86a);
        return 0;
      }
      pXVar2 = X509_PURPOSE_get0(iVar1);
    }
    if ((trust != 0) || (trust = pXVar2->trust, trust != 0)) goto LAB_0027c1c8;
  }
  if (ctx->crls[1].stack.num == 0) {
    ctx->crls[1].stack.num = purpose;
  }
  if (trust == 0) {
    return 1;
  }
LAB_0027c20c:
  if (*(int *)&ctx->crls[1].stack.field_0x4 == 0) {
    *(int *)&ctx->crls[1].stack.field_0x4 = trust;
  }
  return 1;
}


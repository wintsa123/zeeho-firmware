// 功能：功能未能确认；可见对 X509_REQ_new、ERR_put_error 的调用。
// rea decompile_all
// name: X509_to_X509_REQ
// address: 0x277a40
// body: available
// range: 0x277a40-0x277b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_REQ * X509_to_X509_REQ(X509 *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;
  X509_REQ *req;
  void *pvVar2;
  undefined1 *puVar3;
  X509_NAME *name;
  EVP_PKEY *pkey_00;
  undefined4 *puVar4;
  
  req = X509_REQ_new();
  if (req == (X509_REQ *)0x0) {
    ERR_put_error(0xb,0x7e,0x41,"crypto/x509/x509_req.c",0x1f);
  }
  else {
    puVar4 = *(undefined4 **)&req->references;
    *puVar4 = 1;
    pvVar2 = CRYPTO_malloc(1,"crypto/x509/x509_req.c",0x26);
    *(void **)(puVar4 + 2) = pvVar2;
    puVar3 = *(undefined1 **)(*(long *)&req->references + 8);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      name = X509_get_subject_name(x);
      iVar1 = X509_REQ_set_subject_name(req,name);
      if (((iVar1 != 0) && (pkey_00 = (EVP_PKEY *)X509_get0_pubkey(x), pkey_00 != (EVP_PKEY *)0x0))
         && (iVar1 = X509_REQ_set_pubkey(req,pkey_00), iVar1 != 0)) {
        if (pkey == (EVP_PKEY *)0x0) {
          return req;
        }
        iVar1 = X509_REQ_sign(req,pkey,md);
        if (iVar1 != 0) {
          return req;
        }
      }
    }
  }
  X509_REQ_free(req);
  return (X509_REQ *)0x0;
}


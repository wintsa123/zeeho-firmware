// 功能：功能未能确认；可见对 CMS_get0_type、OBJ_obj2nid 的调用。
// rea decompile_all
// name: CMS_EncryptedData_decrypt
// address: 0x1b79b8
// body: available
// range: 0x1b79b8-0x1b7a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_EncryptedData_decrypt
              (CMS_ContentInfo *cms,uchar *key,size_t keylen,BIO *dcont,BIO *out,uint flags)

{
  int iVar1;
  ASN1_OBJECT *o;
  BIO *pBVar2;
  
  o = CMS_get0_type(cms);
  iVar1 = OBJ_obj2nid(o);
  if (iVar1 == 0x1a) {
    if ((((dcont != (BIO *)0x0) || (iVar1 = FUN_001b77b8(cms), iVar1 != 0)) &&
        (iVar1 = CMS_EncryptedData_set1_key(cms,(EVP_CIPHER *)0x0,key,keylen), 0 < iVar1)) &&
       (pBVar2 = CMS_dataInit(cms,dcont), pBVar2 != (BIO *)0x0)) {
      iVar1 = FUN_001b7684(out,pBVar2,flags);
      FUN_001b7800(pBVar2,dcont);
      return iVar1;
    }
  }
  else {
    ERR_put_error(0x2e,0x79,0x91,"crypto/cms/cms_smime.c",0xb8);
  }
  return 0;
}


// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: CMS_dataInit
// address: 0x1b4b60
// body: available
// range: 0x1b4b60-0x1b4c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b4c3c to 0x194480 BIO_push (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * CMS_dataInit(CMS_ContentInfo *cms,BIO *icont)

{
  int iVar1;
  BIO *pBVar2;
  BIO *b;
  int line;
  
  if (icont == (BIO *)0x0) {
    pBVar2 = (BIO *)FUN_001b4b10();
    if (pBVar2 != (BIO *)0x0) goto LAB_001b4bc0;
    line = 0x40;
    iVar1 = 0x7f;
LAB_001b4b98:
    ERR_put_error(0x2e,0x6f,iVar1,"crypto/cms/cms_lib.c",line);
  }
  else {
    pBVar2 = icont;
LAB_001b4bc0:
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    if (iVar1 == 0x17) {
      b = (BIO *)FUN_001b31b8(cms);
    }
    else if (iVar1 < 0x18) {
      if (iVar1 == 0x15) {
        return pBVar2;
      }
      if (iVar1 != 0x16) {
LAB_001b4be4:
        line = 0x5e;
        iVar1 = 0x9c;
        goto LAB_001b4b98;
      }
      b = (BIO *)FUN_001b6aa4(cms);
    }
    else if (iVar1 == 0x1a) {
      b = (BIO *)FUN_001b2430(cms);
    }
    else if (iVar1 == 0x312) {
      b = (BIO *)FUN_001b1d24(cms);
    }
    else {
      if (iVar1 != 0x19) goto LAB_001b4be4;
      b = (BIO *)FUN_001b1e3c(cms);
    }
    if (b != (BIO *)0x0) {
      pBVar2 = BIO_push(b,pBVar2);
      return pBVar2;
    }
    if (icont == (BIO *)0x0) {
      BIO_free(pBVar2);
    }
  }
  return (BIO *)0x0;
}


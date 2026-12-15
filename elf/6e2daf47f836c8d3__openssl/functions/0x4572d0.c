// 功能：功能未能确认；可见对 X509_STORE_CTX_get_current_cert、X509_STORE_CTX_get_error 的调用。
// rea decompile_all
// name: FUN_004572d0
// address: 0x4572d0
// body: available
// range: 0x4572d0-0x457593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004572d0(uint param_1,X509_STORE_CTX *param_2)

{
  bool bVar1;
  int param2;
  int param2_00;
  X509 *a;
  X509_NAME *pXVar2;
  ulong uVar3;
  ASN1_TIME *a_00;
  char *pcVar4;
  BIO *pBVar5;
  
  a = X509_STORE_CTX_get_current_cert(param_2);
  param2 = X509_STORE_CTX_get_error(param_2);
  param2_00 = X509_STORE_CTX_get_error_depth(param_2);
  if ((DAT_004947ec == 0) || (param_1 == 0)) {
    BIO_printf(bio_err,"depth=%d ",param2_00);
    pBVar5 = bio_err;
    if (a == (X509 *)0x0) {
      pcVar4 = "<no cert>\n";
    }
    else {
      pXVar2 = X509_get_subject_name(a);
      uVar3 = FUN_00451b54();
      X509_NAME_print_ex(pBVar5,pXVar2,0,uVar3);
      pcVar4 = "\n";
    }
    BIO_puts(bio_err,pcVar4);
    pBVar5 = bio_err;
    if (param_1 != 0) goto LAB_004573d0;
    pcVar4 = X509_verify_cert_error_string((long)param2);
    BIO_printf(pBVar5,"verify error:num=%d:%s\n",param2,pcVar4);
    if (param2_00 <= verify_args) {
      param_1 = (uint)(DAT_004947f4 == 0);
      DAT_004947f0 = param2;
      goto LAB_004573d0;
    }
    DAT_004947f0 = 0x16;
    if (param2 == 10) goto LAB_00457530;
    if (10 < param2) {
      if (param2 == 0xe) goto LAB_00457530;
      if (param2 != 0x2b) {
        bVar1 = param2 == 0xd;
        goto LAB_00457464;
      }
      goto LAB_00457558;
    }
    if (param2 == 2) goto LAB_004574dc;
    bVar1 = param2 == 9;
LAB_00457464:
    if (!bVar1) {
      DAT_004947f0 = 0x16;
      return 0;
    }
LAB_00457468:
    BIO_printf(bio_err,"notBefore=");
    pBVar5 = bio_err;
    a_00 = (ASN1_TIME *)X509_get0_notBefore(a);
  }
  else {
LAB_004573d0:
    if (param2 != 10) {
      if (param2 < 0xb) {
        if (param2 == 2) {
LAB_004574dc:
          BIO_puts(bio_err,"issuer= ");
          pBVar5 = bio_err;
          pXVar2 = X509_get_issuer_name(a);
          uVar3 = FUN_00451b54();
          X509_NAME_print_ex(pBVar5,pXVar2,0,uVar3);
          BIO_puts(bio_err,"\n");
          goto LAB_004573ec;
        }
        bVar1 = param2 == 9;
      }
      else {
        if (param2 == 0xe) goto LAB_00457530;
        if (param2 == 0x2b) {
LAB_00457558:
          if (DAT_004947ec == 0) {
            FUN_00453830(param_2);
          }
          goto LAB_004573ec;
        }
        bVar1 = param2 == 0xd;
      }
      if (!bVar1) goto LAB_004573ec;
      goto LAB_00457468;
    }
LAB_00457530:
    BIO_printf(bio_err,"notAfter=");
    pBVar5 = bio_err;
    a_00 = (ASN1_TIME *)X509_get0_notAfter(a);
  }
  ASN1_TIME_print(pBVar5,a_00);
  BIO_printf(bio_err,"\n");
LAB_004573ec:
  if (param2 == 0 && param_1 == 2) {
    if (DAT_004947ec == 0) {
      FUN_00453830(param_2);
    }
  }
  else if (param_1 == 0) {
    return 0;
  }
  if (DAT_004947ec == 0) {
    BIO_printf(bio_err,"verify return:%d\n",param_1);
  }
  return param_1;
}


// 功能：功能未能确认；可见对 BIO_printf、BIO_free 的调用。
// rea decompile_all
// name: FUN_0042cc00
// address: 0x42cc00
// body: available
// range: 0x42cc00-0x42ce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042cc00(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *param2;
  BIO *bp;
  BIO *bp_00;
  NETSCAPE_CERT_SEQUENCE *x;
  stack_st_X509 *psVar3;
  X509 *pXVar4;
  int iVar5;
  char *param3;
  undefined8 uVar6;
  
  iVar5 = 0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_004624e8);
  param3 = (char *)0x0;
  uVar6 = 0;
  while (iVar1 = FUN_004560c8(), iVar1 != 0) {
    switch(iVar1) {
    case 1:
      iVar5 = 0;
      FUN_00456700(&PTR_DAT_004624e8);
      goto LAB_0042cd24;
    case 2:
      iVar5 = 1;
      break;
    case 3:
      param3 = (char *)FUN_004563e4();
      break;
    case 4:
      uVar6 = FUN_004563e4();
      break;
    case -1:
switchD_0042ccfc_caseD_ffffffff:
      iVar5 = 1;
      BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_0042cd24:
      x = (NETSCAPE_CERT_SEQUENCE *)0x0;
      bp_00 = (BIO *)0x0;
      bp = (BIO *)0x0;
LAB_0042cd30:
      BIO_free(bp);
      BIO_free_all(bp_00);
      NETSCAPE_CERT_SEQUENCE_free(x);
      return iVar5;
    }
  }
  iVar1 = FUN_004566d0();
  if (iVar1 == 0) {
    bp = (BIO *)FUN_004541d8(param3,0x72,0x8005);
    if (bp == (BIO *)0x0) {
      bp_00 = (BIO *)0x0;
    }
    else {
      bp_00 = (BIO *)FUN_004541d8(uVar6,0x77,0x8005);
      if (bp_00 != (BIO *)0x0) {
        if (iVar5 == 0) {
          x = PEM_read_bio_NETSCAPE_CERT_SEQUENCE
                        (bp,(NETSCAPE_CERT_SEQUENCE **)0x0,(undefined1 *)0x0,(void *)0x0);
          if (x == (NETSCAPE_CERT_SEQUENCE *)0x0) {
            BIO_printf(bio_err,"%s: Error reading sequence file %s\n",param2,param3);
            iVar5 = 1;
            ERR_print_errors(bio_err);
          }
          else {
            for (iVar1 = 0; iVar2 = OPENSSL_sk_num(x->certs), iVar1 < iVar2; iVar1 = iVar1 + 1) {
              pXVar4 = (X509 *)OPENSSL_sk_value(x->certs,iVar1);
              FUN_00452508(bp_00,pXVar4);
              PEM_write_bio_X509(bp_00,pXVar4);
            }
          }
        }
        else {
          x = NETSCAPE_CERT_SEQUENCE_new();
          if (x != (NETSCAPE_CERT_SEQUENCE *)0x0) {
            psVar3 = (stack_st_X509 *)OPENSSL_sk_new_null();
            x->certs = psVar3;
            if (psVar3 != (stack_st_X509 *)0x0) {
              while (pXVar4 = PEM_read_bio_X509(bp,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0),
                    pXVar4 != (X509 *)0x0) {
                OPENSSL_sk_push(x->certs,pXVar4);
              }
              iVar1 = OPENSSL_sk_num(x->certs);
              if (iVar1 == 0) {
                BIO_printf(bio_err,"%s: Error reading certs file %s\n",param2,param3);
                ERR_print_errors(bio_err);
              }
              else {
                iVar5 = 0;
                PEM_write_bio_NETSCAPE_CERT_SEQUENCE(bp_00,x);
              }
            }
          }
        }
        goto LAB_0042cd30;
      }
    }
    iVar5 = 1;
    x = (NETSCAPE_CERT_SEQUENCE *)0x0;
    goto LAB_0042cd30;
  }
  goto switchD_0042ccfc_caseD_ffffffff;
}


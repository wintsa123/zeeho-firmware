// 功能：功能未能确认；可见对 d2i_X509_CRL_bio、PEM_read_bio_X509_CRL 的调用。
// rea decompile_all
// name: FUN_00426988
// address: 0x426988
// body: available
// range: 0x426988-0x426daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00426988(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  BIO *bp;
  X509_CRL *a;
  PKCS7 *x;
  PKCS7_SIGNED *pPVar6;
  ASN1_OBJECT *pAVar7;
  stack_st_X509_CRL *psVar8;
  stack_st_X509 *psVar9;
  BIO *pBVar10;
  undefined8 uVar11;
  X509_INFO *a_00;
  int *piVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 uVar15;
  pkcs7_st *ppVar16;
  stack_st_X509_INFO *psVar17;
  undefined8 uVar18;
  int local_8;
  int local_4;
  
  uVar15 = 0;
  lVar14 = 0;
  bVar1 = false;
  local_4 = 0x8005;
  uVar18 = 0;
  local_8 = 0x8005;
  pcVar5 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_0045e778);
switchD_00426b10_caseD_0:
  iVar2 = FUN_004560c8();
  if (iVar2 == 0) {
    iVar2 = FUN_004566d0();
    if (iVar2 == 0) {
      if (!bVar1) {
        bp = (BIO *)FUN_004541d8(uVar15,0x72,local_8);
        if (bp == (BIO *)0x0) {
          pBVar10 = (BIO *)0x0;
          uVar13 = 1;
          a = (X509_CRL *)0x0;
          x = (PKCS7 *)0x0;
          goto LAB_00426b38;
        }
        if (local_8 == 4) {
          a = d2i_X509_CRL_bio(bp,(X509_CRL **)0x0);
LAB_00426a20:
          if (a != (X509_CRL *)0x0) goto LAB_00426a28;
        }
        else if (local_8 == 0x8005) {
          a = PEM_read_bio_X509_CRL(bp,(X509_CRL **)0x0,(undefined1 *)0x0,(void *)0x0);
          goto LAB_00426a20;
        }
        a = (X509_CRL *)0x0;
        x = (PKCS7 *)0x0;
        BIO_printf(bio_err,"unable to load CRL\n");
        ERR_print_errors(bio_err);
        goto LAB_00426c34;
      }
      a = (X509_CRL *)0x0;
      bp = (BIO *)0x0;
LAB_00426a28:
      x = PKCS7_new();
      if ((x == (PKCS7 *)0x0) || (pPVar6 = PKCS7_SIGNED_new(), pPVar6 == (PKCS7_SIGNED *)0x0))
      goto LAB_00426c34;
      pAVar7 = OBJ_nid2obj(0x16);
      ppVar16 = pPVar6->contents;
      x->type = pAVar7;
      (x->d).sign = pPVar6;
      pAVar7 = OBJ_nid2obj(0x15);
      ppVar16->type = pAVar7;
      iVar2 = ASN1_INTEGER_set(pPVar6->version,1);
      if ((iVar2 == 0) ||
         (psVar8 = (stack_st_X509_CRL *)OPENSSL_sk_new_null(), psVar8 == (stack_st_X509_CRL *)0x0))
      goto LAB_00426c34;
      pPVar6->crl = psVar8;
      if (a != (X509_CRL *)0x0) {
        OPENSSL_sk_push(psVar8,a);
      }
      psVar9 = (stack_st_X509 *)OPENSSL_sk_new_null();
      if (psVar9 == (stack_st_X509 *)0x0) goto LAB_00426d54;
      pPVar6->cert = psVar9;
      iVar2 = 0;
      if (lVar14 != 0) goto LAB_00426cd0;
      goto LAB_00426a9c;
    }
    goto switchD_00426b10_caseD_ffffffff;
  }
  switch(iVar2) {
  default:
    goto switchD_00426b10_caseD_0;
  case 1:
    uVar13 = 0;
    FUN_00456700(&PTR_DAT_0045e778);
    goto LAB_00426b28;
  case 2:
    uVar11 = FUN_004563e4();
    piVar12 = &local_8;
    break;
  case 3:
    uVar11 = FUN_004563e4();
    piVar12 = &local_4;
    break;
  case 4:
    uVar15 = FUN_004563e4();
    goto switchD_00426b10_caseD_0;
  case 5:
    uVar18 = FUN_004563e4();
    goto switchD_00426b10_caseD_0;
  case 6:
    bVar1 = true;
    goto switchD_00426b10_caseD_0;
  case 7:
    if ((lVar14 == 0) && (lVar14 = OPENSSL_sk_new_null(), lVar14 == 0)) goto LAB_00426bac;
    uVar11 = FUN_004563e4();
    iVar2 = OPENSSL_sk_push(lVar14,uVar11);
    if (iVar2 == 0) goto LAB_00426bac;
    goto switchD_00426b10_caseD_0;
  case -1:
    goto switchD_00426b10_caseD_ffffffff;
  }
  iVar2 = FUN_00455a48(uVar11,2,piVar12);
  if (iVar2 == 0) goto switchD_00426b10_caseD_ffffffff;
  goto switchD_00426b10_caseD_0;
LAB_00426cd0:
  iVar4 = OPENSSL_sk_num(lVar14);
  if (iVar4 <= iVar2) goto LAB_00426a9c;
  pcVar5 = (char *)OPENSSL_sk_value(lVar14,iVar2);
  pBVar10 = BIO_new_file(pcVar5,"r");
  if (pBVar10 == (BIO *)0x0) {
    psVar17 = (stack_st_X509_INFO *)0x0;
    BIO_printf(bio_err,"error opening the file, %s\n",pcVar5);
LAB_00426d1c:
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
    psVar17 = PEM_X509_INFO_read_bio
                        (pBVar10,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,(void *)0x0);
    if (psVar17 == (stack_st_X509_INFO *)0x0) {
      BIO_printf(bio_err,"error reading the file, %s\n",pcVar5);
      goto LAB_00426d1c;
    }
    while (iVar3 = OPENSSL_sk_num(psVar17), iVar3 != 0) {
      a_00 = (X509_INFO *)OPENSSL_sk_shift(psVar17);
      if (a_00->x509 != (X509 *)0x0) {
        iVar4 = iVar4 + 1;
        OPENSSL_sk_push(psVar9);
        a_00->x509 = (X509 *)0x0;
      }
      X509_INFO_free(a_00);
    }
  }
  BIO_free(pBVar10);
  OPENSSL_sk_free(psVar17);
  if (iVar4 == -1) {
    BIO_printf(bio_err,"error loading certificates\n");
    ERR_print_errors(bio_err);
LAB_00426d54:
    a = (X509_CRL *)0x0;
LAB_00426c34:
    uVar13 = 1;
    pBVar10 = (BIO *)0x0;
    goto LAB_00426b38;
  }
  iVar2 = iVar2 + 1;
  goto LAB_00426cd0;
switchD_00426b10_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar5);
LAB_00426bac:
  uVar13 = 1;
LAB_00426b28:
  a = (X509_CRL *)0x0;
  x = (PKCS7 *)0x0;
  pBVar10 = (BIO *)0x0;
  bp = (BIO *)0x0;
  goto LAB_00426b38;
LAB_00426a9c:
  pBVar10 = (BIO *)FUN_004541d8(uVar18,0x77,local_4);
  if (pBVar10 == (BIO *)0x0) {
LAB_00426aec:
    uVar13 = 1;
  }
  else {
    if (local_4 == 4) {
      iVar2 = i2d_PKCS7_bio(pBVar10,x);
    }
    else if (local_4 == 0x8005) {
      iVar2 = PEM_write_bio_PKCS7(pBVar10,x);
    }
    uVar13 = 0;
    if (iVar2 == 0) {
      BIO_printf(bio_err,"unable to write pkcs7 object\n");
      ERR_print_errors(bio_err);
      goto LAB_00426aec;
    }
  }
  a = (X509_CRL *)0x0;
LAB_00426b38:
  OPENSSL_sk_free(lVar14);
  BIO_free(bp);
  BIO_free_all(pBVar10);
  PKCS7_free(x);
  X509_CRL_free(a);
  return uVar13;
}


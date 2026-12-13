// 功能：功能未能确认；可见对 d2i_PKCS7_bio、PEM_read_bio_PKCS7 的调用。
// rea decompile_all
// name: FUN_0043303c
// address: 0x43303c
// body: available
// range: 0x43303c-0x4333bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043303c(undefined8 param_1,undefined8 param_2)

{
  stack_st_X509 *psVar1;
  stack_st_X509_CRL *psVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  char *param2;
  BIO *bp;
  PKCS7 *x;
  undefined8 uVar9;
  PKCS7_SIGNED *pPVar10;
  X509_CRL *x_00;
  X509 *x_01;
  int *piVar11;
  BIO *out;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_8;
  int local_4;
  
  uVar12 = 0;
  bVar5 = false;
  bVar4 = false;
  local_4 = 0x8005;
  bVar3 = false;
  local_8 = 0x8005;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00465fe0);
  uVar14 = 0;
  uVar15 = 0;
  bVar6 = false;
switchD_00433124_caseD_0:
  iVar7 = FUN_004560c8();
  if (iVar7 == 0) {
    iVar7 = FUN_004566d0();
    if (iVar7 == 0) {
      bp = (BIO *)FUN_004541d8(uVar12,0x72,local_8);
      if (bp == (BIO *)0x0) {
        uVar13 = 1;
        goto LAB_00433178;
      }
      if (local_8 == 4) {
        x = d2i_PKCS7_bio(bp,(PKCS7 **)0x0);
      }
      else {
        x = PEM_read_bio_PKCS7(bp,(PKCS7 **)0x0,(undefined1 *)0x0,(void *)0x0);
      }
      if (x == (PKCS7 *)0x0) {
        uVar13 = 1;
        BIO_printf(bio_err,"unable to load PKCS7 object\n");
        out = (BIO *)0x0;
        ERR_print_errors(bio_err);
      }
      else {
        out = (BIO *)FUN_004541d8(uVar14,0x77,local_4);
        if (out == (BIO *)0x0) {
LAB_00433398:
          uVar13 = 1;
        }
        else {
          if (bVar3) {
            PKCS7_print_ctx(out,x,0,(ASN1_PCTX *)0x0);
          }
          if (bVar4) {
            iVar7 = OBJ_obj2nid(x->type);
            uVar13 = 0;
            if (((iVar7 == 0x16) || (iVar7 == 0x18)) &&
               (pPVar10 = (x->d).sign, pPVar10 != (PKCS7_SIGNED *)0x0)) {
              psVar1 = pPVar10->cert;
              psVar2 = pPVar10->crl;
              if (psVar1 != (stack_st_X509 *)0x0) {
                for (iVar7 = 0; iVar8 = OPENSSL_sk_num(psVar1), iVar7 < iVar8; iVar7 = iVar7 + 1) {
                  x_01 = (X509 *)OPENSSL_sk_value(psVar1,iVar7);
                  if (bVar6) {
                    X509_print(out,x_01);
                  }
                  else {
                    FUN_00452508(out);
                  }
                  if (!bVar5) {
                    PEM_write_bio_X509(out,x_01);
                  }
                  BIO_puts(out,"\n");
                }
              }
              iVar7 = 0;
              if (psVar2 != (stack_st_X509_CRL *)0x0) {
                for (; iVar8 = OPENSSL_sk_num(psVar2), iVar7 < iVar8; iVar7 = iVar7 + 1) {
                  x_00 = (X509_CRL *)OPENSSL_sk_value(psVar2,iVar7);
                  uVar12 = FUN_00451b54();
                  X509_CRL_print_ex(out,x_00,uVar12);
                  if (!bVar5) {
                    PEM_write_bio_X509_CRL(out,x_00);
                  }
                  BIO_puts(out,"\n");
                }
              }
            }
          }
          else {
            if (!bVar5) {
              if (local_4 == 4) {
                iVar7 = i2d_PKCS7_bio(out,x);
              }
              else {
                iVar7 = PEM_write_bio_PKCS7(out,x);
              }
              if (iVar7 == 0) {
                BIO_printf(bio_err,"unable to write pkcs7 object\n");
                ERR_print_errors(bio_err);
                goto LAB_00433398;
              }
            }
            uVar13 = 0;
          }
        }
      }
      goto LAB_0043317c;
    }
    goto switchD_00433124_caseD_ffffffff;
  }
  switch(iVar7) {
  default:
    goto switchD_00433124_caseD_0;
  case 1:
    uVar13 = 0;
    FUN_00456700(&PTR_DAT_00465fe0);
    goto LAB_00433170;
  case 2:
    uVar9 = FUN_004563e4();
    piVar11 = &local_8;
    break;
  case 3:
    uVar9 = FUN_004563e4();
    piVar11 = &local_4;
    break;
  case 4:
    uVar12 = FUN_004563e4();
    goto switchD_00433124_caseD_0;
  case 5:
    uVar14 = FUN_004563e4();
    goto switchD_00433124_caseD_0;
  case 6:
    bVar5 = true;
    goto switchD_00433124_caseD_0;
  case 7:
    bVar6 = true;
    goto switchD_00433124_caseD_0;
  case 8:
    bVar3 = true;
    goto switchD_00433124_caseD_0;
  case 9:
    bVar4 = true;
    goto switchD_00433124_caseD_0;
  case 10:
    uVar15 = FUN_004563e4();
    uVar15 = FUN_0045287c(uVar15,0);
    goto switchD_00433124_caseD_0;
  case -1:
    goto switchD_00433124_caseD_ffffffff;
  }
  iVar7 = FUN_00455a48(uVar9,2,piVar11);
  if (iVar7 == 0) goto switchD_00433124_caseD_ffffffff;
  goto switchD_00433124_caseD_0;
switchD_00433124_caseD_ffffffff:
  uVar13 = 1;
  BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_00433170:
  bp = (BIO *)0x0;
LAB_00433178:
  out = (BIO *)0x0;
  x = (PKCS7 *)0x0;
LAB_0043317c:
  PKCS7_free(x);
  FUN_00452a0c(uVar15);
  BIO_free(bp);
  BIO_free_all(out);
  return uVar13;
}


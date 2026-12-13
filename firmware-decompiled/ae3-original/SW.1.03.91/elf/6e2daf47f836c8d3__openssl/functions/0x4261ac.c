// 功能：功能未能确认；可见对 EVP_sha1、X509_LOOKUP_file 的调用。
// rea decompile_all
// name: FUN_004261ac
// address: 0x4261ac
// body: available
// range: 0x4261ac-0x426987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004261ac(undefined4 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  X509_CRL *a;
  X509_STORE *v;
  X509_LOOKUP_METHOD *m;
  X509_LOOKUP *pXVar8;
  X509_STORE_CTX *ctx;
  undefined8 uVar9;
  long lVar10;
  X509 *x;
  EVP_PKEY *pEVar11;
  X509_CRL *a_00;
  X509_CRL *pXVar12;
  ASN1_INTEGER *a_01;
  X509_NAME *pXVar13;
  ulong uVar14;
  ASN1_TIME *pAVar15;
  int *piVar16;
  uint uVar17;
  BIO *pBVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int local_88;
  int local_84;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  EVP_MD *local_48;
  undefined8 local_40 [8];
  
  bVar1 = false;
  lVar21 = 0;
  local_48 = EVP_sha1();
  local_58 = 0x8005;
  local_54 = 0x8005;
  local_50 = 0x8005;
  pcVar7 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_0045e160);
  uVar26 = 0;
  uVar25 = 0;
  uVar24 = 0;
  lVar22 = 0;
  uVar23 = 0;
  uVar19 = 0;
  iVar6 = 0;
  uVar20 = 0;
  bVar2 = false;
  local_88 = 0;
  local_84 = 0;
  bVar3 = false;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
switchD_004262e0_caseD_0:
  iVar4 = FUN_004560c8();
  if (iVar4 == 0) {
    iVar4 = FUN_004566d0();
    if (iVar4 == 0) {
      a = (X509_CRL *)FUN_00454508(uVar19,local_58);
      pXVar12 = a;
      if (a == (X509_CRL *)0x0) {
        ctx = (X509_STORE_CTX *)0x0;
        v = (X509_STORE *)0x0;
        goto LAB_004265bc;
      }
      if (bVar1) {
        v = (X509_STORE *)FUN_0045275c(uVar24,uVar25,uVar26,uVar20);
        if (v != (X509_STORE *)0x0) {
          m = X509_LOOKUP_file();
          pXVar8 = X509_STORE_add_lookup(v,m);
          if (pXVar8 != (X509_LOOKUP *)0x0) {
            ctx = X509_STORE_CTX_new();
            if ((ctx == (X509_STORE_CTX *)0x0) ||
               (iVar4 = X509_STORE_CTX_init(ctx,v,(X509 *)0x0,(stack_st_X509 *)0x0), iVar4 == 0)) {
              pcVar7 = "Error initialising X509 store\n";
              goto LAB_004262bc;
            }
            uVar19 = X509_CRL_get_issuer(a);
            lVar10 = X509_STORE_CTX_get_obj_by_subject(ctx,1,uVar19);
            if (lVar10 == 0) {
              pcVar7 = "Error getting CRL issuer certificate\n";
              goto LAB_004262bc;
            }
            x = (X509 *)X509_OBJECT_get0_X509();
            pEVar11 = X509_get_pubkey(x);
            X509_OBJECT_free(lVar10);
            if (pEVar11 != (EVP_PKEY *)0x0) {
              iVar4 = X509_CRL_verify(a,pEVar11);
              EVP_PKEY_free(pEVar11);
              if (-1 < iVar4) {
                if (iVar4 == 0) {
                  pcVar7 = "verify failure\n";
                }
                else {
                  pcVar7 = "verify OK\n";
                }
                BIO_printf(bio_err,pcVar7);
                goto LAB_00426540;
              }
              goto LAB_004265bc;
            }
            pcVar7 = "Error getting CRL issuer public key\n";
            goto LAB_004262bc;
          }
        }
        ctx = (X509_STORE_CTX *)0x0;
        goto LAB_004265bc;
      }
      ctx = (X509_STORE_CTX *)0x0;
      v = (X509_STORE *)0x0;
LAB_00426540:
      if (lVar22 != 0) {
        if (lVar21 == 0) {
          pcVar7 = "Missing CRL signing key\n";
        }
        else {
          a_00 = (X509_CRL *)FUN_00454508(lVar22,local_58);
          if (a_00 == (X509_CRL *)0x0) goto LAB_004265bc;
          pEVar11 = (EVP_PKEY *)FUN_004547a0(lVar21,local_50,0,0,0,"CRL signing key");
          if (pEVar11 == (EVP_PKEY *)0x0) {
            X509_CRL_free(a_00);
            goto LAB_004265bc;
          }
          pXVar12 = (X509_CRL *)X509_CRL_diff(a,a_00,pEVar11,local_48,0);
          X509_CRL_free(a_00);
          EVP_PKEY_free(pEVar11);
          if (pXVar12 != (X509_CRL *)0x0) {
            X509_CRL_free(a);
            goto LAB_00426600;
          }
          pcVar7 = "Error creating delta CRL\n";
        }
        BIO_puts(bio_err,pcVar7);
        pXVar12 = a;
        goto LAB_004265bc;
      }
LAB_00426600:
      if (bVar3) {
        X509_CRL_get0_signature(pXVar12,local_40,0);
        FUN_00455108(local_40[0]);
      }
      if (iVar6 == 0) goto LAB_004268bc;
      iVar4 = 1;
      goto LAB_00426638;
    }
    goto switchD_004262e0_caseD_ffffffff;
  }
  switch(iVar4) {
  default:
    goto switchD_004262e0_caseD_0;
  case 1:
    ctx = (X509_STORE_CTX *)0x0;
    uVar20 = 0;
    v = (X509_STORE *)0x0;
    pBVar18 = (BIO *)0x0;
    pXVar12 = (X509_CRL *)0x0;
    FUN_00456700(&PTR_DAT_0045e160);
    goto LAB_00426300;
  case 2:
    uVar9 = FUN_004563e4();
    piVar16 = &local_58;
    break;
  case 3:
    uVar19 = FUN_004563e4();
    goto switchD_004262e0_caseD_0;
  case 4:
    uVar9 = FUN_004563e4();
    piVar16 = &local_54;
    break;
  case 5:
    uVar23 = FUN_004563e4();
    goto switchD_004262e0_caseD_0;
  case 6:
    uVar9 = FUN_004563e4();
    piVar16 = &local_50;
    break;
  case 7:
    lVar21 = FUN_004563e4();
    goto switchD_004262e0_caseD_0;
  case 8:
    iVar6 = iVar6 + 1;
    local_6c = iVar6;
    goto switchD_004262e0_caseD_0;
  case 9:
    iVar6 = iVar6 + 1;
    local_70 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 10:
    iVar6 = iVar6 + 1;
    local_74 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 0xb:
    iVar6 = iVar6 + 1;
    local_84 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 0xc:
    iVar6 = iVar6 + 1;
    local_88 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 0xd:
    bVar3 = true;
    goto switchD_004262e0_caseD_0;
  case 0xe:
    lVar22 = FUN_004563e4();
    goto switchD_004262e0_caseD_0;
  case 0xf:
    uVar25 = FUN_004563e4();
  case 0x13:
switchD_004262e0_caseD_13:
    bVar1 = true;
    goto switchD_004262e0_caseD_0;
  case 0x10:
    uVar24 = FUN_004563e4();
    goto switchD_004262e0_caseD_13;
  case 0x11:
    uVar20 = 1;
    goto switchD_004262e0_caseD_0;
  case 0x12:
    uVar26 = 1;
    goto switchD_004262e0_caseD_0;
  case 0x14:
    bVar2 = true;
    goto switchD_004262e0_caseD_0;
  case 0x15:
    iVar6 = iVar6 + 1;
    local_68 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 0x16:
    iVar6 = iVar6 + 1;
    local_64 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 0x17:
    iVar6 = iVar6 + 1;
    local_78 = iVar6;
    goto switchD_004262e0_caseD_0;
  case 0x18:
    FUN_004563e4();
    iVar4 = FUN_00452260();
    goto LAB_00426350;
  case 0x19:
    uVar9 = FUN_004566ac();
    iVar4 = FUN_00455cdc(uVar9,&local_48);
    goto LAB_00426350;
  case -1:
    goto switchD_004262e0_caseD_ffffffff;
  }
  iVar4 = FUN_00455a48(uVar9,2,piVar16);
LAB_00426350:
  if (iVar4 == 0) goto switchD_004262e0_caseD_ffffffff;
  goto switchD_004262e0_caseD_0;
LAB_00426638:
  pBVar18 = DAT_00492df8;
  if (local_6c == iVar4) {
    uVar19 = X509_CRL_get_issuer(pXVar12);
    uVar25 = FUN_00451b54();
    FUN_00452444(pBVar18,"issuer=",uVar19,uVar25);
  }
  if (local_88 == iVar4) {
    a_01 = X509_CRL_get_ext_d2i(pXVar12,0x58,(int *)0x0,(int *)0x0);
    BIO_printf(DAT_00492df8,"crlNumber=");
    if (a_01 == (ASN1_INTEGER *)0x0) {
      BIO_puts(DAT_00492df8,"<NONE>");
    }
    else {
      i2a_ASN1_INTEGER(DAT_00492df8,a_01);
      ASN1_INTEGER_free(a_01);
    }
    BIO_printf(DAT_00492df8,"\n");
  }
  pBVar18 = DAT_00492df8;
  if (local_68 == iVar4) {
    pXVar13 = (X509_NAME *)X509_CRL_get_issuer(pXVar12);
    uVar14 = X509_NAME_hash(pXVar13);
    BIO_printf(pBVar18,"%08lx\n",uVar14);
  }
  pBVar18 = DAT_00492df8;
  if (local_64 == iVar4) {
    pXVar13 = (X509_NAME *)X509_CRL_get_issuer(pXVar12);
    uVar14 = X509_NAME_hash_old(pXVar13);
    BIO_printf(pBVar18,"%08lx\n",uVar14);
  }
  if (local_70 == iVar4) {
    BIO_printf(DAT_00492df8,"lastUpdate=");
    pBVar18 = DAT_00492df8;
    pAVar15 = (ASN1_TIME *)X509_CRL_get0_lastUpdate(pXVar12);
    ASN1_TIME_print(pBVar18,pAVar15);
    BIO_printf(DAT_00492df8,"\n");
  }
  if (local_74 == iVar4) {
    BIO_printf(DAT_00492df8,"nextUpdate=");
    lVar21 = X509_CRL_get0_nextUpdate(pXVar12);
    pBVar18 = DAT_00492df8;
    if (lVar21 == 0) {
      BIO_printf(DAT_00492df8,"NONE");
    }
    else {
      pAVar15 = (ASN1_TIME *)X509_CRL_get0_nextUpdate(pXVar12);
      ASN1_TIME_print(pBVar18,pAVar15);
    }
    BIO_printf(DAT_00492df8,"\n");
  }
  if (local_84 != iVar4) goto LAB_004268b0;
  iVar5 = X509_CRL_digest(pXVar12,local_48,(uchar *)local_40,&local_4c);
  pBVar18 = DAT_00492df8;
  if (iVar5 != 0) {
    iVar5 = EVP_MD_type(local_48);
    pcVar7 = OBJ_nid2sn(iVar5);
    BIO_printf(pBVar18,"%s Fingerprint=",pcVar7);
    for (lVar21 = 0; (int)lVar21 < (int)local_4c; lVar21 = lVar21 + 1) {
      uVar17 = 10;
      if (local_4c != (int)lVar21 + 1U) {
        uVar17 = 0x3a;
      }
      BIO_printf(DAT_00492df8,"%02X%c",(ulong)*(byte *)((long)local_40 + lVar21),(ulong)uVar17);
    }
    goto LAB_004268b0;
  }
  pcVar7 = "out of memory\n";
  a = pXVar12;
LAB_004262bc:
  BIO_printf(bio_err,pcVar7);
  pXVar12 = a;
LAB_004265bc:
  pBVar18 = (BIO *)0x0;
  goto LAB_0042637c;
LAB_004268b0:
  iVar4 = iVar4 + 1;
  if (iVar6 < iVar4) goto LAB_004268bc;
  goto LAB_00426638;
LAB_004268bc:
  pBVar18 = (BIO *)FUN_004541d8(uVar23,0x77,local_54);
  if (pBVar18 != (BIO *)0x0) {
    if (bVar2) {
      uVar19 = FUN_00451b54();
      X509_CRL_print_ex(pBVar18,pXVar12,uVar19);
    }
    uVar20 = 0;
    if (local_78 != 0) goto LAB_00426300;
    if (local_54 == 4) {
      iVar6 = i2d_X509_CRL_bio(pBVar18,pXVar12);
    }
    else {
      iVar6 = PEM_write_bio_X509_CRL(pBVar18,pXVar12);
    }
    if (iVar6 != 0) {
      uVar20 = 0;
      goto LAB_00426300;
    }
    BIO_printf(bio_err,"unable to write CRL\n");
  }
  goto LAB_0042637c;
switchD_004262e0_caseD_ffffffff:
  ctx = (X509_STORE_CTX *)0x0;
  v = (X509_STORE *)0x0;
  pBVar18 = (BIO *)0x0;
  pXVar12 = (X509_CRL *)0x0;
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar7);
LAB_0042637c:
  uVar20 = 1;
  ERR_print_errors(bio_err);
LAB_00426300:
  BIO_free_all(pBVar18);
  X509_CRL_free(pXVar12);
  X509_STORE_CTX_free(ctx);
  X509_STORE_free(v);
  return uVar20;
}


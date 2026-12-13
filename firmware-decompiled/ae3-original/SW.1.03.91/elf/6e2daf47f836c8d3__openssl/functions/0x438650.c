// 功能：功能未能确认；可见对 EVP_PKEY_get1_RSA、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_00438650
// address: 0x438650
// body: available
// range: 0x438650-0x438c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00438650(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  EVP_PKEY *pEVar9;
  ulong e;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  char *__s;
  undefined8 uVar14;
  rsa_st *r;
  undefined8 uVar15;
  BIO *bp;
  undefined8 local_40;
  int local_38;
  int local_28;
  int local_24;
  EVP_CIPHER *local_20;
  void *local_18;
  void *local_10;
  BIGNUM *local_8;
  
  iVar11 = 0;
  iVar12 = 0;
  uVar13 = 0;
  iVar6 = 0;
  bVar1 = false;
  local_28 = 0x8005;
  local_24 = 0x8005;
  local_20 = (EVP_CIPHER *)0x0;
  local_18 = (void *)0x0;
  iVar5 = 0;
  local_10 = (void *)0x0;
  pcVar7 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00468ab8);
  local_40 = 0;
  uVar15 = 0;
  local_38 = 2;
  __s = (char *)0x0;
  uVar14 = 0;
  bVar2 = false;
switchD_00438744_caseD_0:
  iVar3 = FUN_004560c8();
  if (iVar3 == 0) {
    iVar3 = FUN_004566d0();
    if (iVar3 == 0) {
      iVar3 = iVar5;
      if (iVar11 != 0) {
        iVar3 = 0;
      }
      iVar4 = FUN_00453e3c(uVar15,local_40,&local_18,&local_10);
      if (iVar4 == 0) {
        pcVar7 = "Error getting passwords\n";
      }
      else {
        iVar4 = iVar6;
        if (iVar11 == 0) {
          iVar4 = 0;
        }
        if (iVar4 == 0) {
          if (iVar11 == 0) {
            pEVar9 = (EVP_PKEY *)FUN_004547a0(uVar14,local_28,1,local_18,uVar13,"Private Key");
          }
          else {
            iVar4 = local_28;
            if (iVar11 == 2) {
              if (local_28 == 0x8005) {
                iVar4 = 0x8009;
              }
              else {
                iVar4 = 10;
                if (local_28 != 4) {
                  iVar4 = -1;
                }
              }
            }
            pEVar9 = (EVP_PKEY *)FUN_004549a0(uVar14,iVar4,1,local_18,uVar13,"Public Key");
          }
          if (pEVar9 == (EVP_PKEY *)0x0) {
            r = (RSA *)0x0;
          }
          else {
            r = EVP_PKEY_get1_RSA(pEVar9);
          }
          EVP_PKEY_free(pEVar9);
          if (r == (RSA *)0x0) {
            iVar6 = 1;
            ERR_print_errors(bio_err);
            goto LAB_00438758;
          }
          bp = (BIO *)FUN_00454de8(__s,local_24,iVar3 != 0 || !bVar1 && iVar12 == 0);
          if (bp == (BIO *)0x0) goto LAB_00438ba4;
          if ((iVar5 != 0) && (iVar3 = RSA_print(bp,r,0), iVar3 == 0)) {
            perror(__s);
            ERR_print_errors(bio_err);
            iVar6 = iVar5;
            goto LAB_0043875c;
          }
          if (bVar2) {
            RSA_get0_key(r,&local_8,0,0);
            BIO_printf(bp,"Modulus=");
            BN_print(bp,local_8);
            BIO_printf(bp,"\n");
          }
          if (iVar6 == 0) goto LAB_00438a18;
          iVar5 = RSA_check_key_ex(r,0);
          if (iVar5 == 1) {
            BIO_printf(bp,"RSA key ok\n");
            goto LAB_00438a18;
          }
          if (iVar5 == 0) goto LAB_00438a90;
          if (iVar5 != -1) goto LAB_00438a18;
          ERR_print_errors(bio_err);
          goto LAB_0043875c;
        }
        pcVar7 = "Only private keys can be checked\n";
      }
      BIO_printf(bio_err,pcVar7);
      goto LAB_004387e8;
    }
    goto switchD_00438744_caseD_ffffffff;
  }
  switch(iVar3) {
  default:
    goto switchD_00438744_caseD_0;
  case 1:
    iVar6 = 0;
    FUN_00456700(&PTR_DAT_00468ab8);
    goto LAB_00438754;
  case 2:
    uVar8 = FUN_004563e4();
    piVar10 = &local_28;
    break;
  case 3:
    uVar8 = FUN_004563e4();
    piVar10 = &local_24;
    break;
  case 4:
    uVar13 = FUN_004563e4();
    uVar13 = FUN_0045287c(uVar13,0);
    goto switchD_00438744_caseD_0;
  case 5:
    uVar14 = FUN_004563e4();
    goto switchD_00438744_caseD_0;
  case 6:
    __s = (char *)FUN_004563e4();
    goto switchD_00438744_caseD_0;
  case 7:
    iVar11 = 1;
    goto switchD_00438744_caseD_0;
  case 8:
    iVar12 = 1;
    goto switchD_00438744_caseD_0;
  case 9:
    local_40 = FUN_004563e4();
    goto switchD_00438744_caseD_0;
  case 10:
    uVar15 = FUN_004563e4();
    goto switchD_00438744_caseD_0;
  case 0xb:
    iVar11 = 2;
    goto switchD_00438744_caseD_0;
  case 0xc:
    iVar12 = 2;
    goto switchD_00438744_caseD_0;
  case 0xd:
  case 0xe:
  case 0xf:
    local_38 = iVar3 + -0xd;
    goto switchD_00438744_caseD_0;
  case 0x10:
    bVar1 = true;
    goto switchD_00438744_caseD_0;
  case 0x11:
    iVar5 = 1;
    goto switchD_00438744_caseD_0;
  case 0x12:
    bVar2 = true;
    goto switchD_00438744_caseD_0;
  case 0x13:
    iVar6 = 1;
    goto switchD_00438744_caseD_0;
  case 0x14:
    uVar8 = FUN_004566ac();
    iVar3 = FUN_00455c80(uVar8,&local_20);
    goto LAB_004387cc;
  case -1:
    goto switchD_00438744_caseD_ffffffff;
  }
  iVar3 = FUN_00455a48(uVar8,0x7be,piVar10);
LAB_004387cc:
  if (iVar3 == 0) goto switchD_00438744_caseD_ffffffff;
  goto switchD_00438744_caseD_0;
switchD_00438744_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar7);
LAB_004387e8:
  iVar6 = 1;
LAB_00438754:
  r = (RSA *)0x0;
LAB_00438758:
  bp = (BIO *)0x0;
  goto LAB_0043875c;
LAB_00438a90:
  while ((((e = ERR_peek_error(), e != 0 && (((uint)(e >> 0x18) & 0xff) == 4)) &&
          (((uint)e >> 0xc & 0xfff) == 0xa0)) && (((uint)e & 0xfff) != 0x41))) {
    pcVar7 = ERR_reason_error_string(e);
    BIO_printf(bp,"RSA key error: %s\n",pcVar7);
    ERR_get_error();
  }
LAB_00438a18:
  iVar6 = 0;
  if (bVar1) goto LAB_0043875c;
  BIO_printf(bio_err,"writing RSA key\n");
  if (local_24 == 4) {
    if (iVar11 == 0 && iVar12 == 0) {
      iVar6 = i2d_RSAPrivateKey_bio(bp,r);
    }
    else if (iVar12 == 2) {
      iVar6 = i2d_RSAPublicKey_bio(bp,r);
    }
    else {
      iVar6 = i2d_RSA_PUBKEY_bio(bp,r);
    }
LAB_00438a60:
    if (0 < iVar6) {
      iVar6 = 0;
      goto LAB_0043875c;
    }
    BIO_printf(bio_err,"unable to write key\n");
    ERR_print_errors(bio_err);
  }
  else {
    if (local_24 == 0x8005) {
      if (iVar11 == 0 && iVar12 == 0) {
        iVar6 = PEM_write_bio_RSAPrivateKey(bp,r,local_20,(uchar *)0x0,0,(undefined1 *)0x0,local_10)
        ;
      }
      else if (iVar12 == 2) {
        iVar6 = PEM_write_bio_RSAPublicKey(bp,r);
      }
      else {
        iVar6 = PEM_write_bio_RSA_PUBKEY(bp,r);
      }
      goto LAB_00438a60;
    }
    if (local_24 - 0xbU < 2) {
      pEVar9 = EVP_PKEY_new();
      if (pEVar9 != (EVP_PKEY *)0x0) {
        EVP_PKEY_set1_RSA(pEVar9,r);
        if (local_24 == 0xc) {
          if (iVar11 != 0) {
            BIO_printf(bio_err,"PVK form impossible with public key input\n");
            EVP_PKEY_free(pEVar9);
            goto LAB_00438ba4;
          }
          iVar6 = i2b_PVK_bio(bp,pEVar9,local_38,(undefined1 *)0x0,local_10);
        }
        else if (iVar11 == 0 && iVar12 == 0) {
          iVar6 = i2b_PrivateKey_bio(bp,pEVar9);
        }
        else {
          iVar6 = i2b_PublicKey_bio(bp,pEVar9);
        }
        EVP_PKEY_free(pEVar9);
        goto LAB_00438a60;
      }
    }
    else {
      BIO_printf(bio_err,"bad output format specified for outfile\n");
    }
  }
LAB_00438ba4:
  iVar6 = 1;
LAB_0043875c:
  FUN_00452a0c(uVar13);
  BIO_free_all(bp);
  RSA_free(r);
  CRYPTO_free(local_18);
  CRYPTO_free(local_10);
  return iVar6;
}


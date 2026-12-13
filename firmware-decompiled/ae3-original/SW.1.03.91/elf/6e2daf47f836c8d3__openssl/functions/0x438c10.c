// 功能：功能未能确认；可见对 RSA_free、BIO_free 的调用。
// rea decompile_all
// name: FUN_00438c10
// address: 0x438c10
// body: available
// range: 0x438c10-0x439207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00438c10(undefined8 param_1,undefined8 param_2)

{
  uchar uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined8 uVar11;
  EVP_PKEY *pkey;
  X509 *x;
  uchar *from;
  uchar *to;
  uchar *puVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  rsa_st *rsa;
  undefined4 uVar17;
  undefined8 uVar18;
  BIO *b;
  undefined8 uVar19;
  BIO *b_00;
  undefined8 uVar20;
  undefined4 local_c;
  void *local_8;
  
  iVar9 = 1;
  iVar8 = 1;
  bVar2 = false;
  iVar14 = 2;
  local_c = 0x8005;
  local_8 = (void *)0x0;
  pcVar10 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00468e00);
  uVar20 = 0;
  uVar16 = 0;
  uVar18 = 0;
  uVar19 = 0;
  uVar15 = 0;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
LAB_00438c7c:
  iVar7 = FUN_004560c8();
  if (iVar7 != 0) {
    if (iVar7 == 0xb) {
      iVar9 = 5;
      goto LAB_00438c7c;
    }
    if (0xb < iVar7) {
      if (iVar7 == 0x11) {
        iVar8 = 2;
      }
      else {
        if (0x11 < iVar7) {
          if (iVar7 == 0x14) {
            uVar20 = FUN_004563e4();
          }
          else if (iVar7 < 0x15) {
            if (iVar7 == 0x12) {
              iVar8 = 3;
            }
            else if (iVar7 == 0x13) {
              uVar16 = FUN_004563e4();
            }
          }
          else if (iVar7 == 0x15) {
            uVar11 = FUN_004563e4();
            iVar7 = FUN_00455a48(uVar11,0x12,&local_c);
            if (iVar7 == 0) goto LAB_00438e08;
          }
          else if ((iVar7 - 0x5ddU < 2) && (iVar7 = FUN_004512f8(), iVar7 == 0)) goto LAB_00438e20;
          goto LAB_00438c7c;
        }
        if (iVar7 != 0xe) {
          if (iVar7 < 0xf) {
            if (iVar7 == 0xc) {
              bVar2 = true;
              iVar14 = 1;
              goto LAB_00438c7c;
            }
            bVar6 = iVar7 == 0xd;
            iVar7 = 2;
          }
          else {
            if (iVar7 == 0xf) {
              iVar14 = 3;
              goto LAB_00438c7c;
            }
            bVar6 = iVar7 == 0x10;
            iVar7 = 4;
            if (bVar6) {
              bVar2 = true;
            }
          }
          if (bVar6) {
            iVar14 = iVar7;
          }
          goto LAB_00438c7c;
        }
        bVar3 = true;
      }
      goto LAB_00438c7c;
    }
    if (iVar7 == 5) {
      bVar4 = true;
      goto LAB_00438c7c;
    }
    if (5 < iVar7) {
      if (iVar7 == 8) {
        iVar9 = 4;
      }
      else if (iVar7 < 9) {
        if (iVar7 == 6) {
          bVar5 = true;
        }
        else if (iVar7 == 7) {
          iVar9 = 3;
        }
      }
      else if (iVar7 == 9) {
        iVar9 = 2;
      }
      else if (iVar7 == 10) {
        iVar9 = 1;
      }
      goto LAB_00438c7c;
    }
    if (iVar7 == 2) {
      uVar15 = FUN_004563e4();
      uVar15 = FUN_0045287c(uVar15,0);
      goto LAB_00438c7c;
    }
    if (2 < iVar7) {
      if (iVar7 == 3) {
        uVar19 = FUN_004563e4();
      }
      else if (iVar7 == 4) {
        uVar18 = FUN_004563e4();
      }
      goto LAB_00438c7c;
    }
    if (iVar7 == -1) goto LAB_00438e08;
    if (iVar7 != 1) goto LAB_00438c7c;
    uVar17 = 0;
    FUN_00456700(&PTR_DAT_00468e00);
LAB_00438d00:
    rsa = (rsa_st *)0x0;
LAB_00438f50:
    to = (uchar *)0x0;
    from = (uchar *)0x0;
    b = (BIO *)0x0;
    b_00 = (BIO *)0x0;
LAB_00439060:
    RSA_free(rsa);
    FUN_00452a0c(uVar15);
    BIO_free(b_00);
    BIO_free_all(b);
    CRYPTO_free(from);
    CRYPTO_free(to);
    CRYPTO_free(local_8);
    return uVar17;
  }
  iVar7 = FUN_004566d0();
  if (iVar7 == 0) {
    if (iVar8 == 1) {
      bVar2 = false;
    }
    if (bVar2) {
      pcVar10 = "A private key is needed for this operation\n";
    }
    else {
      iVar7 = FUN_00453e3c(uVar20,0,&local_8,0);
      if (iVar7 != 0) {
        if (iVar8 == 2) {
          pkey = (EVP_PKEY *)FUN_004549a0(uVar16,local_c,0,0,uVar15,"Public Key");
        }
        else if (iVar8 == 3) {
          x = (X509 *)FUN_004543d8(uVar16,local_c,"Certificate");
          if (x == (X509 *)0x0) {
            return 1;
          }
          pkey = X509_get_pubkey(x);
          X509_free(x);
        }
        else {
          pkey = (EVP_PKEY *)FUN_004547a0(uVar16,local_c,0,local_8,uVar15,"Private Key");
        }
        if (pkey == (EVP_PKEY *)0x0) {
          return 1;
        }
        rsa = EVP_PKEY_get1_RSA(pkey);
        EVP_PKEY_free(pkey);
        if (rsa == (rsa_st *)0x0) {
          uVar17 = 1;
          BIO_printf(bio_err,"Error getting RSA key\n");
          ERR_print_errors(bio_err);
          goto LAB_00438f50;
        }
        b_00 = (BIO *)FUN_004541d8(uVar19,0x72,2);
        if (b_00 == (BIO *)0x0) {
          b = (BIO *)0x0;
        }
        else {
          b = (BIO *)FUN_004541d8(uVar18,0x77,2);
          if (b != (BIO *)0x0) {
            iVar8 = RSA_size(rsa);
            from = (uchar *)FUN_00451df8(iVar8 << 1,"hold rsa key");
            to = (uchar *)FUN_00451df8(iVar8,"output rsa key");
            iVar8 = BIO_read(b_00,from,iVar8 << 1);
            if (iVar8 < 0) {
              BIO_printf(bio_err,"Error reading input Data\n");
              goto LAB_0043905c;
            }
            if (bVar3) {
              puVar12 = from + (long)iVar8 + -1;
              for (lVar13 = 0; (int)lVar13 < iVar8 >> 1; lVar13 = lVar13 + 1) {
                uVar1 = from[lVar13];
                from[lVar13] = *puVar12;
                *puVar12 = uVar1;
                puVar12 = puVar12 + -1;
              }
            }
            if (iVar14 == 3) {
              iVar9 = RSA_public_encrypt(iVar8,from,to,rsa,iVar9);
            }
            else if (iVar14 == 4) {
              iVar9 = RSA_private_decrypt(iVar8,from,to,rsa,iVar9);
            }
            else if (iVar14 == 2) {
              iVar9 = RSA_public_decrypt(iVar8,from,to,rsa,iVar9);
            }
            else {
              iVar9 = RSA_private_encrypt(iVar8,from,to,rsa,iVar9);
            }
            if (iVar9 < 0) {
              BIO_printf(bio_err,"RSA operation error\n");
              ERR_print_errors(bio_err);
LAB_0043905c:
              uVar17 = 1;
              goto LAB_00439060;
            }
            if (bVar4) {
              iVar9 = ASN1_parse_dump(b,to,(long)iVar9,1,-1);
              uVar17 = 0;
              if (iVar9 != 0) goto LAB_00439060;
              ERR_print_errors(bio_err);
            }
            else if (bVar5) {
              BIO_dump(b,(char *)to,iVar9);
            }
            else {
              BIO_write(b,to,iVar9);
            }
            uVar17 = 0;
            goto LAB_00439060;
          }
        }
        uVar17 = 1;
        to = (uchar *)0x0;
        from = (uchar *)0x0;
        goto LAB_00439060;
      }
      pcVar10 = "Error getting password\n";
    }
    BIO_printf(bio_err,pcVar10);
  }
  else {
LAB_00438e08:
    BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar10);
  }
LAB_00438e20:
  uVar17 = 1;
  goto LAB_00438d00;
}


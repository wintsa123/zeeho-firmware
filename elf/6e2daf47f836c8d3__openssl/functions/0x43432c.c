// 功能：功能未能确认；可见对 X509_get_pubkey、X509_free 的调用。
// rea decompile_all
// name: FUN_0043432c
// address: 0x43432c
// body: available
// range: 0x43432c-0x434d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043432c(undefined8 param_1,undefined8 param_2)

{
  ENGINE *pEVar1;
  uchar uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined8 uVar15;
  char *__nptr;
  X509 *x;
  EVP_PKEY *pEVar16;
  BIO *a;
  ulong uVar17;
  int *piVar18;
  undefined4 uVar19;
  BIO *a_00;
  long lVar20;
  EVP_PKEY_CTX *ctx;
  char *pcVar21;
  uchar *pp;
  ENGINE *pEVar22;
  char *filename;
  char *pcVar23;
  BIO *b;
  long lVar24;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_24;
  int local_20;
  int local_1c;
  uchar *local_18;
  uchar *local_10;
  void *local_8;
  
  uVar10 = 8;
  lVar20 = 0;
  pcVar21 = (char *)0x0;
  iVar13 = 1;
  filename = (char *)0x0;
  local_20 = 0x8005;
  local_1c = 0x8005;
  local_18 = (uchar *)0x0;
  local_10 = (uchar *)0x0;
  pcVar14 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00466af8);
  pcVar23 = (char *)0x0;
  lVar24 = 0;
  pEVar22 = (ENGINE *)0x0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  local_24 = 0;
LAB_00434398:
  iVar8 = FUN_004560c8();
  if (iVar8 == 0) {
    iVar9 = FUN_004566d0();
    iVar8 = local_20;
    if (iVar9 == 0) {
      if (pcVar21 == (char *)0x0) {
        if (lVar24 == 0) {
          pcVar23 = "%s: no private key given (-inkey parameter).\n";
        }
        else {
          if (uVar10 == 0x400 || pcVar23 == (char *)0x0) goto LAB_0043464c;
          pcVar23 = "%s: no peer key given (-peerkey parameter).\n";
        }
      }
      else {
        if (local_24 != 0) {
LAB_0043464c:
          local_8 = (void *)0x0;
          if (((!(uVar10 == 0x200 || uVar10 == 8)) && (uVar10 != 0x400)) ||
             (!(pcVar21 == (char *)0x0 && iVar13 != 1))) {
            iVar9 = FUN_00453e3c(local_38,0,&local_8,0);
            if (iVar9 == 0) {
              pcVar21 = "Error getting password\n";
              goto LAB_00434688;
            }
            if (iVar13 == 2) {
              pEVar16 = (EVP_PKEY *)FUN_004549a0(lVar24,iVar8,0,0,pEVar22,"Public Key");
            }
            else if (iVar13 == 3) {
              x = (X509 *)FUN_004543d8(lVar24,iVar8,"Certificate");
              if (x == (X509 *)0x0) goto LAB_0043479c;
              pEVar16 = X509_get_pubkey(x);
              X509_free(x);
            }
            else if (iVar13 == 1) {
              pEVar16 = (EVP_PKEY *)FUN_004547a0(lVar24,iVar8,0,local_8,pEVar22,"Private Key");
            }
            else {
LAB_0043479c:
              pEVar16 = (EVP_PKEY *)0x0;
            }
            pEVar1 = pEVar22;
            if (!bVar3) {
              pEVar1 = (ENGINE *)0x0;
            }
            if (pcVar21 != (char *)0x0) {
              iVar13 = OBJ_sn2nid(pcVar21);
              if ((iVar13 != 0) || (iVar13 = OBJ_ln2nid(pcVar21), iVar13 != 0)) {
                ctx = EVP_PKEY_CTX_new_id(iVar13,pEVar1);
                iVar13 = -1;
                goto LAB_004347b4;
              }
              BIO_printf(bio_err,"The given KDF \"%s\" is unknown.\n",pcVar21);
              goto LAB_00434694;
            }
            if (pEVar16 == (EVP_PKEY *)0x0) goto LAB_00434694;
            iVar13 = EVP_PKEY_size(pEVar16);
            ctx = EVP_PKEY_CTX_new(pEVar16,pEVar1);
            EVP_PKEY_free(pEVar16);
LAB_004347b4:
            if (ctx != (EVP_PKEY_CTX *)0x0) {
              if (uVar10 == 0x20) {
                iVar8 = EVP_PKEY_verify_recover_init(ctx);
LAB_0043483c:
                if (0 < iVar8) goto LAB_00434844;
              }
              else {
                if (0x20 < uVar10) {
                  if (uVar10 == 0x200) {
                    iVar8 = EVP_PKEY_decrypt_init(ctx);
                  }
                  else if (uVar10 == 0x400) {
                    iVar8 = EVP_PKEY_derive_init(ctx);
                  }
                  else {
                    if (uVar10 != 0x100) goto LAB_004347d4;
                    iVar8 = EVP_PKEY_encrypt_init(ctx);
                  }
                  goto LAB_0043483c;
                }
                if (uVar10 == 8) {
                  iVar8 = EVP_PKEY_sign_init(ctx);
                  goto LAB_0043483c;
                }
                if (uVar10 == 0x10) {
                  iVar8 = EVP_PKEY_verify_init(ctx);
                  goto LAB_0043483c;
                }
              }
LAB_004347d4:
              EVP_PKEY_CTX_free(ctx);
              goto LAB_004347dc;
            }
          }
          else {
            pcVar21 = "A private key is needed for this operation\n";
LAB_00434688:
            BIO_printf(bio_err,pcVar21);
LAB_00434694:
            iVar13 = -1;
LAB_004347dc:
            ctx = (EVP_PKEY_CTX *)0x0;
          }
LAB_00434844:
          CRYPTO_free(local_8);
          if (ctx == (EVP_PKEY_CTX *)0x0) {
            pcVar23 = "%s: Error initializing context\n";
          }
          else {
            if (pcVar23 == (char *)0x0) {
LAB_00434954:
              if (lVar20 == 0) goto LAB_00434958;
              iVar9 = OPENSSL_sk_num(lVar20);
              iVar8 = 0;
              goto LAB_00434990;
            }
            pEVar1 = pEVar22;
            if (local_1c != 8) {
              pEVar1 = (ENGINE *)0x0;
            }
            pEVar16 = (EVP_PKEY *)FUN_004549a0(pcVar23,local_1c,0,0,pEVar1,"Peer Key");
            if (pEVar16 == (EVP_PKEY *)0x0) {
              BIO_printf(bio_err,"Error reading peer key %s\n",pcVar23);
              ERR_print_errors(bio_err);
            }
            else {
              iVar8 = EVP_PKEY_derive_set_peer(ctx,pEVar16);
              EVP_PKEY_free(pEVar16);
              if ((0 < iVar8) || (ERR_print_errors(bio_err), iVar8 != 0)) goto LAB_00434954;
            }
            pcVar23 = "%s: Error setting up peer key\n";
          }
          BIO_printf(bio_err,pcVar23,pcVar14);
          goto LAB_00434874;
        }
        pcVar23 = "%s: no KDF length given (-kdflen parameter).\n";
      }
      BIO_printf(bio_err,pcVar23,pcVar14);
    }
LAB_00434584:
    BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar14);
LAB_0043459c:
    uVar19 = 1;
    goto LAB_00434418;
  }
  if (iVar8 == 0xd) {
    bVar4 = true;
    goto LAB_00434398;
  }
  if (0xd < iVar8) {
    if (iVar8 != 0x14) {
      if (iVar8 < 0x15) {
        if (iVar8 != 0x10) {
          if (iVar8 < 0x11) {
            if (iVar8 != 0xe) {
              bVar7 = iVar8 == 0xf;
              uVar11 = 0x200;
              goto LAB_00434478;
            }
            uVar10 = 0x100;
          }
          else if (iVar8 == 0x12) {
            lVar24 = FUN_004563e4();
          }
          else if (iVar8 < 0x13) {
            filename = (char *)FUN_004563e4();
          }
          else {
            pcVar23 = (char *)FUN_004563e4();
          }
          goto LAB_00434398;
        }
      }
      else {
        if (iVar8 != 0x18) {
          if (0x18 < iVar8) {
            if (iVar8 == 0x19) {
              __nptr = (char *)FUN_004563e4();
              local_24 = atoi(__nptr);
            }
            else if ((iVar8 - 0x5ddU < 2) && (iVar8 = FUN_004512f8(), iVar8 == 0))
            goto LAB_0043459c;
            goto LAB_00434398;
          }
          if (iVar8 == 0x16) {
            uVar15 = FUN_004563e4();
            piVar18 = &local_20;
          }
          else {
            if (0x16 < iVar8) {
              if ((lVar20 != 0) || (lVar20 = OPENSSL_sk_new_null(), lVar20 != 0)) {
                uVar15 = FUN_004563e4();
                iVar8 = OPENSSL_sk_push(lVar20,uVar15);
                if (iVar8 != 0) goto LAB_00434398;
              }
              BIO_puts(bio_err,"out of memory\n");
              goto LAB_0043459c;
            }
            uVar15 = FUN_004563e4();
            piVar18 = &local_1c;
          }
          iVar8 = FUN_00455a48(uVar15,0x12,piVar18);
          if (iVar8 == 0) goto LAB_00434584;
          goto LAB_00434398;
        }
        pcVar21 = (char *)FUN_004563e4();
        iVar13 = 0;
      }
      uVar10 = 0x400;
      goto LAB_00434398;
    }
    local_38 = FUN_004563e4();
    goto LAB_00434398;
  }
  if (iVar8 == 6) {
    iVar13 = 2;
    goto LAB_00434398;
  }
  if (6 < iVar8) {
    if (iVar8 == 9) {
      bVar6 = true;
    }
    else if (iVar8 < 10) {
      if (iVar8 == 7) {
        iVar13 = 3;
      }
      else if (iVar8 == 8) {
        bVar5 = true;
      }
    }
    else {
      bVar7 = iVar8 == 0xb;
      uVar10 = 0x20;
      if (iVar8 < 0xc) {
        uVar10 = 8;
      }
      uVar11 = 0x10;
LAB_00434478:
      if (bVar7) {
        uVar10 = uVar11;
      }
    }
    goto LAB_00434398;
  }
  if (iVar8 == 2) {
    uVar15 = FUN_004563e4();
    pEVar22 = (ENGINE *)FUN_0045287c(uVar15,0);
    goto LAB_00434398;
  }
  if (2 < iVar8) {
    if (iVar8 == 4) {
      local_40 = FUN_004563e4();
    }
    else if (iVar8 < 5) {
      bVar3 = true;
    }
    else {
      local_48 = FUN_004563e4();
    }
    goto LAB_00434398;
  }
  if (iVar8 == -1) goto LAB_00434584;
  if (iVar8 != 1) goto LAB_00434398;
  uVar19 = 0;
  FUN_00456700(&PTR_DAT_00466af8);
LAB_00434418:
  ctx = (EVP_PKEY_CTX *)0x0;
LAB_00434884:
  pp = (uchar *)0x0;
  b = (BIO *)0x0;
  a_00 = (BIO *)0x0;
LAB_00434cac:
  EVP_PKEY_CTX_free(ctx);
  FUN_00452a0c(pEVar22);
  BIO_free(a_00);
  BIO_free_all(b);
  CRYPTO_free(local_18);
  CRYPTO_free(pp);
  CRYPTO_free(local_10);
  OPENSSL_sk_free(lVar20);
  return uVar19;
LAB_00434990:
  if (iVar8 < iVar9) {
    pcVar23 = (char *)OPENSSL_sk_value(lVar20,iVar8);
    iVar12 = FUN_004537b0(ctx,pcVar23);
    if (0 < iVar12) goto LAB_004349e4;
    BIO_printf(bio_err,"%s: Can\'t set parameter \"%s\":\n",pcVar14,pcVar23);
LAB_00434874:
    ERR_print_errors(bio_err);
    goto LAB_0043487c;
  }
  goto LAB_00434958;
LAB_004349e4:
  iVar8 = iVar8 + 1;
  goto LAB_00434990;
LAB_00434958:
  if (filename == (char *)0x0 || uVar10 == 0x10) {
    if (filename != (char *)0x0 || uVar10 != 0x10) {
      if (uVar10 == 0x400) {
        a_00 = (BIO *)0x0;
LAB_00434a40:
        b = (BIO *)FUN_004541d8(local_48,0x77,2);
        if (b == (BIO *)0x0) goto LAB_00434a8c;
        if (filename != (char *)0x0) {
          a = BIO_new_file(filename,"rb");
          if (a != (BIO *)0x0) {
            iVar8 = FUN_004536cc(&local_10,iVar13 * 10,a);
            BIO_free(a);
            if (-1 < iVar8) goto LAB_00434adc;
            pcVar14 = "Error reading signature data\n";
            goto LAB_00434ac8;
          }
          BIO_printf(bio_err,"Can\'t open signature file %s\n",filename);
          goto LAB_00434a8c;
        }
        iVar8 = -1;
LAB_00434adc:
        uVar19 = 0;
        if (a_00 != (BIO *)0x0) {
          iVar13 = FUN_004536cc(&local_18,iVar13 * 10,a_00);
          if (-1 < iVar13) {
            if (bVar4) {
              for (uVar17 = 0; (ulong)(long)iVar13 >> 1 != uVar17; uVar17 = uVar17 + 1) {
                lVar24 = ((long)iVar13 - 1U) - uVar17;
                uVar2 = local_18[uVar17];
                local_18[uVar17] = local_18[lVar24];
                local_18[lVar24] = uVar2;
              }
            }
            if (iVar13 < 0x41) goto LAB_00434b18;
            if ((uVar10 == 0x10 || uVar10 == 8) || (uVar10 == 0x20)) {
              pcVar14 = "Error: The input data looks too long to be a hash\n";
              goto LAB_00434ac8;
            }
            goto LAB_00434bd4;
          }
          pcVar14 = "Error reading input Data\n";
LAB_00434ac8:
          BIO_printf(bio_err,pcVar14);
          goto LAB_00434a8c;
        }
        iVar13 = 0;
LAB_00434b18:
        if (uVar10 != 0x10) {
LAB_00434bd4:
          if (local_24 == 0) {
            iVar8 = FUN_004342d0(ctx,uVar10,0,&local_8,local_18,(long)iVar13);
            if (0 < iVar8) goto LAB_00434be4;
            pp = (uchar *)0x0;
LAB_00434c80:
            if (uVar10 == 0x400) {
              pcVar14 = "Key derivation failed\n";
            }
            else {
              pcVar14 = "Public Key operation error\n";
            }
            BIO_puts(bio_err,pcVar14);
            uVar19 = 1;
            ERR_print_errors(bio_err);
          }
          else {
            local_8 = (void *)(long)local_24;
LAB_00434be4:
            if (local_8 == (void *)0x0) {
              pp = (uchar *)0x0;
            }
            else {
              pp = (uchar *)FUN_00451df8(local_8,"buffer output");
              iVar13 = FUN_004342d0(ctx,uVar10,pp,&local_8,local_18,(long)iVar13);
              if (iVar13 < 1) goto LAB_00434c80;
            }
            if (bVar5) {
              iVar13 = ASN1_parse_dump(b,pp,(long)local_8,1,-1);
              if (iVar13 == 0) {
                uVar19 = 0;
                ERR_print_errors(bio_err);
              }
            }
            else if (bVar6) {
              BIO_dump(b,(char *)pp,(int)local_8);
            }
            else {
              BIO_write(b,pp,(int)local_8);
            }
          }
          goto LAB_00434cac;
        }
        iVar13 = EVP_PKEY_verify(ctx,local_10,(long)iVar8,local_18,(long)iVar13);
        if (iVar13 != 1) {
          BIO_puts(b,"Signature Verification Failure\n");
          goto LAB_00434a8c;
        }
        BIO_puts(b,"Signature Verified Successfully\n");
      }
      else {
        a_00 = (BIO *)FUN_004541d8(local_40,0x72,2);
        if (a_00 != (BIO *)0x0) goto LAB_00434a40;
        b = (BIO *)0x0;
LAB_00434a8c:
        uVar19 = 1;
      }
      pp = (uchar *)0x0;
      goto LAB_00434cac;
    }
    pcVar23 = "%s: No signature file specified for verify\n";
  }
  else {
    pcVar23 = "%s: Signature file specified for non verify\n";
  }
  BIO_printf(bio_err,pcVar23,pcVar14);
LAB_0043487c:
  uVar19 = 1;
  goto LAB_00434884;
}


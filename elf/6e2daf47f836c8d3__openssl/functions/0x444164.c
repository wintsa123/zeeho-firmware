// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_new、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00444164
// address: 0x444164
// body: available
// range: 0x444164-0x44507b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00444164(undefined4 param_1,undefined8 param_2)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  X509_VERIFY_PARAM *pm;
  char *param2;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  PKCS7_SIGNER_INFO *pPVar11;
  stack_st_X509 *psVar12;
  BIO *pBVar13;
  undefined8 uVar14;
  int *piVar15;
  X509 *pXVar16;
  char *pcVar17;
  PKCS7 *p7;
  char *pcVar18;
  BIO *param0;
  EVP_PKEY *pkey;
  undefined8 uVar19;
  X509 *cert;
  BIO *bp;
  long lVar20;
  long lVar21;
  X509_STORE *ctx;
  uint flags;
  undefined4 uVar22;
  uint uVar23;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_ac;
  char *local_a0;
  char *local_98;
  char *local_90;
  char *local_78;
  undefined8 local_70;
  char *local_68;
  undefined4 local_60;
  stack_st_X509 *local_58;
  char *local_50;
  long local_48;
  int local_34;
  int local_30;
  int local_2c;
  BIO *local_28;
  stack_st_X509 *local_20;
  EVP_CIPHER *local_18;
  EVP_MD *local_10;
  void *local_8;
  
  local_34 = 0x8007;
  local_30 = 0x8007;
  local_2c = 0x8005;
  local_28 = (BIO *)0x0;
  local_20 = (stack_st_X509 *)0x0;
  local_18 = (EVP_CIPHER *)0x0;
  local_10 = (EVP_MD *)0x0;
  local_8 = (void *)0x0;
  pm = X509_VERIFY_PARAM_new();
  if (pm == (X509_VERIFY_PARAM *)0x0) {
    return 1;
  }
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_004703a8);
  uVar23 = 0;
  flags = 0x40;
  uVar19 = 0;
  pcVar18 = (char *)0x0;
  pcVar17 = (char *)0x0;
  lVar21 = 0;
  lVar20 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_ac = 0;
  iVar7 = 0;
  local_a0 = (char *)0x0;
  local_98 = (char *)0x0;
  local_90 = (char *)0x0;
  bVar3 = false;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_68 = "\n";
  local_60 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
LAB_00444214:
  do {
    uVar8 = FUN_004560c8();
    iVar5 = (int)uVar8;
    if (iVar5 == 0) {
      iVar5 = FUN_004566d0();
      plVar9 = (long *)FUN_004566b8();
      if (uVar23 >> 6 == 0) {
        if (local_48 != 0 || lVar20 != 0) {
          pcVar17 = "Multiple signers or keys not allowed\n";
          goto LAB_00444254;
        }
        if (uVar23 == 0x22) {
          if (pcVar18 == (char *)0x0 && pcVar17 == (char *)0x0) {
            pcVar17 = "No recipient certificate or key specified\n";
LAB_00444868:
            BIO_printf(bio_err,pcVar17);
LAB_00444874:
            lVar20 = 0;
            local_48 = 0;
            goto LAB_0044487c;
          }
        }
        else if (uVar23 == 0x11) {
          if (iVar5 == 0) {
            pcVar17 = "No recipient(s) certificate(s) specified\n";
            goto LAB_00444868;
          }
        }
        else if (uVar23 == 0) goto LAB_00444874;
        lVar20 = 0;
        local_48 = 0;
      }
      else {
        if (pcVar17 != (char *)0x0 && local_50 == (char *)0x0) {
          pcVar17 = "Illegal -inkey without -signer\n";
LAB_00444254:
          BIO_puts(bio_err,pcVar17);
          goto LAB_0044487c;
        }
        if (local_50 == (char *)0x0) {
          if (lVar20 == 0) {
            BIO_printf(bio_err,"No signer certificate specified\n");
            goto LAB_0044487c;
          }
        }
        else {
          if (((lVar20 == 0) && (lVar20 = OPENSSL_sk_new_null(), lVar20 == 0)) ||
             ((OPENSSL_sk_push(lVar20,local_50), local_48 == 0 &&
              (local_48 = OPENSSL_sk_new_null(), local_48 == 0)))) goto LAB_00444574;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = local_50;
          }
          OPENSSL_sk_push(local_48,pcVar17);
          local_50 = (char *)0x0;
        }
        pcVar17 = (char *)0x0;
      }
      iVar5 = FUN_00453e3c(uVar19,0,&local_8,0);
      if (iVar5 == 0) {
        BIO_printf(bio_err,"Error getting password\n");
        goto LAB_00444574;
      }
      if ((uVar23 & 0x40) == 0) {
        flags = flags & 0xffffffbf;
      }
      if (((uVar23 >> 4 & 1) == 0) && ((flags >> 7 & 1) != 0)) {
        local_30 = 2;
      }
      if ((uVar23 >> 5 & 1) == 0) {
        if ((flags >> 7 & 1) != 0) {
          local_34 = 2;
        }
        if (uVar23 == 0x11) {
          if (local_18 == (EVP_CIPHER *)0x0) {
            local_18 = EVP_des_ede3_cbc();
          }
          local_58 = (stack_st_X509 *)OPENSSL_sk_new_null();
          if (local_58 != (stack_st_X509 *)0x0) goto LAB_00444920;
          goto LAB_00444990;
        }
      }
      local_58 = (stack_st_X509 *)0x0;
      if (lVar21 == 0) goto LAB_004449b4;
      goto LAB_00444964;
    }
    if (iVar5 == 0x17) {
      uVar19 = FUN_004563e4();
      goto LAB_00444214;
    }
    if (0x17 < iVar5) {
      if (iVar5 < 0x5df) {
        if (0x5dc < iVar5) {
          iVar5 = FUN_004512f8();
          if (iVar5 == 0) goto LAB_00444574;
          goto LAB_00444214;
        }
        if (iVar5 == 0x1d) {
          uVar8 = FUN_004563e4();
          iVar5 = FUN_00455cdc(uVar8,&local_10);
        }
        else {
          if (iVar5 < 0x1e) {
            if (iVar5 == 0x1a) {
              local_90 = (char *)FUN_004563e4();
            }
            else if (iVar5 < 0x1b) {
              if (iVar5 == 0x18) {
                local_a0 = (char *)FUN_004563e4();
              }
              else if (iVar5 == 0x19) {
                local_98 = (char *)FUN_004563e4();
              }
            }
            else if (iVar5 == 0x1b) {
              if (local_50 != (char *)0x0) {
                if ((lVar20 == 0) && (lVar20 = OPENSSL_sk_new_null(), lVar20 == 0))
                goto LAB_00444574;
                OPENSSL_sk_push(lVar20,local_50);
                pcVar2 = pcVar17;
                if (pcVar17 == (char *)0x0) {
                  pcVar2 = local_50;
                }
                if ((local_48 == 0) && (local_48 = OPENSSL_sk_new_null(), local_48 == 0))
                goto LAB_00444574;
                pcVar17 = (char *)0x0;
                OPENSSL_sk_push(local_48,pcVar2);
              }
              local_50 = (char *)FUN_004563e4();
            }
            else if (iVar5 == 0x1c) {
              pcVar18 = (char *)FUN_004563e4();
            }
            goto LAB_00444214;
          }
          if (iVar5 == 0x20) {
            uVar8 = FUN_004563e4();
            piVar15 = &local_2c;
            uVar14 = 0x7be;
            goto LAB_004444a0;
          }
          if (0x20 < iVar5) {
            if (iVar5 == 0x21) {
              lVar21 = FUN_004563e4();
            }
            else if (iVar5 == 0x22) {
              local_b8 = FUN_004563e4();
            }
            goto LAB_00444214;
          }
          if (iVar5 != 0x1e) {
            if (iVar5 == 0x1f) {
              if (pcVar17 != (char *)0x0) {
                if (local_50 == (char *)0x0) {
                  BIO_printf(bio_err,"%s: Must have -signer before -inkey\n",param2);
                  goto LAB_0044487c;
                }
                if (((lVar20 == 0) && (lVar20 = OPENSSL_sk_new_null(), lVar20 == 0)) ||
                   ((OPENSSL_sk_push(lVar20,local_50), local_48 == 0 &&
                    (local_48 = OPENSSL_sk_new_null(), local_48 == 0)))) goto LAB_00444574;
                OPENSSL_sk_push(local_48,pcVar17);
                local_50 = (char *)0x0;
              }
              pcVar17 = (char *)FUN_004563e4();
            }
            goto LAB_00444214;
          }
          uVar8 = FUN_004566ac();
          iVar5 = FUN_00455c80(uVar8,&local_18);
        }
      }
      else {
        if (iVar5 == 0x7f2) {
          local_ac = 1;
          goto LAB_00444214;
        }
        if (iVar5 < 0x7f3) {
          if (iVar5 == 0x7f0) {
            local_c0 = FUN_004563e4();
          }
          else if (iVar5 < 0x7f1) {
            if (iVar5 - 0x7d1U < 0x1e) {
              iVar5 = FUN_004563f0(uVar8,pm);
              if (iVar5 == 0) goto LAB_0044487c;
              iVar7 = iVar7 + 1;
            }
          }
          else {
            local_60 = 1;
          }
          goto LAB_00444214;
        }
        if (iVar5 == 0x7f5) {
          local_d0 = FUN_004563e4();
          goto LAB_00444214;
        }
        if (iVar5 < 0x7f6) {
          if (iVar5 == 0x7f3) {
            local_c8 = FUN_004563e4();
            goto LAB_00444214;
          }
          if (iVar5 != 0x7f4) goto LAB_00444214;
          uVar8 = FUN_004563e4();
          piVar15 = &local_34;
        }
        else {
          if (iVar5 != 0x7f6) {
            if (iVar5 == 0x7f7) {
              local_78 = (char *)FUN_004563e4();
            }
            goto LAB_00444214;
          }
          uVar8 = FUN_004563e4();
          piVar15 = &local_30;
        }
        uVar14 = 10;
LAB_004444a0:
        iVar5 = FUN_00455a48(uVar8,uVar14,piVar15);
      }
      if (iVar5 == 0) {
LAB_0044487c:
        BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
        goto LAB_00444574;
      }
      goto LAB_00444214;
    }
    if (iVar5 == 0xb) {
      flags = flags | 8;
      goto LAB_00444214;
    }
    if (0xb < iVar5) {
      if (iVar5 == 0x11) {
        flags = flags | 4;
      }
      else if (iVar5 < 0x12) {
        if (iVar5 == 0xe) {
          flags = flags & 0xffffffbf;
        }
        else if (iVar5 < 0xf) {
          if (iVar5 == 0xc) {
            flags = flags | 2;
          }
          else if (iVar5 == 0xd) {
            flags = flags | 0x100;
          }
        }
        else if (iVar5 == 0xf) {
          flags = flags | 0x200;
        }
        else if (iVar5 == 0x10) {
          flags = flags | 0x80;
        }
      }
      else if (iVar5 == 0x14) {
        bVar3 = false;
      }
      else if (iVar5 < 0x14) {
        bVar3 = true;
      }
      else if (iVar5 == 0x15) {
        flags = flags | 0x800;
        local_68 = "\r\n";
      }
      else if (iVar5 == 0x16) {
        uVar8 = FUN_004563e4();
        local_70 = FUN_0045287c(uVar8,0);
      }
      goto LAB_00444214;
    }
    if (iVar5 == 5) {
      uVar23 = 0x76;
      goto LAB_00444214;
    }
    if (5 < iVar5) {
      if (iVar5 == 8) {
        flags = flags | 1;
      }
      else if (iVar5 < 9) {
        if (iVar5 == 6) {
          uVar23 = 0x24;
        }
        else {
          bVar4 = iVar5 == 7;
          uVar6 = 0x35;
LAB_004442c0:
          if (bVar4) {
            uVar23 = uVar6;
          }
        }
      }
      else if (iVar5 == 9) {
        flags = flags | 0x10;
      }
      else if (iVar5 == 10) {
        flags = flags | 0x20;
      }
      goto LAB_00444214;
    }
    if (iVar5 == 2) {
      uVar23 = 0x11;
      goto LAB_00444214;
    }
    if (2 < iVar5) {
      if (iVar5 != 3) {
        bVar4 = iVar5 == 4;
        uVar6 = 0x53;
        goto LAB_004442c0;
      }
      uVar23 = 0x22;
      goto LAB_00444214;
    }
    if (iVar5 == -1) goto LAB_0044487c;
  } while (iVar5 != 1);
  FUN_00456700(&PTR_OPT_HELP_STR_004703a8);
LAB_00444574:
  uVar22 = 0;
  ctx = (X509_STORE *)0x0;
  pXVar16 = (X509 *)0x0;
  cert = (X509 *)0x0;
  p7 = (PKCS7 *)0x0;
  pkey = (EVP_PKEY *)0x0;
  param0 = (BIO *)0x0;
  bp = (BIO *)0x0;
  local_58 = (stack_st_X509 *)0x0;
  goto LAB_00444594;
LAB_00444920:
  if (*plVar9 == 0) goto code_r0x00444928;
  lVar10 = FUN_004543d8(*plVar9,0x8005,"recipient certificate file");
  cert = (X509 *)0x0;
  if (lVar10 == 0) goto LAB_004449a0;
  plVar9 = plVar9 + 1;
  OPENSSL_sk_push(local_58,lVar10);
  goto LAB_00444920;
code_r0x00444928:
  if (lVar21 == 0) {
LAB_0044492c:
    bVar4 = false;
LAB_00444a18:
    cert = (X509 *)0x0;
    pkey = (EVP_PKEY *)0x0;
LAB_00444a20:
    bp = (BIO *)FUN_004541d8(local_c8,0x72,local_34);
    if (bp == (BIO *)0x0) {
      param0 = (BIO *)0x0;
      uVar22 = 2;
      ctx = (X509_STORE *)0x0;
LAB_00444c20:
      pXVar16 = (X509 *)0x0;
      p7 = (PKCS7 *)0x0;
    }
    else {
      if ((uVar23 & 0x20) == 0) {
        p7 = (PKCS7 *)0x0;
        goto LAB_00444bac;
      }
      if (local_34 == 0x8007) {
        p7 = SMIME_read_PKCS7(bp,&local_28);
LAB_00444a54:
        if (p7 != (PKCS7 *)0x0) {
          if (local_78 == (char *)0x0) {
LAB_00444bac:
            param0 = (BIO *)FUN_004541d8(local_d0,0x77,local_30);
            if (param0 == (BIO *)0x0) goto LAB_00444b9c;
            if (uVar23 != 0x24) {
              if (uVar23 == 0x11) {
                if (bVar3) {
                  flags = flags | 0x1000;
                }
                p7 = PKCS7_encrypt(local_58,bp,local_18,flags);
LAB_00444c5c:
                if (p7 == (PKCS7 *)0x0) {
                  ctx = (X509_STORE *)0x0;
                  goto LAB_00444c08;
                }
                ctx = (X509_STORE *)0x0;
LAB_00444c68:
                if (local_a0 != (char *)0x0) {
                  BIO_printf(param0,"To: %s%s",local_a0,local_68);
                }
                if (local_98 != (char *)0x0) {
                  BIO_printf(param0,"From: %s%s",local_98,local_68);
                }
                if (local_90 != (char *)0x0) {
                  BIO_printf(param0,"Subject: %s%s",local_90,local_68);
                }
                if (local_30 == 0x8007) {
                  if (uVar23 == 0x76) {
                    pBVar13 = local_28;
                  }
                  else {
                    pBVar13 = bp;
                  }
                  iVar7 = SMIME_write_PKCS7(param0,p7,pBVar13,flags);
                }
                else if (local_30 == 0x8005) {
                  iVar7 = PEM_write_bio_PKCS7_stream(param0,p7,bp,flags);
                }
                else {
                  if (local_30 != 4) {
                    pcVar17 = "Bad output format for PKCS#7 file\n";
                    goto LAB_00444fd4;
                  }
                  iVar7 = i2d_PKCS7_bio_stream(param0,p7,bp,flags);
                }
                if (iVar7 != 0) goto LAB_00444f7c;
                uVar22 = 3;
                BIO_printf(bio_err,"Error writing output\n");
                goto LAB_00444fc0;
              }
              if ((uVar23 & 0x40) == 0) {
LAB_00444ea8:
                ctx = (X509_STORE *)0x0;
                goto LAB_00444c04;
              }
              if (uVar23 == 0x53) {
                if ((flags >> 6 & 1) == 0) {
                  if (bVar3) goto LAB_00444d38;
                }
                else if (local_30 == 0x8007) {
LAB_00444d38:
                  flags = flags | 0x1000;
                }
                uVar6 = flags | 0x4000;
                p7 = PKCS7_sign((X509 *)0x0,(EVP_PKEY *)0x0,local_20,bp,uVar6);
                if (p7 != (PKCS7 *)0x0) {
                  uVar1 = flags >> 1;
                  flags = uVar6;
                  if ((uVar1 & 1) != 0) {
                    for (iVar7 = 0; iVar5 = OPENSSL_sk_num(local_20), iVar7 < iVar5;
                        iVar7 = iVar7 + 1) {
                      pXVar16 = (X509 *)OPENSSL_sk_value(local_20,iVar7);
                      PKCS7_add_certificate(p7,pXVar16);
                    }
                  }
                  goto LAB_00444d70;
                }
              }
              else {
                flags = flags | 0x8000;
LAB_00444d70:
                for (iVar7 = 0; iVar5 = OPENSSL_sk_num(lVar20), iVar7 < iVar5; iVar7 = iVar7 + 1) {
                  local_50 = (char *)OPENSSL_sk_value(lVar20,iVar7);
                  uVar19 = OPENSSL_sk_value(local_48,iVar7);
                  pXVar16 = (X509 *)FUN_004543d8(local_50,0x8005,"signer certificate");
                  if (((pXVar16 == (X509 *)0x0) ||
                      (pkey = (EVP_PKEY *)
                              FUN_004547a0(uVar19,local_2c,0,local_8,local_70,"signing key file"),
                      pkey == (EVP_PKEY *)0x0)) ||
                     (pPVar11 = PKCS7_sign_add_signer(p7,pXVar16,pkey,local_10,flags),
                     pPVar11 == (PKCS7_SIGNER_INFO *)0x0)) {
                    uVar22 = 3;
                    ctx = (X509_STORE *)0x0;
                    goto LAB_00444b40;
                  }
                  X509_free(pXVar16);
                  EVP_PKEY_free(pkey);
                  pkey = (EVP_PKEY *)0x0;
                }
                if (uVar23 != 0x53) goto LAB_00444ea8;
                if (((flags >> 0xc & 1) != 0) || (iVar7 = PKCS7_final(p7,bp,flags), iVar7 != 0))
                goto LAB_00444c5c;
              }
              uVar22 = 3;
              goto LAB_00444ba0;
            }
            ctx = (X509_STORE *)FUN_0045275c(local_b8,local_c0,local_60,local_ac);
            if (ctx != (X509_STORE *)0x0) {
              X509_STORE_set_verify_cb(ctx,FUN_0044411c);
              if (iVar7 != 0) {
                X509_STORE_set1_param(ctx,pm);
              }
LAB_00444c04:
              if (p7 == (PKCS7 *)0x0) {
LAB_00444c08:
                uVar22 = 3;
                BIO_printf(bio_err,"Error creating PKCS#7 structure\n");
                goto LAB_00444c20;
              }
              if (bVar4) {
                iVar7 = PKCS7_decrypt(p7,pkey,cert,param0,flags);
                if (iVar7 == 0) {
                  pcVar17 = "Error decrypting PKCS#7 structure\n";
LAB_00444fd4:
                  BIO_printf(bio_err,pcVar17);
                  uVar22 = 4;
                  goto LAB_00444fc0;
                }
              }
              else if (uVar23 == 0x24) {
                iVar7 = PKCS7_verify(p7,local_20,ctx,local_28,param0,flags);
                if (iVar7 == 0) {
                  pcVar17 = "Verification failure\n";
                  goto LAB_00444fd4;
                }
                BIO_printf(bio_err,"Verification successful\n");
                psVar12 = PKCS7_get0_signers(p7,local_20,flags);
                if (local_50 != (char *)0x0) {
                  pBVar13 = BIO_new_file(local_50,"w");
                  if (pBVar13 == (BIO *)0x0) {
                    uVar22 = 5;
                    BIO_printf(bio_err,"Error writing signers to %s\n",local_50);
                    goto LAB_00444fc0;
                  }
                  for (iVar7 = 0; iVar5 = OPENSSL_sk_num(psVar12), iVar7 < iVar5; iVar7 = iVar7 + 1)
                  {
                    pXVar16 = (X509 *)OPENSSL_sk_value(psVar12,iVar7);
                    PEM_write_bio_X509(pBVar13,pXVar16);
                  }
                  BIO_free(pBVar13);
                }
                OPENSSL_sk_free(psVar12);
              }
              else {
                if (uVar23 != 0x35) goto LAB_00444c68;
                PEM_write_bio_PKCS7(param0,p7);
              }
LAB_00444f7c:
              uVar22 = 0;
              pXVar16 = (X509 *)0x0;
              goto LAB_00444594;
            }
            uVar22 = 2;
          }
          else {
            BIO_free(local_28);
            local_28 = BIO_new_file(local_78,"rb");
            if (local_28 != (BIO *)0x0) goto LAB_00444bac;
            BIO_printf(bio_err,"Can\'t read content file %s\n",local_78);
            param0 = (BIO *)0x0;
LAB_00444b9c:
            uVar22 = 2;
LAB_00444ba0:
            ctx = (X509_STORE *)0x0;
          }
LAB_00444fc0:
          pXVar16 = (X509 *)0x0;
          goto LAB_00444b40;
        }
        BIO_printf(bio_err,"Error reading S/MIME message\n");
      }
      else {
        if (local_34 == 0x8005) {
          p7 = PEM_read_bio_PKCS7(bp,(PKCS7 **)0x0,(undefined1 *)0x0,(void *)0x0);
          goto LAB_00444a54;
        }
        if (local_34 == 4) {
          p7 = d2i_PKCS7_bio(bp,(PKCS7 **)0x0);
          goto LAB_00444a54;
        }
        p7 = (PKCS7 *)0x0;
        BIO_printf(bio_err,"Bad input format for PKCS#7 file\n");
      }
      uVar22 = 2;
      ctx = (X509_STORE *)0x0;
      pXVar16 = (X509 *)0x0;
      param0 = (BIO *)0x0;
    }
  }
  else {
LAB_00444964:
    iVar5 = FUN_00454db0(lVar21,&local_20,0x8005,0,"certificate file");
    if (iVar5 == 0) {
      ERR_print_errors(bio_err);
LAB_00444990:
      cert = (X509 *)0x0;
LAB_004449a0:
      pkey = (EVP_PKEY *)0x0;
    }
    else {
LAB_004449b4:
      bVar4 = uVar23 == 0x22;
      if (pcVar18 == (char *)0x0 || !bVar4) {
        if (uVar23 == 0x22) {
          if (pcVar17 == (char *)0x0) {
            bVar4 = true;
            goto LAB_00444a18;
          }
        }
        else {
          if (uVar23 != 0x53) goto LAB_0044492c;
          if (pcVar17 == (char *)0x0) {
            if (local_50 == (char *)0x0) goto LAB_00444a18;
            pcVar17 = local_50;
          }
        }
        cert = (X509 *)0x0;
      }
      else {
        cert = (X509 *)FUN_004543d8(pcVar18,0x8005,"recipient certificate file");
        if (cert == (X509 *)0x0) {
          ERR_print_errors(bio_err);
          goto LAB_004449a0;
        }
        if (pcVar17 == (char *)0x0) {
          pcVar17 = pcVar18;
        }
      }
      pkey = (EVP_PKEY *)FUN_004547a0(pcVar17,local_2c,0,local_8,local_70,"signing key file");
      if (pkey != (EVP_PKEY *)0x0) goto LAB_00444a20;
    }
    uVar22 = 2;
    ctx = (X509_STORE *)0x0;
    p7 = (PKCS7 *)0x0;
    pXVar16 = (X509 *)0x0;
    param0 = (BIO *)0x0;
    bp = (BIO *)0x0;
  }
LAB_00444b40:
  ERR_print_errors(bio_err);
LAB_00444594:
  OPENSSL_sk_pop_free(local_58,X509_free);
  OPENSSL_sk_pop_free(local_20,X509_free);
  X509_VERIFY_PARAM_free(pm);
  OPENSSL_sk_free(lVar20);
  OPENSSL_sk_free(local_48);
  X509_STORE_free(ctx);
  X509_free((X509 *)0x0);
  X509_free(cert);
  X509_free(pXVar16);
  EVP_PKEY_free(pkey);
  PKCS7_free(p7);
  FUN_00452a0c(local_70);
  BIO_free(bp);
  BIO_free(local_28);
  BIO_free_all(param0);
  CRYPTO_free(local_8);
  return uVar22;
}


// 功能：功能未能确认；可见对 EVP_get_digestbyname、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0042708c
// address: 0x42708c
// body: available
// range: 0x42708c-0x427aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042708c(undefined4 param_1,undefined8 *param_2)

{
  ENGINE *e;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  undefined8 uVar13;
  EVP_MD *type;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  BIO_METHOD *pBVar17;
  BIO *pBVar18;
  long lVar19;
  EVP_PKEY_ASN1_METHOD *ameth;
  char *pcVar20;
  BIO *bp;
  BIO *b;
  undefined8 uVar21;
  BIO *a;
  long lVar22;
  void *data;
  long lVar23;
  long lVar24;
  char *filename;
  undefined8 local_80;
  char *local_60;
  long local_50;
  undefined4 local_44;
  char *local_40;
  ENGINE *local_38;
  undefined4 local_2c;
  EVP_PKEY *local_28;
  void *local_20;
  EVP_MD *local_18;
  EVP_MD_CTX *local_10;
  EVP_MD_CTX *local_8;
  
  local_2c = 0x8005;
  iVar10 = -1;
  lVar22 = 0;
  lVar23 = 0;
  lVar24 = 0;
  local_28 = (EVP_PKEY *)0x0;
  local_20 = (void *)0x0;
  pcVar12 = (char *)FUN_00455898(*param_2);
  uVar13 = FUN_00451df8(0x2000,"I/O buffer");
  type = EVP_get_digestbyname(pcVar12);
  uVar14 = FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_0045e960);
  filename = (char *)0x0;
  local_60 = "etaonrishdlcupfm";
  pcVar12 = (char *)0x0;
  bVar6 = false;
  uVar21 = 0;
  local_80 = 0;
  bVar3 = false;
  bVar4 = false;
  local_50 = 0;
  bVar2 = false;
  local_44 = 0;
  local_38 = (ENGINE *)0x0;
LAB_00427148:
  iVar7 = FUN_004560c8();
  if (iVar7 == 0) {
    iVar7 = FUN_004566d0();
    lVar15 = FUN_004566b8();
    bVar5 = lVar22 != 0;
    if ((bool)bVar5 && 1 < iVar7) {
      pcVar12 = "%s: Can only sign or verify one file.\n";
LAB_004272fc:
      BIO_printf(bio_err,pcVar12,uVar14);
    }
    else {
      bVar1 = bVar2;
      if (filename != (char *)0x0) {
        bVar1 = false;
      }
      if (!bVar1) {
        e = local_38;
        if (!bVar6) {
          e = (ENGINE *)0x0;
        }
        pBVar17 = BIO_s_file();
        b = BIO_new(pBVar17);
        pBVar17 = BIO_f_md();
        bp = BIO_new(pBVar17);
        if (b == (BIO *)0x0 || bp == (BIO *)0x0) {
          ERR_print_errors(bio_err);
        }
        else {
          if (bVar3) {
            BIO_set_callback(b,BIO_debug_callback);
            BIO_set_callback_arg(b,(char *)bio_err);
          }
          iVar8 = FUN_00453e3c(uVar21,0,&local_20,0);
          if (iVar8 != 0) {
            if (iVar10 == -1) {
              bVar6 = lVar22 != 0;
              uVar9 = 2;
              if (!bVar6) {
                uVar9 = 0x8001;
              }
            }
            else if (iVar10 == 0) {
              uVar9 = 0x8001;
              bVar6 = false;
            }
            else {
              bVar6 = true;
              uVar9 = 2;
            }
            a = (BIO *)FUN_004541d8(local_80,0x77,uVar9);
            if (a == (BIO *)0x0) goto LAB_004275b8;
            if (local_50 != 0) {
              bVar5 = bVar5 + 1;
            }
            if (pcVar12 != (char *)0x0) {
              bVar5 = bVar5 + 1;
            }
            if (1 < bVar5) {
              pcVar12 = "MAC and Signing key cannot both be specified\n";
LAB_004275ac:
              BIO_printf(bio_err,pcVar12);
              goto LAB_004275b8;
            }
            if (lVar22 != 0) {
              if (bVar4) {
                local_28 = (EVP_PKEY *)FUN_004549a0(lVar22,local_2c,0,0);
              }
              else {
                local_28 = (EVP_PKEY *)FUN_004547a0(lVar22,local_2c,0,local_20,local_38,"key file");
              }
              if (local_28 == (EVP_PKEY *)0x0) goto LAB_004275b8;
              iVar10 = EVP_PKEY_id(local_28);
              if (iVar10 - 0x43fU < 2) {
                pcVar12 = "Key type not supported for this operation\n";
                goto LAB_004275ac;
              }
            }
            if (local_50 == 0) goto LAB_00427690;
            local_8 = (EVP_MD_CTX *)0x0;
            iVar10 = FUN_0042c150(&local_8,local_50,e,0);
            bVar3 = false;
            if (iVar10 == 0) goto LAB_00427684;
            if (lVar23 == 0) goto LAB_0042766c;
            iVar10 = 0;
            goto LAB_004276ec;
          }
          BIO_printf(bio_err,"Error getting password\n");
        }
        data = (void *)0x0;
        iVar8 = 1;
        a = (BIO *)0x0;
        goto LAB_004271e4;
      }
      BIO_printf(bio_err,"No signature to verify: use the -signature option\n");
    }
LAB_004273ac:
    iVar8 = 1;
    goto LAB_004271d8;
  }
  if (iVar7 == 0xb) {
    uVar16 = FUN_004563e4();
    local_38 = (ENGINE *)FUN_0045287c(uVar16,0);
    goto LAB_00427148;
  }
  if (0xb < iVar7) {
    if (iVar7 == 0x11) {
      pcVar12 = (char *)FUN_004563e4();
    }
    else if (iVar7 < 0x12) {
      if (iVar7 == 0xe) {
        iVar10 = 1;
      }
      else if (iVar7 < 0xf) {
        if (iVar7 == 0xc) {
          bVar6 = true;
        }
        else {
          if (iVar7 == 0xd) {
            iVar10 = 0;
          }
        }
      }
      else if (iVar7 == 0xf) {
        bVar3 = true;
      }
      else {
        if (iVar7 == 0x10) {
          pcVar12 = local_60;
        }
      }
    }
    else {
      if (iVar7 == 0x14) {
        lVar15 = lVar23;
        if (lVar23 == 0) {
          lVar23 = OPENSSL_sk_new_null();
          lVar15 = lVar23;
          if (lVar23 == 0) goto LAB_004272f0;
        }
        uVar16 = FUN_004563e4();
        lVar23 = lVar15;
LAB_00427388:
        iVar7 = OPENSSL_sk_push(lVar15,uVar16);
        goto LAB_004272ec;
      }
      if (iVar7 < 0x15) {
        if (iVar7 == 0x12) {
          local_50 = FUN_004563e4();
        }
        else if (iVar7 == 0x13) {
          lVar15 = lVar24;
          if (lVar24 == 0) {
            lVar24 = OPENSSL_sk_new_null();
            lVar15 = lVar24;
            if (lVar24 == 0) goto LAB_004272f0;
          }
          uVar16 = FUN_004563e4();
          lVar24 = lVar15;
          goto LAB_00427388;
        }
      }
      else if (iVar7 == 0x15) {
        uVar16 = FUN_004566ac();
        iVar7 = FUN_00455cdc(uVar16,&local_18);
        if (iVar7 == 0) {
LAB_004272f0:
          pcVar12 = "%s: Use -help for summary.\n";
          goto LAB_004272fc;
        }
        type = local_18;
      }
      else if (iVar7 - 0x5ddU < 2) {
        iVar7 = FUN_004512f8();
        if (iVar7 == 0) goto LAB_004273ac;
      }
    }
    goto LAB_00427148;
  }
  if (iVar7 == 5) {
    lVar22 = FUN_004563e4();
    goto LAB_00427148;
  }
  if (5 < iVar7) {
    if (iVar7 == 8) {
      lVar22 = FUN_004563e4();
      bVar2 = true;
    }
    else if (iVar7 < 9) {
      if (iVar7 == 6) {
        uVar21 = FUN_004563e4();
      }
      else if (iVar7 == 7) {
        lVar22 = FUN_004563e4();
        bVar4 = true;
        bVar2 = true;
      }
    }
    else if (iVar7 == 9) {
      filename = (char *)FUN_004563e4();
    }
    else if (iVar7 == 10) {
      uVar16 = FUN_004563e4();
      iVar7 = FUN_00455a48(uVar16,0x7be,&local_2c);
LAB_004272ec:
      if (iVar7 == 0) goto LAB_004272f0;
    }
    goto LAB_00427148;
  }
  if (iVar7 == 2) {
    local_44 = 1;
LAB_004273bc:
    goto LAB_00427148;
  }
  if (2 < iVar7) {
    if (iVar7 == 3) {
      local_44 = 2;
      goto LAB_004273bc;
    }
    if (iVar7 == 4) {
      local_80 = FUN_004563e4();
    }
    goto LAB_00427148;
  }
  if (iVar7 == -1) goto LAB_004272f0;
  if (iVar7 != 1) goto LAB_00427148;
  iVar8 = 0;
  FUN_00456700(&PTR_OPT_HELP_STR_0045e960);
LAB_004271d8:
  data = (void *)0x0;
  a = (BIO *)0x0;
  bp = (BIO *)0x0;
  b = (BIO *)0x0;
  goto LAB_004271e4;
LAB_004276ec:
  iVar8 = OPENSSL_sk_num(lVar23);
  if (iVar8 <= iVar10) goto LAB_0042766c;
  pcVar20 = (char *)OPENSSL_sk_value(lVar23,iVar10);
  iVar8 = FUN_004537b0(local_8,pcVar20);
  if (iVar8 < 1) {
    BIO_printf(bio_err,"MAC parameter error \"%s\"\n",pcVar20);
    goto LAB_0042773c;
  }
  iVar10 = iVar10 + 1;
  goto LAB_004276ec;
LAB_0042766c:
  iVar10 = EVP_PKEY_keygen((EVP_PKEY_CTX *)local_8,&local_28);
  if (iVar10 < 1) {
    BIO_puts(bio_err,"Error generating key\n");
LAB_0042773c:
    bVar3 = false;
    ERR_print_errors(bio_err);
  }
  else {
    bVar3 = true;
  }
LAB_00427684:
  EVP_PKEY_CTX_free((EVP_PKEY_CTX *)local_8);
  if (bVar3) {
LAB_00427690:
    if ((pcVar12 != (char *)0x0) &&
       (local_28 = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,e,pcVar12,0xffffffffffffffff),
       local_28 == (EVP_PKEY *)0x0)) goto LAB_004275b8;
    if (local_28 == (EVP_PKEY *)0x0) {
      local_8 = (EVP_MD_CTX *)0x0;
      lVar22 = BIO_ctrl(bp,0x78,0,&local_8);
      if (lVar22 == 0) {
LAB_004277a8:
        pcVar12 = "Error getting context\n";
      }
      else {
        if (type == (EVP_MD *)0x0) {
          type = EVP_sha256();
        }
        iVar10 = EVP_DigestInit_ex(local_8,type,e);
        if (iVar10 != 0) goto LAB_0042780c;
        pcVar12 = "Error setting digest\n";
      }
LAB_004277e8:
      BIO_printf(bio_err,pcVar12);
LAB_004277f0:
      ERR_print_errors(bio_err);
      goto LAB_004275b8;
    }
    local_10 = (EVP_MD_CTX *)0x0;
    local_8 = (EVP_MD_CTX *)0x0;
    lVar22 = BIO_ctrl(bp,0x78,0,&local_10);
    if (lVar22 == 0) goto LAB_004277a8;
    if (bVar2) {
      iVar10 = EVP_DigestVerifyInit(local_10,(EVP_PKEY_CTX **)&local_8,type,e,local_28);
    }
    else {
      iVar10 = EVP_DigestSignInit(local_10,(EVP_PKEY_CTX **)&local_8,type,e,local_28);
    }
    if (iVar10 == 0) {
      pcVar12 = "Error setting context\n";
      goto LAB_004277e8;
    }
    if (lVar24 != 0) {
      for (iVar10 = 0; iVar8 = OPENSSL_sk_num(lVar24), iVar10 < iVar8; iVar10 = iVar10 + 1) {
        pcVar12 = (char *)OPENSSL_sk_value(lVar24,iVar10);
        iVar8 = FUN_004537b0(local_8,pcVar12);
        if (iVar8 < 1) {
          pcVar20 = "parameter error \"%s\"\n";
          goto LAB_0042788c;
        }
      }
    }
LAB_0042780c:
    if ((filename == (char *)0x0) || (local_28 == (EVP_PKEY *)0x0)) {
      data = (void *)0x0;
      iVar10 = 0;
LAB_0042791c:
      pBVar18 = BIO_push(bp,b);
      if (type == (EVP_MD *)0x0) {
        BIO_ctrl(bp,0x78,0,&local_8);
        type = EVP_MD_CTX_md(local_8);
      }
      if (iVar7 == 0) {
        BIO_ctrl(b,0x6a,0,stdin);
        iVar8 = FUN_00426db0(a,uVar13,pBVar18,local_44,bVar6,local_28,data,iVar10,0,0,"stdin");
        goto LAB_004271e4;
      }
      local_8 = (EVP_MD_CTX *)0x0;
      if (bVar6 == false) {
        if ((local_28 != (EVP_PKEY *)0x0) &&
           (ameth = EVP_PKEY_get0_asn1(local_28), ameth != (EVP_PKEY_ASN1_METHOD *)0x0)) {
          EVP_PKEY_asn1_get0_info
                    ((int *)0x0,(int *)0x0,(int *)0x0,(char **)0x0,(char **)&local_8,ameth);
        }
        if (type == (EVP_MD *)0x0) goto LAB_004279b0;
        iVar8 = EVP_MD_type(type);
        local_40 = OBJ_nid2sn(iVar8);
      }
      else {
LAB_004279b0:
        local_40 = (char *)0x0;
      }
      iVar8 = 0;
      for (lVar22 = 0; (int)lVar22 < iVar7; lVar22 = lVar22 + 1) {
        lVar19 = BIO_ctrl(b,0x6c,3,*(void **)(lVar15 + lVar22 * 8));
        pcVar12 = *(char **)(lVar15 + lVar22 * 8);
        if ((int)lVar19 < 1) {
          iVar11 = iVar8 + 1;
          perror(pcVar12);
        }
        else {
          iVar11 = FUN_00426db0(a,uVar13,pBVar18,local_44,bVar6,local_28,data,iVar10,local_8,
                                local_40,pcVar12);
          if (iVar11 == 0) {
            iVar11 = iVar8;
          }
          BIO_ctrl(bp,1,0,(void *)0x0);
        }
        iVar8 = iVar11;
      }
      goto LAB_004271e4;
    }
    pBVar18 = BIO_new_file(filename,"rb");
    if (pBVar18 == (BIO *)0x0) {
      pcVar20 = "Error opening signature file %s\n";
      pcVar12 = filename;
LAB_0042788c:
      BIO_printf(bio_err,pcVar20,pcVar12);
      goto LAB_004277f0;
    }
    iVar10 = EVP_PKEY_size(local_28);
    data = (void *)FUN_00451df8(iVar10,"signature buffer");
    iVar10 = BIO_read(pBVar18,data,iVar10);
    BIO_free(pBVar18);
    if (0 < iVar10) goto LAB_0042791c;
    BIO_printf(bio_err,"Error reading signature file %s\n",filename);
    ERR_print_errors(bio_err);
  }
  else {
LAB_004275b8:
    data = (void *)0x0;
  }
  iVar8 = 1;
LAB_004271e4:
  CRYPTO_clear_free(uVar13,0x2000,"apps/dgst.c",0x193);
  BIO_free(b);
  CRYPTO_free(local_20);
  BIO_free_all(a);
  EVP_PKEY_free(local_28);
  OPENSSL_sk_free(lVar24);
  OPENSSL_sk_free(lVar23);
  CRYPTO_free(data);
  BIO_free(bp);
  FUN_00452a0c(local_38);
  return iVar8;
}


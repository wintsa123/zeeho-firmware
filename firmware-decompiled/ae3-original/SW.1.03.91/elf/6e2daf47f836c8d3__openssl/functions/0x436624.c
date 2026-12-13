// 功能：功能未能确认；可见对 EVP_des_ede3_cbc、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00436624
// address: 0x436624
// body: available
// range: 0x436624-0x4385d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00436624(undefined4 param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  EVP_CIPHER *enc;
  char *pcVar14;
  long lVar15;
  BIO_METHOD *type;
  ushort **ppuVar16;
  char *pcVar17;
  ulong uVar18;
  stack_st_CONF_VALUE *psVar19;
  ASN1_INTEGER *pAVar20;
  byte *pbVar21;
  char *pcVar22;
  char *pcVar23;
  X509_NAME *pXVar24;
  EVP_PKEY *pEVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte *pbVar28;
  int *piVar29;
  char *pcVar30;
  long lVar31;
  X509_REQ *x;
  uint uVar32;
  BIO *pBVar33;
  long lVar34;
  BIO *pBVar35;
  X509 *x_00;
  undefined8 uVar36;
  EVP_PKEY_CTX *ctx;
  long lVar37;
  stack_st_CONF_VALUE *psVar38;
  char *pcVar39;
  int local_594;
  long local_580;
  uint local_574;
  uint local_568;
  undefined8 local_560;
  undefined4 local_558;
  char *local_550;
  long local_548;
  uint local_540;
  int local_53c;
  uint local_538;
  uint local_534;
  ENGINE *local_530;
  BIO *local_528;
  ASN1_INTEGER *local_520;
  long local_518;
  long local_500;
  long local_4f8;
  undefined8 local_4f0;
  long local_4e8;
  char *local_4e0;
  char *local_4d8;
  char *local_4d0;
  uint local_4c4;
  int local_4c0;
  int local_4bc;
  int local_4b8;
  int local_4b4;
  EVP_PKEY *local_4b0;
  long local_4a8;
  char *local_4a0;
  char *local_498;
  char *local_490;
  long local_488;
  ulong local_480;
  ulong local_478;
  ulong local_470;
  char acStack_468 [104];
  X509V3_CTX local_400 [18];
  
  pcVar39 = default_config_file;
  local_4c0 = -1;
  local_4bc = 0x8005;
  local_4b8 = 0x8005;
  lVar34 = 0;
  local_4b4 = 0x8005;
  uVar32 = 0;
  uVar36 = 0;
  lVar37 = 0;
  local_4b0 = (EVP_PKEY *)0x0;
  local_4a8 = 0;
  local_4a0 = (char *)0x0;
  local_498 = (char *)0x0;
  local_490 = (char *)0x0;
  local_488 = -1;
  local_480 = 0;
  enc = EVP_des_ede3_cbc();
  pcVar14 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_004679f0);
  local_580 = 0x1001;
  lVar31 = 0;
  bVar3 = false;
  local_574 = 0;
  local_560 = 0;
  local_558 = 0;
  bVar4 = false;
  local_550 = (char *)0x0;
  local_548 = 0;
  local_540 = 0;
  local_53c = 0;
  local_538 = 0;
  local_534 = 0;
  local_530 = (ENGINE *)0x0;
  local_528 = (BIO *)0x0;
  local_520 = (ASN1_INTEGER *)0x0;
  local_518 = 0;
  bVar5 = false;
  bVar2 = false;
  bVar7 = false;
  local_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0;
  local_4e8 = 0;
  local_4e0 = (char *)0x0;
  local_4d8 = (char *)0x0;
  local_4d0 = (char *)0x0;
  bVar6 = false;
  local_4c4 = 0;
LAB_0043671c:
  do {
    iVar8 = FUN_004560c8();
    if (iVar8 == 0) {
      iVar8 = FUN_004566d0();
      if (iVar8 != 0) break;
      local_568 = local_4c4 ^ 1;
      if (local_53c != 0 && local_568 != 0) {
        BIO_printf(bio_err,"Ignoring -days; not generating a certificate\n");
      }
      pEVar25 = local_4b0;
      if (lVar34 == 0 && local_4c4 != 0) {
        uVar32 = 1;
      }
      iVar8 = FUN_00453e3c(uVar36,local_4f0,&local_498,&local_490);
      if (iVar8 == 0) {
        BIO_printf(bio_err,"Error getting passwords\n");
        goto LAB_004367b4;
      }
      if (bVar2) {
        BIO_printf(bio_err,"Using configuration from %s\n",pcVar39);
      }
      DAT_00493780 = (CONF *)FUN_004541e0(pcVar39);
      if (local_528 != (BIO *)0x0) {
        if (bVar2) {
          BIO_printf(bio_err,"Using additional configuration from command line\n");
        }
        DAT_00493788 = (CONF *)FUN_00451c34(local_528,0);
      }
      if ((default_config_file != pcVar39) && (iVar8 = FUN_00454f6c(DAT_00493780), iVar8 == 0))
      goto LAB_004367b4;
      if (DAT_00493780 != (CONF *)0x0) {
        pcVar39 = NCONF_get_string(DAT_00493780,(char *)0x0,"oid_file");
        if (pcVar39 == (char *)0x0) {
          ERR_clear_error();
        }
        else {
          pBVar33 = BIO_new_file(pcVar39,"r");
          if (pBVar33 != (BIO *)0x0) {
            OBJ_create_objects(pBVar33);
            BIO_free(pBVar33);
          }
        }
      }
      iVar8 = FUN_00451d18(DAT_00493780);
      if (iVar8 == 0) goto LAB_004367b4;
      if (local_4a8 == 0) {
        pcVar39 = NCONF_get_string(DAT_00493780,"req","default_md");
        if (pcVar39 == (char *)0x0) {
          ERR_clear_error();
        }
        else {
          iVar8 = FUN_00455cdc(pcVar39,&local_4a8);
          if (iVar8 == 0) break;
          local_548 = local_4a8;
        }
      }
      if ((local_4d0 == (char *)0x0) &&
         (local_4d0 = NCONF_get_string(DAT_00493780,"req","x509_extensions"),
         local_4d0 == (char *)0x0)) {
        ERR_clear_error();
      }
      else {
        X509V3_set_ctx(local_400,(X509 *)0x0,(X509 *)0x0,(X509_REQ *)0x0,(X509_CRL *)0x0,1);
        X509V3_set_nconf(local_400,DAT_00493780);
        iVar8 = X509V3_EXT_add_nconf(DAT_00493780,local_400,local_4d0,(X509 *)0x0);
        if (iVar8 == 0) {
          pcVar39 = "Error Loading extension section %s\n";
          pcVar14 = local_4d0;
          goto LAB_00436810;
        }
      }
      if (DAT_00493788 != (CONF *)0x0) {
        X509V3_set_ctx(local_400,(X509 *)0x0,(X509 *)0x0,(X509_REQ *)0x0,(X509_CRL *)0x0,1);
        X509V3_set_nconf(local_400,DAT_00493788);
        iVar8 = X509V3_EXT_add_nconf(DAT_00493788,local_400,"default",(X509 *)0x0);
        if (iVar8 == 0) {
          BIO_printf(bio_err,"Error Loading command line extensions\n");
          goto LAB_004367b4;
        }
      }
      if (local_498 == (char *)0x0) {
        pcVar39 = NCONF_get_string(DAT_00493780,"req","input_password");
        local_498 = pcVar39;
        if (pcVar39 == (char *)0x0) {
          ERR_clear_error();
        }
      }
      else {
        pcVar39 = (char *)0x0;
      }
      if (local_490 == (char *)0x0) {
        pcVar14 = NCONF_get_string(DAT_00493780,"req","output_password");
        local_490 = pcVar14;
        if (pcVar14 == (char *)0x0) {
          ERR_clear_error();
        }
      }
      else {
        pcVar14 = (char *)0x0;
      }
      pcVar17 = NCONF_get_string(DAT_00493780,"req","string_mask");
      if (pcVar17 != (char *)0x0) {
        iVar8 = ASN1_STRING_set_default_mask_asc(pcVar17);
        if (iVar8 != 0) goto LAB_0043706c;
        pcVar30 = "Invalid global string mask setting %s\n";
LAB_004384cc:
        BIO_printf(bio_err,pcVar30,pcVar17);
        goto LAB_004367bc;
      }
      ERR_clear_error();
LAB_0043706c:
      if (local_580 == 0x1000) {
LAB_004370c4:
        iVar8 = 0x1000;
      }
      else {
        pcVar17 = NCONF_get_string(DAT_00493780,"req","utf8");
        if (pcVar17 == (char *)0x0) {
          ERR_clear_error();
        }
        else {
          iVar8 = strcmp(pcVar17,"yes");
          if (iVar8 == 0) goto LAB_004370c4;
        }
        iVar8 = 0x1001;
      }
      if ((local_4d8 == (char *)0x0) &&
         (local_4d8 = NCONF_get_string(DAT_00493780,"req","req_extensions"),
         local_4d8 == (char *)0x0)) {
        ERR_clear_error();
      }
      else {
        X509V3_set_ctx(local_400,(X509 *)0x0,(X509 *)0x0,(X509_REQ *)0x0,(X509_CRL *)0x0,1);
        X509V3_set_nconf(local_400,DAT_00493780);
        iVar9 = X509V3_EXT_add_nconf(DAT_00493780,local_400,local_4d8,(X509 *)0x0);
        if (iVar9 == 0) {
          pcVar30 = "Error Loading request extension section %s\n";
          pcVar17 = local_4d8;
          goto LAB_004384cc;
        }
      }
      if (lVar37 != 0) {
        local_4b0 = (EVP_PKEY *)FUN_004547a0(lVar37,local_4b4,0,local_498,local_560,"Private Key");
        if (local_4b0 == (EVP_PKEY *)0x0) goto LAB_004367bc;
        FUN_00451204(DAT_00493780,&DAT_00475fb9);
      }
      uVar11 = uVar32;
      if (local_4b0 != (EVP_PKEY *)0x0) {
        uVar11 = 0;
      }
      if (uVar11 == 0) {
        if (uVar32 != 0) goto LAB_004374ac;
        pBVar33 = (BIO *)FUN_004541d8(lVar34,0x72,local_4bc);
        if (pBVar33 == (BIO *)0x0) {
          pBVar35 = (BIO *)0x0;
          goto LAB_004383d4;
        }
        if (local_4bc == 4) {
          x = d2i_X509_REQ_bio(pBVar33,(X509_REQ **)0x0);
        }
        else {
          x = PEM_read_bio_X509_REQ(pBVar33,(X509_REQ **)0x0,(undefined1 *)0x0,(void *)0x0);
        }
        if (x != (X509_REQ *)0x0) goto LAB_004374b4;
        x_00 = (X509 *)0x0;
        BIO_printf(bio_err,"unable to load X509 request\n");
        goto LAB_00437538;
      }
      FUN_00451204(DAT_00493780,&DAT_00475fb9);
      iVar9 = NCONF_get_number_e(DAT_00493780,"req","default_bits",&local_488);
      if (iVar9 == 0) {
        local_488 = 0x800;
        if (lVar31 != 0) goto LAB_00437194;
        ctx = (EVP_PKEY_CTX *)0x0;
      }
      else {
        if (lVar31 == 0) {
          ctx = (EVP_PKEY_CTX *)0x0;
        }
        else {
LAB_00437194:
          ctx = (EVP_PKEY_CTX *)FUN_00436064(lVar31,&local_4c0,&local_488,&local_4a0,local_530);
          if (ctx == (EVP_PKEY_CTX *)0x0) goto LAB_004371c0;
        }
        if ((local_488 < 0x200) && (local_4c0 == 0x74 || local_4c0 == 6)) {
          BIO_printf(bio_err,"private key length is too short,\n");
          BIO_printf(bio_err,"it needs to be at least %d bits, not %ld\n",0x200,local_488);
          goto LAB_004371c0;
        }
      }
      if ((local_4c0 == 6) && (0x4000 < local_488)) {
        BIO_printf(bio_err,
                   "Warning: It is not recommended to use more than %d bit for RSA keys.\n         Your key size is %ld! Larger key size may behave not as expected.\n"
                   ,0x4000,local_488);
      }
      if ((local_4c0 == 0x74) && (10000 < local_488)) {
        BIO_printf(bio_err,
                   "Warning: It is not recommended to use more than %d bit for DSA keys.\n         Your key size is %ld! Larger key size may behave not as expected.\n"
                   ,10000,local_488);
      }
      if ((ctx == (EVP_PKEY_CTX *)0x0) &&
         (ctx = (EVP_PKEY_CTX *)FUN_00436064(0,&local_4c0,&local_488,&local_4a0,local_530),
         ctx == (EVP_PKEY_CTX *)0x0)) goto LAB_004371c0;
      if (local_4e8 == 0) goto LAB_004372ac;
      iVar9 = 0;
      goto LAB_00437318;
    }
    if (iVar8 == 0x15) {
      bVar6 = true;
      goto LAB_0043671c;
    }
    if (0x15 < iVar8) {
      if (iVar8 == 0x20) {
        local_4c4 = 1;
      }
      else {
        if (0x20 < iVar8) {
          if (iVar8 == 0x25) {
            local_4d0 = (char *)FUN_004563e4();
          }
          else {
            if (0x25 < iVar8) {
              if (iVar8 == 0x28) {
                uVar26 = FUN_004566ac();
                iVar8 = FUN_00455cdc(uVar26,&local_4a8);
                if (iVar8 == 0) break;
                local_548 = local_4a8;
              }
              else if (iVar8 < 0x29) {
                if (iVar8 == 0x26) {
                  local_4d8 = (char *)FUN_004563e4();
                }
                else if (iVar8 == 0x27) {
                  uVar32 = 1;
                  bVar3 = true;
                }
              }
              else if ((iVar8 - 0x5ddU < 2) && (iVar8 = FUN_004512f8(), iVar8 == 0))
              goto LAB_004367b4;
              goto LAB_0043671c;
            }
            if (iVar8 == 0x22) {
              pcVar17 = (char *)FUN_004563e4();
              local_53c = atoi(pcVar17);
            }
            else if (iVar8 < 0x22) {
              local_558 = 1;
            }
            else if (iVar8 == 0x23) {
              if (local_520 != (ASN1_INTEGER *)0x0) {
                BIO_printf(bio_err,"Serial number supplied twice\n");
                break;
              }
              pcVar17 = (char *)FUN_004563e4();
              local_520 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pcVar17);
              if (local_520 == (ASN1_INTEGER *)0x0) break;
            }
            else if (iVar8 == 0x24) {
              pbVar28 = (byte *)FUN_004563e4();
              if (local_500 == 0) {
                local_500 = OPENSSL_LH_new(&LAB_00436060,&LAB_00435fa8);
                type = BIO_s_mem();
                local_528 = BIO_new(type);
                if (local_500 == 0 || local_528 == (BIO *)0x0) goto LAB_004367b4;
              }
              while ((bVar1 = *pbVar28, bVar1 != 0 &&
                     (ppuVar16 = __ctype_b_loc(), ((*ppuVar16)[bVar1] >> 0xd & 1) != 0))) {
                pbVar28 = pbVar28 + 1;
                if (*pbVar28 == 0) goto LAB_00436804;
              }
              pcVar17 = strchr((char *)pbVar28,0x3d);
              if (pcVar17 == (char *)0x0) break;
              pcVar30 = CRYPTO_strdup((char *)pbVar28,"apps/req.c",0xbd);
              if (pcVar30 == (char *)0x0) {
                pcVar39 = (char *)0x0;
                pcVar14 = (char *)0x0;
                goto LAB_004367bc;
              }
              for (pcVar17 = pcVar30 + ((long)pcVar17 - (long)pbVar28); pcVar30 < pcVar17;
                  pcVar17 = pcVar17 + -1) {
                ppuVar16 = __ctype_b_loc();
                if (((*ppuVar16)[(byte)pcVar17[-1]] >> 0xd & 1) == 0) goto LAB_00436db8;
              }
              if (pcVar30 == pcVar17) {
                CRYPTO_free(pcVar30);
                break;
              }
LAB_00436db8:
              *pcVar17 = '\0';
              pcVar17 = (char *)OPENSSL_LH_insert(local_500,pcVar30);
              if (pcVar17 == (char *)0x0) {
                iVar8 = OPENSSL_LH_error(local_500);
                if (iVar8 == 0) {
                  uVar26 = FUN_004563e4();
                  iVar8 = BIO_printf(local_528,"%s\n",uVar26);
                  if (iVar8 < 0) {
                    pcVar14 = (char *)0x0;
                    pcVar39 = (char *)0x0;
                    goto LAB_004367bc;
                  }
                  goto LAB_0043671c;
                }
                pcVar17 = pcVar30;
              }
              CRYPTO_free(pcVar17);
              goto LAB_004367b4;
            }
          }
          goto LAB_0043671c;
        }
        if (iVar8 == 0x1a) {
          local_580 = 0x1000;
        }
        else if (iVar8 < 0x1b) {
          if (iVar8 == 0x17) {
            bVar7 = true;
          }
          else if (iVar8 < 0x17) {
            local_574 = 1;
          }
          else if (iVar8 == 0x18) {
            local_538 = 1;
          }
          else if (iVar8 == 0x19) {
            bVar2 = true;
          }
        }
        else if (iVar8 == 0x1d) {
          local_518 = FUN_004563e4();
        }
        else {
          if (iVar8 < 0x1e) {
            if (iVar8 == 0x1b) {
              FUN_004563e4();
              iVar8 = FUN_00452260();
            }
            else {
              if (iVar8 != 0x1c) goto LAB_0043671c;
              uVar26 = FUN_004563e4();
              iVar8 = FUN_004521e8(&local_480,uVar26);
            }
LAB_00436c00:
            if (iVar8 == 0) break;
            goto LAB_0043671c;
          }
          if (iVar8 == 0x1e) {
            bVar5 = true;
          }
          else if (iVar8 == 0x1f) {
            local_534 = 1;
          }
        }
      }
      goto LAB_0043671c;
    }
    if (iVar8 == 10) {
      uVar26 = FUN_004563e4();
      piVar29 = &local_4b4;
      uVar27 = 0x7be;
LAB_00436bfc:
      iVar8 = FUN_00455a48(uVar26,uVar27,piVar29);
      goto LAB_00436c00;
    }
    if (10 < iVar8) {
      if (iVar8 == 0xf) {
        local_4f0 = FUN_004563e4();
      }
      else {
        if (0xf < iVar8) {
          if (iVar8 == 0x12) {
            if ((local_4f8 == 0) && (local_4f8 = OPENSSL_sk_new_null(), local_4f8 == 0)) break;
            uVar26 = FUN_004563e4();
            lVar15 = local_4f8;
          }
          else {
            if (0x12 < iVar8) {
              if (iVar8 == 0x13) {
                DAT_00493778 = 1;
              }
              else if (iVar8 == 0x14) {
                bVar4 = true;
              }
              goto LAB_0043671c;
            }
            if (iVar8 == 0x10) {
              lVar31 = FUN_004563e4();
              goto LAB_00436c90;
            }
            if (iVar8 != 0x11) goto LAB_0043671c;
            if ((local_4e8 == 0) && (local_4e8 = OPENSSL_sk_new_null(), local_4e8 == 0)) break;
            uVar26 = FUN_004563e4();
            lVar15 = local_4e8;
          }
          iVar8 = OPENSSL_sk_push(lVar15,uVar26);
          goto LAB_00436c00;
        }
        if (iVar8 == 0xc) {
          local_550 = (char *)FUN_004563e4();
        }
        else if (iVar8 < 0xc) {
          lVar34 = FUN_004563e4();
        }
        else if (iVar8 == 0xd) {
          local_4e0 = (char *)FUN_004563e4();
        }
        else if (iVar8 == 0xe) {
          uVar36 = FUN_004563e4();
        }
      }
      goto LAB_0043671c;
    }
    if (iVar8 == 4) {
      uVar26 = FUN_004563e4();
      local_560 = FUN_0045287c(uVar26,0);
      goto LAB_0043671c;
    }
    if (4 < iVar8) {
      if (iVar8 == 7) {
        local_540 = 1;
      }
      else if (iVar8 < 8) {
        if (iVar8 == 5) {
          pcVar17 = (char *)FUN_004563e4();
          local_530 = ENGINE_by_id(pcVar17);
          if (local_530 == (ENGINE *)0x0) {
            BIO_printf(bio_err,"Can\'t find keygen engine %s\n",(char *)*param_2);
            break;
          }
        }
        else if (iVar8 == 6) {
          lVar37 = FUN_004563e4();
        }
      }
      else if (iVar8 == 8) {
LAB_00436c90:
        uVar32 = 1;
      }
      else if (iVar8 == 9) {
        pcVar39 = (char *)FUN_004563e4();
      }
      goto LAB_0043671c;
    }
    if (iVar8 == 1) {
      local_540 = 0;
      pcVar14 = (char *)0x0;
      pcVar39 = (char *)0x0;
      x = (X509_REQ *)0x0;
      x_00 = (X509 *)0x0;
      ctx = (EVP_PKEY_CTX *)0x0;
      pBVar35 = (BIO *)0x0;
      pBVar33 = (BIO *)0x0;
      FUN_00456700(&PTR_DAT_004679f0);
      goto LAB_00436af4;
    }
    if (1 < iVar8) {
      if (iVar8 == 2) {
        uVar26 = FUN_004563e4();
        piVar29 = &local_4bc;
      }
      else {
        if (iVar8 != 3) goto LAB_0043671c;
        uVar26 = FUN_004563e4();
        piVar29 = &local_4b8;
      }
      uVar27 = 2;
      goto LAB_00436bfc;
    }
  } while (iVar8 != -1);
LAB_00436804:
  pcVar39 = "%s: Use -help for summary.\n";
LAB_00436810:
  BIO_printf(bio_err,pcVar39,pcVar14);
LAB_004367b4:
  pcVar14 = (char *)0x0;
  pcVar39 = (char *)0x0;
LAB_004367bc:
  ctx = (EVP_PKEY_CTX *)0x0;
LAB_004371c0:
  pBVar35 = (BIO *)0x0;
LAB_004371c4:
  x_00 = (X509 *)0x0;
  local_540 = 1;
  x = (X509_REQ *)0x0;
  pBVar33 = (BIO *)0x0;
LAB_00437540:
  ERR_print_errors(bio_err);
LAB_00436af4:
  NCONF_free(DAT_00493780);
  NCONF_free(DAT_00493788);
  BIO_free(local_528);
  BIO_free(pBVar33);
  BIO_free_all(pBVar35);
  EVP_PKEY_free(local_4b0);
  EVP_PKEY_CTX_free(ctx);
  OPENSSL_sk_free(local_4e8);
  OPENSSL_sk_free(local_4f8);
  OPENSSL_LH_doall(local_500,&LAB_00435fac);
  OPENSSL_LH_free(local_500);
  ENGINE_free(local_530);
  CRYPTO_free(local_4a0);
  X509_REQ_free(x);
  X509_free(x_00);
  ASN1_INTEGER_free(local_520);
  FUN_00452a0c(local_560);
  if (local_498 != pcVar39) {
    CRYPTO_free(local_498);
  }
  if (local_490 != pcVar14) {
    CRYPTO_free(local_490);
  }
  return local_540;
LAB_00437318:
  iVar10 = OPENSSL_sk_num(local_4e8);
  if (iVar10 <= iVar9) goto LAB_004372ac;
  pcVar17 = (char *)OPENSSL_sk_value(local_4e8,iVar9);
  iVar10 = FUN_004537b0(ctx,pcVar17);
  if (iVar10 < 1) {
    BIO_printf(bio_err,"parameter error \"%s\"\n",pcVar17);
    ERR_print_errors(bio_err);
    goto LAB_004371c0;
  }
  iVar9 = iVar9 + 1;
  goto LAB_00437318;
LAB_004372ac:
  if (local_4c0 == 0x198) {
    BIO_printf(bio_err,"Generating an EC private key\n");
  }
  else {
    BIO_printf(bio_err,"Generating a %s private key\n",local_4a0);
  }
  EVP_PKEY_CTX_set_cb(ctx,FUN_00435fbc);
  EVP_PKEY_CTX_set_app_data(ctx,bio_err);
  iVar9 = EVP_PKEY_keygen(ctx,&local_4b0);
  if (iVar9 < 1) {
    BIO_puts(bio_err,"Error Generating Key\n");
    goto LAB_004371c0;
  }
  EVP_PKEY_CTX_free(ctx);
  if ((local_4e0 == (char *)0x0) &&
     (local_4e0 = NCONF_get_string(DAT_00493780,"req","default_keyfile"), local_4e0 == (char *)0x0))
  {
    ERR_clear_error();
    BIO_printf(bio_err,"writing new private key to stdout\n");
  }
  else {
    BIO_printf(bio_err,"writing new private key to \'%s\'\n",local_4e0);
  }
  pBVar35 = (BIO *)FUN_00454de8(local_4e0,local_4b8,pEVar25 == (EVP_PKEY *)0x0);
  if (pBVar35 == (BIO *)0x0) {
    pBVar33 = (BIO *)0x0;
LAB_004383d4:
    x = (X509_REQ *)0x0;
    x_00 = (X509 *)0x0;
LAB_004383e0:
    local_540 = 1;
    ctx = (EVP_PKEY_CTX *)0x0;
  }
  else {
    pcVar17 = NCONF_get_string(DAT_00493780,"req","encrypt_rsa_key");
    if (pcVar17 == (char *)0x0) {
      ERR_clear_error();
      pcVar17 = NCONF_get_string(DAT_00493780,"req","encrypt_key");
      if (pcVar17 != (char *)0x0) goto LAB_00438554;
      ERR_clear_error();
    }
    else {
LAB_00438554:
      iVar9 = strcmp(pcVar17,"no");
      if (iVar9 == 0) {
        enc = (EVP_CIPHER *)0x0;
      }
    }
    iVar9 = 4;
    if (bVar7) {
      enc = (EVP_CIPHER *)0x0;
    }
    while (iVar10 = PEM_write_bio_PrivateKey
                              (pBVar35,local_4b0,enc,(uchar *)0x0,0,(undefined1 *)0x0,local_490),
          iVar10 == 0) {
      uVar18 = ERR_peek_error();
      if ((((uint)uVar18 & 0xfff) != 0x6d) || (iVar9 = iVar9 + -1, iVar9 == 0)) {
        ctx = (EVP_PKEY_CTX *)0x0;
        goto LAB_004371c4;
      }
      ERR_clear_error();
    }
    BIO_free(pBVar35);
    BIO_printf(bio_err,"-----\n");
LAB_004374ac:
    x = (X509_REQ *)0x0;
    pBVar33 = (BIO *)0x0;
LAB_004374b4:
    if ((local_4c4 | uVar32) == 0) {
LAB_00437fc8:
      x_00 = (X509 *)0x0;
LAB_00437fcc:
      if (local_4c4 != 0 && local_518 != 0) {
        pcVar17 = "Cannot modify certificate subject\n";
LAB_00437ff0:
        BIO_printf(bio_err,pcVar17);
LAB_00437538:
        local_540 = 1;
        ctx = (EVP_PKEY_CTX *)0x0;
        pBVar35 = (BIO *)0x0;
        goto LAB_00437540;
      }
      if (local_568 != 0 && local_518 != 0) {
        if (bVar2) {
          BIO_printf(bio_err,"Modifying Request\'s Subject\n");
          pBVar35 = bio_err;
          uVar36 = X509_REQ_get_subject_name(x);
          uVar26 = FUN_00451b54();
          FUN_00452444(pBVar35,"old subject=",uVar36,uVar26);
        }
        iVar8 = FUN_004363e8(x,local_518,iVar8,local_558);
        pBVar35 = bio_err;
        if (iVar8 == 0) {
          pcVar17 = "ERROR: cannot modify subject\n";
          goto LAB_00437ff0;
        }
        if (bVar2) {
          uVar36 = X509_REQ_get_subject_name(x);
          uVar26 = FUN_00451b54();
          FUN_00452444(pBVar35,"new subject=",uVar36,uVar26);
        }
      }
      local_574 = local_574 & (local_4c4 ^ 1);
      if (local_574 != 0) {
        pEVar25 = local_4b0;
        if ((local_4b0 != (EVP_PKEY *)0x0) ||
           (pEVar25 = (EVP_PKEY *)X509_REQ_get0_pubkey(x), pEVar25 != (EVP_PKEY *)0x0)) {
          iVar8 = X509_REQ_verify(x,pEVar25);
          if (-1 < iVar8) {
            if (iVar8 == 0) {
              BIO_printf(bio_err,"verify failure\n");
              ERR_print_errors(bio_err);
            }
            else {
              BIO_printf(bio_err,"verify OK\n");
            }
            goto LAB_00438110;
          }
        }
        goto LAB_00437d74;
      }
LAB_00438110:
      if ((((local_534 ^ 1) & local_538) != 0) && (!(bool)(bVar6 | bVar5) && local_540 == 0)) {
        ctx = (EVP_PKEY_CTX *)0x0;
        pBVar35 = (BIO *)0x0;
        local_540 = 0;
        goto LAB_00436af4;
      }
      if (local_4e0 == (char *)0x0 || local_550 == (char *)0x0) {
        uVar13 = 0x77;
      }
      else {
        iVar8 = strcmp(local_4e0,local_550);
        uVar13 = 0x77;
        if (iVar8 == 0) {
          uVar13 = 0x61;
        }
      }
      pBVar35 = (BIO *)FUN_004541d8(local_550,uVar13,local_4b8);
      if (pBVar35 == (BIO *)0x0) goto LAB_004383e0;
      if (local_540 == 0) {
LAB_004381e0:
        if (local_534 == 0) {
          if (bVar5) {
            if (local_4c4 == 0) goto LAB_004382c4;
LAB_00438210:
            pXVar24 = X509_get_subject_name(x_00);
            uVar36 = FUN_00451b54();
            FUN_00452444(pBVar35,"subject=",pXVar24,uVar36);
            if (bVar6) {
LAB_004382f0:
              pEVar25 = (EVP_PKEY *)X509_get0_pubkey(x_00);
LAB_004382f8:
              if (pEVar25 == (EVP_PKEY *)0x0) {
                local_540 = 1;
                fputs("Modulus=unavailable\n",stdout);
                ctx = (EVP_PKEY_CTX *)0x0;
                goto LAB_00437540;
              }
              fputs("Modulus=",stdout);
              iVar8 = EVP_PKEY_base_id(pEVar25);
              if (iVar8 == 6) {
                uVar36 = EVP_PKEY_get0_RSA(pEVar25);
                RSA_get0_key(uVar36,local_400,0,0);
                BN_print(pBVar35,(BIGNUM *)local_400[0]._0_8_);
              }
              else {
                fputs("Wrong Algorithm type",stdout);
              }
              fputc(10,stdout);
            }
          }
          else if (bVar6) {
            if (local_4c4 != 0) goto LAB_004382f0;
            goto LAB_0043832c;
          }
LAB_00438240:
          if (local_4c4 == 0 && local_538 == 0) {
            if (local_4b8 == 4) {
              iVar8 = i2d_X509_REQ_bio(pBVar35,x);
            }
            else if (bVar4) {
              iVar8 = PEM_write_bio_X509_REQ_NEW(pBVar35,x);
            }
            else {
              iVar8 = PEM_write_bio_X509_REQ(pBVar35,x);
            }
            if (iVar8 == 0) {
              BIO_printf(bio_err,"unable to write X509 request\n");
              goto LAB_004383e0;
            }
          }
        }
        else {
          if (local_4c4 == 0) {
            uVar18 = FUN_00451b54();
            X509_REQ_print_ex(pBVar35,x,uVar18,local_480);
            if (bVar5) {
LAB_004382c4:
              uVar36 = X509_REQ_get_subject_name(x);
              uVar26 = FUN_00451b54();
              FUN_00452444(pBVar35,"subject=",uVar36,uVar26);
            }
            if (bVar6) {
LAB_0043832c:
              pEVar25 = (EVP_PKEY *)X509_REQ_get0_pubkey(x);
              goto LAB_004382f8;
            }
            goto LAB_00438240;
          }
          uVar18 = FUN_00451b54();
          X509_print_ex(pBVar35,x_00,uVar18,local_480);
          if (bVar5) goto LAB_00438210;
          if (bVar6) goto LAB_004382f0;
        }
        local_540 = (local_538 ^ 1) & local_4c4;
        if (local_540 != 0) {
          if (x_00 != (X509 *)0x0) {
            if (local_4b8 == 4) {
              iVar8 = i2d_X509_bio(pBVar35,x_00);
            }
            else {
              iVar8 = PEM_write_bio_X509(pBVar35,x_00);
            }
            if (iVar8 == 0) {
              BIO_printf(bio_err,"unable to write X509 certificate\n");
              goto LAB_004381b4;
            }
          }
          local_540 = 0;
        }
        ctx = (EVP_PKEY_CTX *)0x0;
        goto LAB_00436af4;
      }
      pEVar25 = (EVP_PKEY *)X509_REQ_get0_pubkey(x);
      if (pEVar25 != (EVP_PKEY *)0x0) {
        PEM_write_bio_PUBKEY(pBVar35,pEVar25);
        goto LAB_004381e0;
      }
      BIO_printf(bio_err,"Error getting public key\n");
      ERR_print_errors(bio_err);
    }
    else {
      if (local_4b0 == (EVP_PKEY *)0x0) {
        pcVar17 = "you need to specify a private key\n";
LAB_004374d0:
        BIO_printf(bio_err,pcVar17);
      }
      else if (x == (X509_REQ *)0x0) {
        x = X509_REQ_new();
        pEVar25 = local_4b0;
        if (x != (X509_REQ *)0x0) {
          pcVar17 = NCONF_get_string(DAT_00493780,"req","prompt");
          if (pcVar17 == (char *)0x0) {
            bVar7 = false;
            ERR_clear_error();
          }
          else {
            iVar9 = strcmp(pcVar17,"no");
            bVar7 = iVar9 == 0;
          }
          pcVar17 = NCONF_get_string(DAT_00493780,"req","distinguished_name");
          if (pcVar17 == (char *)0x0) {
            pcVar17 = "unable to find \'%s\' in config\n";
            pcVar30 = "distinguished_name";
LAB_004375e0:
            BIO_printf(bio_err,pcVar17,pcVar30);
          }
          else {
            psVar19 = NCONF_get_section(DAT_00493780,pcVar17);
            if (psVar19 == (stack_st_CONF_VALUE *)0x0) {
              pcVar30 = pcVar17;
LAB_00437610:
              pcVar17 = "unable to get \'%s\' section\n";
              goto LAB_004375e0;
            }
            pcVar30 = NCONF_get_string(DAT_00493780,"req","attributes");
            if (pcVar30 == (char *)0x0) {
              psVar38 = (stack_st_CONF_VALUE *)0x0;
              ERR_clear_error();
            }
            else {
              psVar38 = NCONF_get_section(DAT_00493780,pcVar30);
              if (psVar38 == (stack_st_CONF_VALUE *)0x0) goto LAB_00437610;
            }
            iVar9 = X509_REQ_set_version(x,0);
            if (iVar9 != 0) {
              if (local_518 == 0) {
                if (bVar7) {
                  pXVar24 = (X509_NAME *)X509_REQ_get_subject_name(x);
                  for (iVar9 = 0; iVar10 = OPENSSL_sk_num(psVar19), iVar9 < iVar10;
                      iVar9 = iVar9 + 1) {
                    lVar37 = OPENSSL_sk_value(psVar19,iVar9);
                    pbVar28 = *(byte **)(lVar37 + 8);
                    for (pbVar21 = pbVar28; bVar1 = *pbVar21, bVar1 != 0; pbVar21 = pbVar21 + 1) {
                      if ((bVar1 & 0xfd) == 0x2c || bVar1 == 0x3a) {
                        if (pbVar21[1] != 0) {
                          pbVar28 = pbVar21 + 1;
                        }
                        break;
                      }
                    }
                    if (*pbVar28 == 0x2b) {
                      pbVar28 = pbVar28 + 1;
                      iVar10 = -1;
                    }
                    else {
                      iVar10 = 0;
                    }
                    iVar10 = X509_NAME_add_entry_by_txt
                                       (pXVar24,(char *)pbVar28,iVar8,*(uchar **)(lVar37 + 0x10),-1,
                                        -1,iVar10);
                    if (iVar10 == 0) goto LAB_004375ec;
                  }
                  iVar9 = X509_NAME_entry_count(pXVar24);
                  if (iVar9 != 0) {
                    if (local_4c4 == 0) {
                      for (iVar9 = 0; iVar10 = OPENSSL_sk_num(psVar38), iVar9 < iVar10;
                          iVar9 = iVar9 + 1) {
                        lVar37 = OPENSSL_sk_value(psVar38,iVar9);
                        iVar10 = X509_REQ_add1_attr_by_txt
                                           (x,*(char **)(lVar37 + 8),iVar8,
                                            *(uchar **)(lVar37 + 0x10),-1);
                        if (iVar10 == 0) goto LAB_004375ec;
                      }
                    }
                    goto LAB_00437670;
                  }
LAB_0043771c:
                  pcVar17 = "error, no objects specified in config file\n";
                }
                else {
                  pXVar24 = (X509_NAME *)X509_REQ_get_subject_name(x);
                  if (DAT_00493778 == 0) {
                    BIO_printf(bio_err,
                               "You are about to be asked to enter information that will be incorporated\n"
                              );
                    BIO_printf(bio_err,"into your certificate request.\n");
                    BIO_printf(bio_err,
                               "What you are about to enter is what is called a Distinguished Name or a DN.\n"
                              );
                    BIO_printf(bio_err,"There are quite a few fields but you can leave some blank\n"
                              );
                    BIO_printf(bio_err,"For some fields there will be a default value,\n");
                    BIO_printf(bio_err,"If you enter \'.\', the field will be left blank.\n");
                    BIO_printf(bio_err,"-----\n");
                  }
                  iVar9 = OPENSSL_sk_num(psVar19);
                  if (iVar9 != 0) {
                    local_518._0_4_ = -1;
                    do {
                      do {
                        do {
                          local_518._0_4_ = (int)local_518 + 1;
                          iVar9 = OPENSSL_sk_num(psVar19);
                          if (iVar9 <= (int)local_518) {
                            iVar9 = X509_NAME_entry_count(pXVar24);
                            if (iVar9 == 0) goto LAB_0043771c;
                            if ((local_4c4 != 0) || (psVar38 == (stack_st_CONF_VALUE *)0x0))
                            goto LAB_00437670;
                            iVar9 = OPENSSL_sk_num(psVar38);
                            if ((0 < iVar9) && (DAT_00493778 == 0)) {
                              BIO_printf(bio_err,
                                         "\nPlease enter the following \'extra\' attributes\n");
                              BIO_printf(bio_err,"to be sent with your certificate request\n");
                            }
                            iVar9 = -1;
                            goto LAB_00437b88;
                          }
                          lVar37 = OPENSSL_sk_value(psVar19);
                          pbVar28 = *(byte **)(lVar37 + 8);
                          iVar9 = FUN_0041fcd0(pbVar28,&DAT_004684e0);
                        } while ((((iVar9 == 0) ||
                                  (iVar9 = FUN_0041fcd0(pbVar28,&DAT_004684e5), iVar9 == 0)) ||
                                 (iVar9 = FUN_0041fcd0(pbVar28,"_default"), iVar9 == 0)) ||
                                (iVar9 = FUN_0041fcd0(pbVar28,"_value"), iVar9 == 0));
                        for (pbVar21 = pbVar28; bVar1 = *pbVar21, bVar1 != 0; pbVar21 = pbVar21 + 1)
                        {
                          if ((bVar1 & 0xfd) == 0x2c || bVar1 == 0x3a) {
                            if (pbVar21[1] != 0) {
                              pbVar28 = pbVar21 + 1;
                            }
                            break;
                          }
                        }
                        if (*pbVar28 == 0x2b) {
                          pbVar28 = pbVar28 + 1;
                          local_594 = -1;
                        }
                        else {
                          local_594 = 0;
                        }
                        iVar9 = OBJ_txt2nid((char *)pbVar28);
                      } while (iVar9 == 0);
                      iVar10 = FUN_0041fd34(acStack_468,100,*(undefined8 *)(lVar37 + 8),"_default",
                                            "Name");
                      if (iVar10 == 0) break;
                      pcVar22 = NCONF_get_string(DAT_00493780,pcVar17,acStack_468);
                      if (pcVar22 == (char *)0x0) {
                        pcVar22 = "";
                        ERR_clear_error();
                      }
                      iVar10 = FUN_0041fd34(acStack_468,100,*(undefined8 *)(lVar37 + 8),"_value",
                                            "Name");
                      if (iVar10 == 0) break;
                      pcVar23 = NCONF_get_string(DAT_00493780,pcVar17,acStack_468);
                      if (pcVar23 == (char *)0x0) {
                        ERR_clear_error();
                      }
                      iVar10 = FUN_0041fd34(acStack_468,100,*(undefined8 *)(lVar37 + 8),
                                            &DAT_004684e0,"Name");
                      if (iVar10 == 0) break;
                      iVar10 = NCONF_get_number_e(DAT_00493780,pcVar17,acStack_468,
                                                  (long *)&local_478);
                      if (iVar10 == 0) {
                        ERR_clear_error();
                        local_478 = 0xffffffffffffffff;
                      }
                      iVar10 = FUN_0041fd34(acStack_468,100,*(undefined8 *)(lVar37 + 8),
                                            &DAT_004684e5,"Name");
                      if (iVar10 == 0) break;
                      iVar10 = NCONF_get_number_e(DAT_00493780,pcVar17,acStack_468,
                                                  (long *)&local_470);
                      if (iVar10 == 0) {
                        ERR_clear_error();
                        local_470 = 0xffffffffffffffff;
                      }
                      uVar11 = FUN_0041fde8(*(undefined8 *)(lVar37 + 0x10),pcVar22,pcVar23,
                                            local_478 & 0xffffffff,local_470 & 0xffffffff,local_400,
                                            "DN value","DN default");
                      if (1 < uVar11) {
                        uVar11 = X509_NAME_add_entry_by_NID
                                           (pXVar24,iVar9,iVar8,(uchar *)local_400,-1,-1,local_594);
                      }
                    } while (uVar11 != 0);
                    goto LAB_004375ec;
                  }
                  pcVar17 = "No template, please set one up.\n";
                }
                BIO_printf(bio_err,pcVar17);
              }
              else {
                iVar9 = FUN_004363e8(x,local_518,iVar8,local_558);
                if (iVar9 != 0) {
LAB_00437670:
                  iVar9 = X509_REQ_set_pubkey(x,pEVar25);
                  if (iVar9 != 0) {
                    local_518 = 0;
                    goto LAB_00437684;
                  }
                }
              }
            }
          }
LAB_004375ec:
          pcVar17 = "problems making Certificate Request\n";
          goto LAB_004374d0;
        }
      }
      else {
LAB_00437684:
        if (local_4c4 != 0) {
          x_00 = X509_new();
          if ((x_00 != (X509 *)0x0) &&
             (((local_4d0 == (char *)0x0 && (DAT_00493788 == (CONF *)0x0)) ||
              (iVar9 = X509_set_version(x_00,2), iVar9 != 0)))) {
            if (local_520 == (ASN1_INTEGER *)0x0) {
              pAVar20 = X509_get_serialNumber(x_00);
              iVar9 = FUN_00452d00(0,pAVar20);
            }
            else {
              iVar9 = X509_set_serialNumber(x_00,local_520);
            }
            if (iVar9 != 0) {
              pXVar24 = (X509_NAME *)X509_REQ_get_subject_name(x);
              iVar9 = X509_set_issuer_name(x_00,pXVar24);
              if (iVar9 != 0) {
                if (local_53c == 0) {
                  local_53c = 0x1e;
                }
                iVar9 = FUN_00455124(x_00,0,0,local_53c);
                if (iVar9 != 0) {
                  pXVar24 = (X509_NAME *)X509_REQ_get_subject_name(x);
                  iVar9 = X509_set_subject_name(x_00,pXVar24);
                  if (((iVar9 != 0) &&
                      (pEVar25 = (EVP_PKEY *)X509_REQ_get0_pubkey(x), pEVar25 != (EVP_PKEY *)0x0))
                     && (iVar9 = X509_set_pubkey(x_00,pEVar25), iVar9 != 0)) {
                    X509V3_set_ctx(local_400,x_00,x_00,(X509_REQ *)0x0,(X509_CRL *)0x0,0);
                    X509V3_set_nconf(local_400,DAT_00493780);
                    if ((local_4d0 == (char *)0x0) ||
                       (iVar9 = X509V3_EXT_add_nconf(DAT_00493780,local_400,local_4d0,x_00),
                       iVar9 != 0)) {
                      if ((DAT_00493788 == (CONF *)0x0) ||
                         (iVar9 = X509V3_EXT_add_nconf(DAT_00493788,local_400,"default",x_00),
                         iVar9 != 0)) {
                        if ((!bVar3) ||
                           (iVar9 = X509_add1_ext_i2d(x_00,0x3b8,(void *)0x0,1,0), iVar9 == 1)) {
                          iVar9 = FUN_00436534(x_00,local_4b0,local_548,local_4f8);
                          if (iVar9 != 0) goto LAB_00437fcc;
                          ERR_print_errors(bio_err);
                          goto LAB_00437d70;
                        }
                        pcVar17 = "Error adding poison extension\n";
                      }
                      else {
                        pcVar17 = "Error Loading command line extensions\n";
                      }
                      BIO_printf(bio_err,pcVar17);
                    }
                    else {
                      BIO_printf(bio_err,"Error Loading extension section %s\n",local_4d0);
                    }
                  }
                }
              }
            }
          }
LAB_00437d70:
          local_574 = local_4c4;
          goto LAB_00437d74;
        }
        X509V3_set_ctx(local_400,(X509 *)0x0,(X509 *)0x0,x,(X509_CRL *)0x0,0);
        X509V3_set_nconf(local_400,DAT_00493780);
        if ((local_4d8 == (char *)0x0) ||
           (iVar9 = X509V3_EXT_REQ_add_nconf(DAT_00493780,local_400,local_4d8,x), iVar9 != 0)) {
          if ((DAT_00493788 != (CONF *)0x0) &&
             (iVar9 = X509V3_EXT_REQ_add_nconf(DAT_00493788,local_400,"default",x), iVar9 == 0)) {
            pcVar17 = "Error Loading command line extensions\n";
            goto LAB_004374d0;
          }
          iVar9 = FUN_004365ac(x,local_4b0,local_548,local_4f8);
          if (iVar9 != 0) goto LAB_00437fc8;
          ERR_print_errors(bio_err);
        }
        else {
          BIO_printf(bio_err,"Error Loading extension section %s\n",local_4d8);
        }
      }
      x_00 = (X509 *)0x0;
      local_574 = local_4c4 | uVar32;
LAB_00437d74:
      pBVar35 = (BIO *)0x0;
      local_540 = local_574;
    }
LAB_004381b4:
    ctx = (EVP_PKEY_CTX *)0x0;
    if (local_540 == 0) goto LAB_00436af4;
  }
  goto LAB_00437540;
  while (iVar10 = X509_REQ_add1_attr_by_NID(x,iVar10,iVar8,(uchar *)local_400,-1), iVar10 != 0) {
LAB_00437b88:
    do {
      iVar9 = iVar9 + 1;
      iVar10 = OPENSSL_sk_num(psVar38);
      if (iVar10 <= iVar9) goto LAB_00437670;
      lVar37 = OPENSSL_sk_value(psVar38,iVar9);
      pcVar17 = *(char **)(lVar37 + 8);
      iVar10 = OBJ_txt2nid(pcVar17);
    } while (iVar10 == 0);
    iVar12 = FUN_0041fd34(acStack_468,100,pcVar17,"_default","Name");
    if (iVar12 == 0) goto LAB_004375ec;
    pcVar22 = NCONF_get_string(DAT_00493780,pcVar30,acStack_468);
    if (pcVar22 == (char *)0x0) {
      pcVar22 = "";
      ERR_clear_error();
    }
    iVar12 = FUN_0041fd34(acStack_468,100,pcVar17,"_value","Name");
    if (iVar12 == 0) goto LAB_004375ec;
    pcVar23 = NCONF_get_string(DAT_00493780,pcVar30,acStack_468);
    if (pcVar23 == (char *)0x0) {
      ERR_clear_error();
    }
    iVar12 = FUN_0041fd34(acStack_468,100,pcVar17,&DAT_004684e0,"Name");
    if (iVar12 == 0) goto LAB_004375ec;
    iVar12 = NCONF_get_number_e(DAT_00493780,pcVar30,acStack_468,(long *)&local_478);
    if (iVar12 == 0) {
      ERR_clear_error();
      local_478 = 0xffffffffffffffff;
    }
    iVar12 = FUN_0041fd34(acStack_468,100,pcVar17,&DAT_004684e5,"Name");
    if (iVar12 == 0) goto LAB_004375ec;
    iVar12 = NCONF_get_number_e(DAT_00493780,pcVar30,acStack_468,(long *)&local_470);
    if (iVar12 == 0) {
      ERR_clear_error();
      local_470 = 0xffffffffffffffff;
    }
    uVar11 = FUN_0041fde8(*(undefined8 *)(lVar37 + 0x10),pcVar22,pcVar23,local_478 & 0xffffffff,
                          local_470 & 0xffffffff,local_400,"Attribute value","Attribute default");
    if (uVar11 < 2) {
      if (uVar11 == 0) goto LAB_004375ec;
      goto LAB_00437b88;
    }
  }
  BIO_printf(bio_err,"Error adding attribute\n");
  ERR_print_errors(bio_err);
  goto LAB_004375ec;
}


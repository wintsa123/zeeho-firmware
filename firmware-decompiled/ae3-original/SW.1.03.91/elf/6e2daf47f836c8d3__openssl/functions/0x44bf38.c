// 功能：功能未能确认；可见对 BIO_printf、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0044bf38
// address: 0x44bf38
// body: available
// range: 0x44bf38-0x44cbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044bf38(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *param2;
  OPENSSL_STRING *value;
  TXT_DB *db;
  long *plVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char *param2_00;
  undefined4 uVar12;
  uint param2_01;
  char *pcVar13;
  int iVar14;
  char *param2_02;
  long lVar15;
  long lVar16;
  CONF *conf;
  char *local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 *local_60;
  char *local_58;
  long local_50;
  char *local_48;
  void *local_40;
  void *local_38;
  char *local_30;
  void *local_28;
  void *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  pcVar13 = (char *)0x0;
  param2_00 = (char *)0x0;
  lVar15 = 0;
  lVar16 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00472bf8);
  iVar14 = 0;
  local_70 = 0;
  local_68 = (char *)0x0;
  local_58 = (char *)0x0;
  local_48 = (char *)0x0;
  iVar5 = -1;
LAB_0044bf8c:
  do {
    iVar1 = FUN_004560c8();
    if (iVar1 == 0) {
      iVar1 = FUN_004566d0();
      local_60 = (undefined8 *)FUN_004566b8();
      if (!(local_48 == (char *)0x0 || pcVar13 == (char *)0x0)) {
        pcVar13 = "-srpvfile and -configfile cannot be specified together.\n";
LAB_0044bfc0:
        BIO_printf(bio_err,pcVar13);
        goto LAB_0044c0c8;
      }
      if (iVar5 == -1) {
        pcVar13 = "Exactly one of the options -add, -delete, -modify -list must be specified.\n";
LAB_0044c120:
        BIO_printf(bio_err,pcVar13);
        goto LAB_0044c0b0;
      }
      if (iVar5 - 6U < 3) {
        if (iVar1 == 0) {
          pcVar13 = "Need at least one user.\n";
          goto LAB_0044c120;
        }
        param2_02 = (char *)*local_60;
        local_60 = local_60 + 1;
      }
      else {
        param2_02 = (char *)0x0;
      }
      if ((lVar15 != 0 || lVar16 != 0) && (iVar1 != 1)) {
        pcVar13 = "-passin, -passout arguments only valid with one user.\n";
        goto LAB_0044c120;
      }
      iVar1 = FUN_00453e3c(lVar15,lVar16,&local_40,&local_38);
      if (iVar1 == 0) {
        pcVar13 = "Error getting passwords\n";
        goto LAB_0044bfc0;
      }
      if (local_48 != (char *)0x0) {
        conf = (CONF *)0x0;
LAB_0044c2c4:
        if (iVar14 != 0) {
          BIO_printf(bio_err,"Trying to read SRP verifier file \"%s\"\n",local_48);
        }
        lVar15 = FUN_00454230(local_48,0);
        if (lVar15 != 0) {
          iVar3 = -1;
          iVar4 = -1;
          for (iVar1 = 0; iVar2 = OPENSSL_sk_num(*(undefined8 *)(*(long *)(lVar15 + 8) + 8)),
              iVar1 < iVar2; iVar1 = iVar1 + 1) {
            puVar8 = (undefined8 *)
                     OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar1);
            if (*(char *)*puVar8 == 'I') {
              if (iVar4 < 0 && local_58 != (char *)0x0) {
                iVar3 = strcmp(local_58,(char *)puVar8[3]);
                if (iVar3 == 0) {
                  iVar4 = iVar1;
                }
              }
              FUN_0044bd88(lVar15 + 8,iVar1,1 < iVar14,"g N entry");
              iVar3 = iVar1;
            }
          }
          if (iVar14 != 0) {
            BIO_printf(bio_err,"Database initialised\n");
          }
          if (-1 < iVar4) {
            local_50 = OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar4);
            FUN_0044bd88((long *)(lVar15 + 8),iVar4,1 < iVar14,"Default g and N");
LAB_0044c370:
            if (1 < iVar14) {
              BIO_printf(bio_err,"Starting user processing\n");
            }
LAB_0044c38c:
            param2_01 = 0;
            local_78 = "user \"%s\" does not exist, operation ignored. t\n";
            iVar1 = 0;
            do {
              if (iVar5 != 9 && param2_02 == (char *)0x0) {
LAB_0044c634:
                if (iVar14 != 0) {
                  BIO_printf(bio_err,"User procession done.\n");
                }
                if (param2_01 == 0) {
LAB_0044c650:
                  param2_01 = (uint)(iVar1 != 0);
                }
                else {
                  for (iVar5 = 0; iVar4 = OPENSSL_sk_num(*(undefined8 *)(*(long *)(lVar15 + 8) + 8))
                      , iVar5 < iVar4; iVar5 = iVar5 + 1) {
                    puVar8 = (undefined8 *)
                             OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar5);
                    if ((*(char *)*puVar8 == 'v') && (*(char *)*puVar8 = 'V', iVar14 != 0)) {
                      FUN_0044be94(lVar15,iVar5,iVar14);
                    }
                  }
                  if (iVar14 != 0) {
                    BIO_printf(bio_err,"Trying to update srpvfile.\n");
                  }
                  iVar5 = FUN_00452f98(local_48,&DAT_0045b295,lVar15);
                  if (iVar5 != 0) {
                    if (iVar14 != 0) {
                      BIO_printf(bio_err,"Temporary srpvfile created.\n");
                    }
                    iVar5 = FUN_00453124(local_48,&DAT_0045b295,"old");
                    if (iVar5 != 0) {
                      if (iVar14 != 0) {
                        BIO_printf(bio_err,"srpvfile updated.\n");
                      }
                      goto LAB_0044c650;
                    }
                  }
                }
LAB_0044c9cc:
                if (iVar1 == 0) goto LAB_0044c48c;
                if (iVar14 != 0) {
LAB_0044c9d4:
                  BIO_printf(bio_err,"User errors %d.\n",iVar1);
                  goto LAB_0044c9ec;
                }
                goto LAB_0044c490;
              }
              if (param2_02 != (char *)0x0 && 1 < iVar14) {
                BIO_printf(bio_err,"Processing user \"%s\"\n",param2_02);
LAB_0044c3ec:
                for (iVar4 = 0; iVar3 = OPENSSL_sk_num(*(undefined8 *)(*(long *)(lVar15 + 8) + 8)),
                    iVar4 < iVar3; iVar4 = iVar4 + 1) {
                  puVar8 = (undefined8 *)
                           OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar4);
                  if ((*(char *)*puVar8 != 'I') &&
                     (iVar3 = strcmp(param2_02,(char *)puVar8[3]), iVar3 == 0)) {
                    if ((0 < iVar14 || iVar5 == 9) && (FUN_0044be94(lVar15,iVar4,1), iVar5 == 9))
                    goto LAB_0044c624;
                    if (iVar5 != 6) goto LAB_0044cb60;
                    puVar8 = (undefined8 *)
                             OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar4);
                    BIO_printf(bio_err,"user \"%s\" reactivated.\n",param2_02);
                    puVar7 = (undefined1 *)*puVar8;
                    uVar9 = 0x56;
                    goto LAB_0044c6a4;
                  }
                }
                if (iVar5 == 9) {
                  pcVar13 = "user \"%s\" does not exist, ignored. t\n";
LAB_0044c5ec:
                  iVar1 = iVar1 + 1;
                  BIO_printf(bio_err,pcVar13,param2_02);
                  goto LAB_0044c624;
                }
                if (iVar5 == 6) {
LAB_0044c538:
                  local_28 = (void *)0x0;
                  local_20 = (void *)0x0;
                  local_8 = (char *)0x0;
                  if (local_50 == 0) {
                    uVar11 = 0;
                    pcVar13 = local_58;
                  }
                  else {
                    uVar11 = *(undefined8 *)(local_50 + 8);
                    pcVar13 = *(char **)(local_50 + 0x10);
                  }
                  pcVar13 = (char *)FUN_0044bc60(param2_02,&local_28,&local_20,pcVar13,uVar11,
                                                 local_38,iVar14);
                  if (pcVar13 == (char *)0x0) {
                    iVar1 = iVar1 + 1;
                    BIO_printf(bio_err,
                               "Cannot create srp verifier for user \"%s\", operation abandoned .\n"
                               ,param2_02);
                  }
                  else {
                    local_18 = CRYPTO_strdup(param2_02,"apps/srp.c",0x1be);
                    local_30 = CRYPTO_strdup("v","apps/srp.c",0x1bf);
                    local_10 = CRYPTO_strdup(pcVar13,"apps/srp.c",0x1c0);
                    if ((((local_18 != (char *)0x0) && (local_10 != (char *)0x0)) &&
                        ((local_30 != (char *)0x0 &&
                         ((local_28 != (void *)0x0 && (local_20 != (void *)0x0)))))) &&
                       ((local_68 == (char *)0x0 ||
                        (local_8 = CRYPTO_strdup(local_68,"apps/srp.c",0x1c8),
                        local_8 != (char *)0x0)))) {
                      value = (OPENSSL_STRING *)FUN_00451df8(0x38,"row pointers");
                      lVar16 = 0;
                      do {
                        *(undefined8 *)((long)value + lVar16) =
                             *(undefined8 *)((long)&local_30 + lVar16);
                        lVar16 = lVar16 + 8;
                      } while (lVar16 != 0x30);
                      db = *(TXT_DB **)(lVar15 + 8);
                      value[6] = (OPENSSL_STRING)0x0;
                      iVar4 = TXT_DB_insert(db,value);
                      if (iVar4 != 0) goto LAB_0044c6a8;
                      BIO_printf(bio_err,"failed to update srpvfile\n");
                      BIO_printf(bio_err,"TXT_DB error number %ld\n",
                                 *(long *)(*(long *)(lVar15 + 8) + 0x20));
                      CRYPTO_free(value);
                    }
                    CRYPTO_free(local_18);
                    CRYPTO_free(local_10);
                    CRYPTO_free(local_8);
                    CRYPTO_free(local_30);
                    CRYPTO_free(local_28);
                    CRYPTO_free(local_20);
                  }
LAB_0044c588:
                  param2_01 = 1;
                  goto LAB_0044c9cc;
                }
                iVar4 = -1;
LAB_0044cb60:
                if (iVar5 != 8) {
                  if (iVar5 != 7) goto LAB_0044c624;
                  if (iVar4 < 0) goto LAB_0044ca14;
                  puVar8 = (undefined8 *)
                           OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar4);
                  BIO_printf(bio_err,"user \"%s\" revoked. t\n",param2_02);
                  uVar9 = 0x52;
                  puVar7 = (undefined1 *)*puVar8;
LAB_0044c6a4:
                  *puVar7 = uVar9;
LAB_0044c6a8:
                  param2_01 = 1;
                  goto LAB_0044c624;
                }
                if (iVar4 < 0) goto LAB_0044cb6c;
                plVar6 = (long *)OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar4);
                if (*(char *)*plVar6 == 'v') {
                  pcVar13 = "user \"%s\" already updated, operation ignored.\n";
                  goto LAB_0044c5ec;
                }
                if (*(char *)*plVar6 == 'V') {
                  if (iVar14 != 0) {
                    BIO_printf(bio_err,"Verifying password for user \"%s\"\n",param2_02);
                  }
                  if ((plVar6[4] == 0) || (iVar3 = FUN_0044be14(lVar15 + 8), iVar3 < 0)) {
                    lVar16 = 0;
                  }
                  else {
                    lVar16 = OPENSSL_sk_value(*(undefined8 *)(*(long *)(lVar15 + 8) + 8),iVar4);
                  }
                  if (lVar16 == 0) {
                    uVar11 = 0;
                    lVar16 = plVar6[4];
                  }
                  else {
                    uVar11 = *(undefined8 *)(lVar16 + 8);
                    lVar16 = *(long *)(lVar16 + 0x10);
                  }
                  lVar16 = FUN_0044bafc(param2_02,plVar6[1],plVar6[2],lVar16,uVar11,local_40,iVar14)
                  ;
                  if (lVar16 != 0) goto LAB_0044c90c;
                  pcVar13 = "Invalid password for user \"%s\", operation abandoned.\n";
                }
                else {
LAB_0044c90c:
                  if (iVar14 != 0) {
                    BIO_printf(bio_err,"Password for user \"%s\" ok.\n",param2_02);
                  }
                  if (local_50 == 0) {
                    uVar10 = 0;
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = *(undefined8 *)(local_50 + 8);
                    uVar10 = *(undefined8 *)(local_50 + 0x10);
                  }
                  pcVar13 = (char *)FUN_0044bc60(param2_02,plVar6 + 1,plVar6 + 2,uVar10,uVar11,
                                                 local_38,iVar14);
                  if (pcVar13 != (char *)0x0) {
                    *(undefined1 *)*plVar6 = 0x76;
                    pcVar13 = CRYPTO_strdup(pcVar13,"apps/srp.c",0x213);
                    plVar6[4] = (long)pcVar13;
                    if ((((plVar6[3] == 0) || (pcVar13 == (char *)0x0)) || (*plVar6 == 0)) ||
                       ((plVar6[1] == 0 || (plVar6[2] == 0)))) goto LAB_0044c588;
                    if (local_68 == (char *)0x0) goto LAB_0044c6a8;
                    pcVar13 = CRYPTO_strdup(local_68,"apps/srp.c",0x21b);
                    plVar6[5] = (long)pcVar13;
                    param2_01 = 1;
                    if (pcVar13 != (char *)0x0) goto LAB_0044c624;
                    goto LAB_0044c9cc;
                  }
                  pcVar13 = "Cannot create srp verifier for user \"%s\", operation abandoned.\n";
                }
                iVar1 = iVar1 + 1;
                BIO_printf(bio_err,pcVar13,param2_02);
                if (iVar14 != 0) {
                  param2_01 = 1;
                  goto LAB_0044c9d4;
                }
                CRYPTO_free(local_40);
                CRYPTO_free(local_38);
                goto LAB_0044c4bc;
              }
              if (param2_02 != (char *)0x0) goto LAB_0044c3ec;
              if (iVar5 != 9) {
                if (iVar5 == 6) goto LAB_0044c538;
                if (iVar5 == 8) {
LAB_0044cb6c:
                  pcVar13 = "user \"%s\" does not exist, operation ignored.\n";
                }
                else {
                  if (iVar5 != 7) goto LAB_0044c624;
LAB_0044ca14:
                  pcVar13 = local_78;
                }
                goto LAB_0044c5ec;
              }
              BIO_printf(bio_err,"List all users\n");
              for (iVar4 = 0; iVar3 = OPENSSL_sk_num(*(undefined8 *)(*(long *)(lVar15 + 8) + 8)),
                  iVar4 < iVar3; iVar4 = iVar4 + 1) {
                FUN_0044be94(lVar15,iVar4,1);
              }
LAB_0044c624:
              param2_02 = (char *)*local_60;
              local_60 = local_60 + 1;
              if (param2_02 == (char *)0x0) goto LAB_0044c634;
            } while( true );
          }
          if ((iVar3 < 1) || (lVar16 = SRP_get_default_gN(local_58), lVar16 != 0)) {
            if (iVar14 != 0) {
              BIO_printf(bio_err,"Database has no g N information.\n");
              local_50 = 0;
              goto LAB_0044c370;
            }
            local_50 = 0;
            goto LAB_0044c38c;
          }
          BIO_printf(bio_err,"No g and N value for index \"%s\"\n",local_58);
        }
        param2_01 = 1;
        goto LAB_0044c48c;
      }
      if (pcVar13 == (char *)0x0) {
        pcVar13 = default_config_file;
      }
      if (iVar14 != 0) {
        BIO_printf(bio_err,"Using configuration from %s\n",pcVar13);
      }
      conf = (CONF *)FUN_004541e0(pcVar13);
      if (conf == (CONF *)0x0) goto LAB_0044c0c8;
      if ((default_config_file == pcVar13) || (iVar1 = FUN_00454f6c(), iVar1 != 0)) {
        if (param2_00 == (char *)0x0) {
          if (iVar14 != 0) {
            BIO_printf(bio_err,"trying to read default_srp in srp\n");
          }
          param2_00 = NCONF_get_string(conf,"srp","default_srp");
          if (param2_00 != (char *)0x0) goto LAB_0044c26c;
          pcVar13 = "default_srp";
          param2_00 = "srp";
        }
        else {
LAB_0044c26c:
          FUN_00451204(conf,"srp");
          if (iVar14 != 0) {
            BIO_printf(bio_err,"trying to read srpvfile in section \"%s\"\n",param2_00);
          }
          local_48 = NCONF_get_string(conf,param2_00,"srpvfile");
          if (local_48 != (char *)0x0) goto LAB_0044c2c4;
          pcVar13 = "srpvfile";
        }
        BIO_printf(bio_err,"variable lookup failed for %s::%s\n",param2_00,pcVar13);
      }
      param2_01 = 1;
      goto LAB_0044c00c;
    }
    if (9 < iVar1) {
      if (iVar1 == 0xd) {
        lVar16 = FUN_004563e4();
      }
      else if (iVar1 < 0xe) {
        if (iVar1 == 0xb) {
          local_68 = (char *)FUN_004563e4();
        }
        else if (iVar1 < 0xc) {
          local_58 = (char *)FUN_004563e4();
        }
        else {
          lVar15 = FUN_004563e4();
        }
      }
      else if (iVar1 == 0xe) {
        uVar11 = FUN_004563e4();
        local_70 = FUN_0045287c(uVar11,0);
      }
      else if ((iVar1 - 0x5ddU < 2) && (iVar1 = FUN_004512f8(), iVar1 == 0)) {
LAB_0044c0c8:
        param2_01 = 1;
        goto LAB_0044c008;
      }
      goto LAB_0044bf8c;
    }
    if (iVar1 < 6) {
      if (iVar1 == 2) {
        iVar14 = iVar14 + 1;
      }
      else if (iVar1 < 3) {
        if (iVar1 == -1) goto LAB_0044c0b0;
        if (iVar1 == 1) {
          param2_01 = 0;
          FUN_00456700(&PTR_DAT_00472bf8);
LAB_0044c008:
          conf = (CONF *)0x0;
LAB_0044c00c:
          lVar15 = 0;
LAB_0044c48c:
          if (iVar14 != 0) {
LAB_0044c9ec:
            BIO_printf(bio_err,"SRP terminating with code %d.\n",param2_01);
          }
LAB_0044c490:
          CRYPTO_free(local_40);
          CRYPTO_free(local_38);
          uVar12 = 0;
          if (param2_01 != 0) {
LAB_0044c4bc:
            uVar12 = 1;
            ERR_print_errors(bio_err);
          }
          NCONF_free(conf);
          FUN_004533ac(lVar15);
          FUN_00452a0c(local_70);
          return uVar12;
        }
      }
      else if (iVar1 == 4) {
        param2_00 = (char *)FUN_004563e4();
      }
      else if (iVar1 < 5) {
        pcVar13 = (char *)FUN_004563e4();
      }
      else {
        local_48 = (char *)FUN_004563e4();
      }
    }
    else {
      if (iVar5 != -1) {
        BIO_printf(bio_err,"%s: Only one of -add/-delete/-modify/-list\n",param2);
LAB_0044c0b0:
        BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
        goto LAB_0044c0c8;
      }
      iVar5 = iVar1;
    }
  } while( true );
}


// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OPENSSL_sk_push 的调用。
// rea decompile_all
// name: FUN_0042b2e8
// address: 0x42b2e8
// body: available
// range: 0x42b2e8-0x42bceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042b2e8(int param_1,undefined8 *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  BIO *param0;
  undefined8 *puVar11;
  ENGINE *pEVar12;
  undefined8 uVar13;
  char *pcVar14;
  RSA_METHOD *pRVar15;
  DSA_METHOD *pDVar16;
  DH_METHOD *pDVar17;
  RAND_METHOD *pRVar18;
  ENGINE_CIPHERS_PTR pEVar19;
  ENGINE_DIGESTS_PTR pEVar20;
  ENGINE_PKEY_METHS_PTR pEVar21;
  long lVar22;
  size_t sVar23;
  char *pcVar24;
  char *pcVar25;
  bool bVar26;
  long i;
  int iVar27;
  char *local_78;
  int local_5c;
  int local_48;
  int local_44;
  undefined4 local_34;
  char *local_30;
  int *local_28;
  ENGINE *local_20;
  char **ppcStack_18;
  undefined4 *local_10;
  int local_8;
  
  lVar8 = OPENSSL_sk_new_null();
  lVar9 = OPENSSL_sk_new_null();
  lVar10 = OPENSSL_sk_new_null();
  param0 = (BIO *)FUN_00453ef4(0x8001);
  if ((lVar8 != 0 && lVar9 != 0) && (lVar10 != 0)) {
    pcVar25 = (char *)*param_2;
    for (; ((char *)param_2[1] != (char *)0x0 && (*(char *)param_2[1] != '-'));
        param_2 = param_2 + 1) {
      param_1 = param_1 + -1;
      OPENSSL_sk_push(lVar8);
    }
    *param_2 = pcVar25;
    iVar27 = 0;
    FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_00461760);
    bVar2 = false;
    local_5c = 0;
    local_48 = 0;
LAB_0042b388:
    while( true ) {
      iVar4 = FUN_004560c8();
      if (iVar4 == 0) {
        FUN_004566d0();
        puVar11 = (undefined8 *)FUN_004566b8();
        goto LAB_0042b39c;
      }
      if (iVar4 != 4) break;
      local_5c = local_5c + 1;
LAB_0042b444:
      local_48 = local_48 + 1;
    }
    if (4 < iVar4) {
      if (iVar4 == 6) {
        uVar13 = FUN_004563e4();
        lVar22 = lVar10;
      }
      else {
        if (5 < iVar4) {
          if (iVar4 - 100U < 4) {
            if (iVar27 < iVar4 + -99) {
              iVar27 = iVar4 + -99;
            }
          }
          goto LAB_0042b388;
        }
        uVar13 = FUN_004563e4();
        lVar22 = lVar9;
      }
      OPENSSL_sk_push(lVar22,uVar13);
      goto LAB_0042b388;
    }
    if (iVar4 == 1) {
      iVar4 = 0;
      FUN_00456700(&PTR_OPT_HELP_STR_00461760);
      goto LAB_0042b494;
    }
    if (1 < iVar4) {
      if (iVar4 == 2) {
        bVar2 = true;
      }
      else if (iVar4 == 3) goto LAB_0042b444;
      goto LAB_0042b388;
    }
    if (iVar4 != -1) goto LAB_0042b388;
override_prt_42b428_62a928ad:
    BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar25);
  }
  iVar4 = 1;
  goto LAB_0042b494;
LAB_0042b39c:
  if ((char *)*puVar11 == (char *)0x0) goto code_r0x0042b3a4;
  if (*(char *)*puVar11 == '-') {
    BIO_printf(bio_err,"%s: Cannot mix flags and engine names.\n",pcVar25);
    goto override_prt_42b428_62a928ad;
  }
  puVar11 = puVar11 + 1;
  OPENSSL_sk_push(lVar8);
  goto LAB_0042b39c;
code_r0x0042b3a4:
  iVar4 = OPENSSL_sk_num(lVar8);
  if (iVar4 == 0) {
    for (pEVar12 = ENGINE_get_first(); pEVar12 != (ENGINE *)0x0; pEVar12 = ENGINE_get_next(pEVar12))
    {
      pcVar25 = ENGINE_get_id(pEVar12);
      OPENSSL_sk_push(lVar8,pcVar25);
    }
  }
  iVar4 = 0;
  for (local_44 = 0; iVar5 = OPENSSL_sk_num(lVar8), local_44 < iVar5; local_44 = local_44 + 1) {
    pcVar25 = (char *)OPENSSL_sk_value(lVar8,local_44);
    pEVar12 = ENGINE_by_id(pcVar25);
    if (pEVar12 == (ENGINE *)0x0) {
      iVar4 = iVar4 + 1;
      ERR_print_errors(bio_err);
      if (0x7f < iVar4) {
        iVar4 = 0x7f;
      }
    }
    else {
      pcVar14 = ENGINE_get_name(pEVar12);
      BIO_printf(param0,"(%s) %s\n",pcVar25,pcVar14);
      FUN_0042b1b4(pEVar12,lVar9,param0);
      pcVar14 = ENGINE_get_id(pEVar12);
      iVar5 = strcmp(pcVar14,pcVar25);
      if (iVar5 != 0) {
        pcVar25 = ENGINE_get_id(pEVar12);
        pcVar14 = ENGINE_get_name(pEVar12);
        BIO_printf(param0,"Loaded: (%s) %s\n",pcVar25,pcVar14);
      }
      if (bVar2) {
        local_34 = 0x100;
        local_30 = (char *)0x0;
        pRVar15 = ENGINE_get_RSA(pEVar12);
        if (((((pRVar15 != (RSA_METHOD *)0x0) &&
              (iVar5 = FUN_0042b034(&local_30,&local_34,&DAT_0046197d), iVar5 == 0)) ||
             ((pDVar16 = ENGINE_get_DSA(pEVar12), pDVar16 != (DSA_METHOD *)0x0 &&
              (iVar5 = FUN_0042b034(&local_30,&local_34,&DAT_00477258), iVar5 == 0)))) ||
            ((pDVar17 = ENGINE_get_DH(pEVar12), pDVar17 != (DH_METHOD *)0x0 &&
             (iVar5 = FUN_0042b034(&local_30,&local_34,"DH"), iVar5 == 0)))) ||
           ((pRVar18 = ENGINE_get_RAND(pEVar12), pRVar18 != (RAND_METHOD *)0x0 &&
            (iVar5 = FUN_0042b034(&local_30,&local_34,&DAT_00461981), iVar5 == 0)))) break;
        pEVar19 = ENGINE_get_ciphers(pEVar12);
        if (pEVar19 != (ENGINE_CIPHERS_PTR)0x0) {
          iVar5 = (*pEVar19)(pEVar12,(EVP_CIPHER **)0x0,&local_28,0);
          lVar22 = 0;
          while ((int)lVar22 < iVar5) {
            piVar1 = local_28 + lVar22;
            lVar22 = lVar22 + 1;
            pcVar25 = OBJ_nid2sn(*piVar1);
            iVar7 = FUN_0042b034(&local_30,&local_34,pcVar25);
            if (iVar7 == 0) goto LAB_0042b494;
          }
        }
        pEVar20 = ENGINE_get_digests(pEVar12);
        if (pEVar20 != (ENGINE_DIGESTS_PTR)0x0) {
          iVar5 = (*pEVar20)(pEVar12,(EVP_MD **)0x0,&local_28,0);
          lVar22 = 0;
          while ((int)lVar22 < iVar5) {
            piVar1 = local_28 + lVar22;
            lVar22 = lVar22 + 1;
            pcVar25 = OBJ_nid2sn(*piVar1);
            iVar7 = FUN_0042b034(&local_30,&local_34,pcVar25);
            if (iVar7 == 0) goto LAB_0042b494;
          }
        }
        pEVar21 = ENGINE_get_pkey_meths(pEVar12);
        if (pEVar21 != (ENGINE_PKEY_METHS_PTR)0x0) {
          iVar5 = (*pEVar21)(pEVar12,(EVP_PKEY_METHOD **)0x0,&local_28,0);
          lVar22 = 0;
          while ((int)lVar22 < iVar5) {
            piVar1 = local_28 + lVar22;
            lVar22 = lVar22 + 1;
            pcVar25 = OBJ_nid2sn(*piVar1);
            iVar7 = FUN_0042b034(&local_30,&local_34,pcVar25);
            if (iVar7 == 0) goto LAB_0042b494;
          }
        }
        local_8 = 1;
        local_20 = pEVar12;
        ppcStack_18 = &local_30;
        local_10 = &local_34;
        OSSL_STORE_do_all_loaders(FUN_0042b150,&local_20);
        if (local_8 == 0) break;
        if ((local_30 != (char *)0x0) && (*local_30 != '\0')) {
          BIO_printf(param0," [%s]\n",local_30);
        }
        CRYPTO_free(local_30);
      }
      if (local_48 != 0) {
        BIO_printf(param0,"%s","     ");
        iVar5 = ENGINE_init(pEVar12);
        if (iVar5 == 0) {
          BIO_printf(param0,"[ unavailable ]\n");
          if (local_5c != 0) {
            ERR_print_errors_fp(stdout);
          }
          ERR_clear_error();
        }
        else {
          BIO_printf(param0,"[ available ]\n");
          FUN_0042b1b4(pEVar12,lVar10,param0);
          ENGINE_finish(pEVar12);
        }
      }
      if (((iVar27 != 0) && (iVar5 = ENGINE_ctrl(pEVar12,10,0,(void *)0x0,(f *)0x0), iVar5 != 0)) &&
         (iVar5 = ENGINE_ctrl(pEVar12,0xb,0,(void *)0x0,(f *)0x0), 0 < iVar5)) {
        lVar22 = OPENSSL_sk_new_null();
        if (lVar22 == 0) {
LAB_0042b928:
          pcVar14 = (char *)0x0;
          pcVar25 = (char *)0x0;
LAB_0042b930:
          bVar26 = false;
        }
        else {
          iVar7 = 0;
          local_78 = "<no description>";
          do {
            i = (long)iVar5;
            uVar6 = ENGINE_ctrl(pEVar12,0x12,i,(void *)0x0,(f *)0x0);
            if ((int)uVar6 < 0) goto LAB_0042b928;
            if (((uVar6 >> 3 & 1) == 0) || (iVar27 == 4)) {
              iVar5 = ENGINE_ctrl(pEVar12,0xe,i,(void *)0x0,(f *)0x0);
              if (iVar5 < 1) goto LAB_0042b928;
              pcVar25 = (char *)FUN_00451df8(iVar5 + 1,"name buffer");
              iVar5 = ENGINE_ctrl(pEVar12,0xf,i,pcVar25,(f *)0x0);
              if (0 < iVar5) {
                iVar5 = ENGINE_ctrl(pEVar12,0x10,i,(void *)0x0,(f *)0x0);
                if (-1 < iVar5) {
                  if (iVar5 == 0) {
                    pcVar14 = (char *)0x0;
                  }
                  else {
                    pcVar14 = (char *)FUN_00451df8(iVar5 + 1,"description buffer");
                    iVar5 = ENGINE_ctrl(pEVar12,0x11,i,pcVar14,(f *)0x0);
                    if (iVar5 < 1) goto LAB_0042b930;
                  }
                  if (iVar7 == 0) {
                    iVar5 = BIO_puts(param0,"     ");
                  }
                  else {
                    iVar5 = BIO_printf(param0,", ");
                    iVar5 = iVar7 + iVar5;
                  }
                  if (iVar27 == 1) {
                    if ((5 < iVar5) && (sVar23 = strlen(pcVar25), 0x4e < iVar5 + (int)sVar23)) {
                      BIO_printf(param0,"\n");
                      iVar5 = BIO_puts(param0,"     ");
                    }
                    iVar7 = BIO_printf(param0,"%s",pcVar25);
                    iVar7 = iVar7 + iVar5;
                  }
                  else {
                    pcVar24 = local_78;
                    if (pcVar14 != (char *)0x0) {
                      pcVar24 = pcVar14;
                    }
                    BIO_printf(param0,"%s: %s\n",pcVar25,pcVar24);
                    if (iVar27 != 2) {
                      BIO_printf(param0,"%s%s(input flags): ","     ","     ");
                      if (uVar6 == 0) {
                        pcVar24 = "<no flags>\n";
                      }
                      else {
                        if ((uVar6 & 8) != 0) {
                          BIO_printf(param0,"[Internal] ");
                        }
                        bVar26 = (uVar6 & 1) != 0;
                        if (bVar26) {
                          BIO_printf(param0,"NUMERIC");
                        }
                        if ((uVar6 >> 1 & 1) == 0) {
                          bVar3 = false;
                        }
                        else {
                          if (bVar26) {
                            BIO_printf(param0,"|");
                          }
                          BIO_printf(param0,"STRING");
                          bVar3 = bVar26;
                          bVar26 = true;
                        }
                        if ((uVar6 >> 2 & 1) != 0) {
                          if (bVar26) {
                            BIO_printf(param0,"|");
                            bVar3 = true;
                          }
                          bVar26 = true;
                          BIO_printf(param0,"NO_INPUT");
                        }
                        if ((uVar6 & 0xfffffff0) != 0) {
                          if (bVar26) {
                            BIO_printf(param0,"|");
                          }
                          BIO_printf(param0,"<0x%04X>",uVar6 & 0xfffffff0);
                        }
                        if (bVar3) {
                          BIO_printf(param0,"  <illegal flags!>");
                        }
                        pcVar24 = "\n";
                      }
                      BIO_printf(param0,pcVar24);
                    }
                    iVar7 = 0;
                  }
                  goto LAB_0042bad0;
                }
              }
              pcVar14 = (char *)0x0;
              goto LAB_0042b930;
            }
            pcVar14 = (char *)0x0;
            pcVar25 = (char *)0x0;
LAB_0042bad0:
            CRYPTO_free(pcVar25);
            CRYPTO_free(pcVar14);
            iVar5 = ENGINE_ctrl(pEVar12,0xc,i,(void *)0x0,(f *)0x0);
          } while (0 < iVar5);
          if (0 < iVar7) {
            BIO_printf(param0,"\n");
          }
          pcVar14 = (char *)0x0;
          pcVar25 = (char *)0x0;
          bVar26 = true;
        }
        OPENSSL_sk_free(lVar22);
        CRYPTO_free(pcVar25);
        CRYPTO_free(pcVar14);
        if (!bVar26) break;
      }
      ENGINE_free(pEVar12);
    }
  }
LAB_0042b494:
  ERR_print_errors(bio_err);
  OPENSSL_sk_free(lVar8);
  OPENSSL_sk_free(lVar9);
  OPENSSL_sk_free(lVar10);
  BIO_free_all(param0);
  return iVar4;
}


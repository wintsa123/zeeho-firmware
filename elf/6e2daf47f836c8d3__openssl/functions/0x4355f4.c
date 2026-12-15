// 功能：功能未能确认；可见对 access、BIO_printf 的调用。
// rea decompile_all
// name: FUN_004355f4
// address: 0x4355f4
// body: available
// range: 0x4355f4-0x435e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004355f4(char *param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  BIO *pBVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  size_t sVar12;
  char *param0;
  char *pcVar13;
  undefined8 *puVar14;
  X509_NAME *x;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int *piVar17;
  char *pcVar18;
  BIO *bp;
  long lVar19;
  char *param4;
  char *param3;
  undefined8 *ptr;
  uint param8;
  long lVar20;
  stack_st_X509_INFO *psVar21;
  ulong uVar22;
  undefined4 uVar23;
  int local_cc;
  undefined8 local_c8;
  byte local_c0 [64];
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_c8 = 0;
  iVar7 = access(param_1,2);
  if (iVar7 < 0) {
    BIO_printf(bio_err,"Skipping %s, can\'t write\n",param_1);
    return 1;
  }
  sVar12 = strlen(param_1);
  if ((int)sVar12 == 0) {
    param4 = "";
  }
  else {
    lVar19 = sVar12 - 1;
    if (*param_1 == '\0') {
      lVar19 = 0;
    }
    param4 = "";
    if (param_1[lVar19] != '/') {
      param4 = "/";
    }
  }
  iVar7 = (int)sVar12 + 0x101;
  param0 = (char *)FUN_00451df8(iVar7,"filename buffer");
  iVar8 = 0;
  if (DAT_00493768 != 0) {
    iVar8 = BIO_printf(DAT_00492df8,"Doing %s\n",param_1);
  }
  lVar19 = OPENSSL_sk_new_null(iVar8);
  if (lVar19 == 0) {
    BIO_printf(bio_err,"Skipping %s, out of memory\n",param_1);
  }
  else {
    do {
      pcVar13 = (char *)OPENSSL_DIR_read(&local_c8,param_1);
      if (pcVar13 == (char *)0x0) {
        OPENSSL_DIR_end(&local_c8);
        OPENSSL_sk_sort(lVar19);
        iVar9 = OPENSSL_sk_num(lVar19);
        iVar8 = 0;
        for (local_cc = 0; local_cc < iVar9; local_cc = local_cc + 1) {
          pcVar13 = (char *)OPENSSL_sk_value(lVar19);
          iVar10 = BIO_snprintf(param0,(long)iVar7,"%s%s%s",param_1,param4,pcVar13);
          if (((iVar10 < iVar7) && (iVar10 = FUN_00459a20(param0,auStack_80), -1 < iVar10)) &&
             (((local_70 & 0xf000) != 0xa000 || (iVar10 = FUN_004354d4(pcVar13,param0), iVar10 != 0)
              ))) {
            pcVar18 = strrchr(pcVar13,0x2e);
            if (pcVar18 != (char *)0x0) {
              lVar20 = 0;
              do {
                iVar10 = strcasecmp((&PTR_s_pem_0046f532_0x3a_004676b8)[lVar20],pcVar18 + 1);
                if (iVar10 == 0) {
                  bp = BIO_new_file(param0,"r");
                  pBVar6 = bio_err;
                  if (bp == (BIO *)0x0) {
                    pcVar18 = (char *)FUN_004558fc();
                    iVar10 = 1;
                    BIO_printf(pBVar6,"%s: error: skipping %s, cannot open file\n",pcVar18,pcVar13);
                    goto LAB_004358d4;
                  }
                  psVar21 = PEM_X509_INFO_read_bio
                                      (bp,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,(void *)0x0);
                  BIO_free(bp);
                  if (psVar21 != (stack_st_X509_INFO *)0x0) {
                    iVar11 = OPENSSL_sk_num(psVar21);
                    pBVar6 = bio_err;
                    iVar10 = 0;
                    if (iVar11 != 1) {
                      pcVar18 = (char *)FUN_004558fc();
                      BIO_printf(pBVar6,
                                 "%s: warning: skipping %s,it does not contain exactly one certificate or CRL\n"
                                 ,pcVar18,pcVar13);
                      goto LAB_004358d8;
                    }
                    puVar14 = (undefined8 *)OPENSSL_sk_value(psVar21,0);
                    if ((X509 *)*puVar14 == (X509 *)0x0) {
                      if (puVar14[1] == 0) {
                        iVar10 = 1;
                        goto LAB_004358d8;
                      }
                      x = (X509_NAME *)X509_CRL_get_issuer();
                      X509_CRL_digest((X509_CRL *)puVar14[1],DAT_00493770,local_c0,(uint *)0x0);
                      uVar23 = 1;
                    }
                    else {
                      x = X509_get_subject_name((X509 *)*puVar14);
                      uVar23 = 0;
                      X509_digest((X509 *)*puVar14,DAT_00493770,local_c0,(uint *)0x0);
                    }
                    if (x != (X509_NAME *)0x0) {
                      if (param_2 - 1 < 2) {
                        uVar22 = X509_NAME_hash(x);
                        iVar10 = FUN_0043528c(uVar23,uVar22 & 0xffffffff,pcVar13,local_c0,1,
                                              0xffffffff);
                      }
                      if ((param_2 & 0xfffffffd) == 0) {
                        uVar22 = X509_NAME_hash_old(x);
                        iVar11 = FUN_0043528c(uVar23,uVar22 & 0xffffffff,pcVar13,local_c0,1,
                                              0xffffffff);
                        iVar10 = iVar10 + iVar11;
                      }
                    }
                    goto LAB_004358d8;
                  }
                  break;
                }
                lVar20 = lVar20 + 1;
              } while (lVar20 != 4);
            }
            iVar10 = 0;
LAB_004358d4:
            psVar21 = (stack_st_X509_INFO *)0x0;
LAB_004358d8:
            iVar8 = iVar8 + iVar10;
            OPENSSL_sk_pop_free(psVar21,X509_INFO_free);
          }
        }
        lVar20 = 0;
        do {
          puVar14 = (undefined8 *)(&DAT_00492ee0)[lVar20];
          while (puVar14 != (undefined8 *)0x0) {
            uVar3 = *(ushort *)((long)puVar14 + 0x1e);
            puVar15 = (undefined8 *)*puVar14;
            memset(local_c0,0,(ulong)(uVar3 + 7 >> 3));
            ptr = (undefined8 *)puVar14[1];
            for (puVar16 = ptr; puVar16 != (undefined8 *)0x0; puVar16 = (undefined8 *)*puVar16) {
              uVar4 = *(ushort *)(puVar16 + 2);
              if ((uint)uVar4 <= (uint)uVar3 && (uint)uVar3 != (uint)uVar4) {
                local_c0[uVar4 >> 3] = (byte)(1 << (ulong)(uVar4 & 7)) | local_c0[uVar4 >> 3];
              }
            }
            uVar22 = 0;
            while (ptr != (undefined8 *)0x0) {
              puVar16 = (undefined8 *)*ptr;
              uVar3 = *(ushort *)(ptr + 2);
              if (uVar3 < *(ushort *)((long)puVar14 + 0x1e)) {
                BIO_snprintf(param0,(long)iVar7,"%08x.%s%d",*(uint *)(puVar14 + 3),
                             (&PTR_s__004607a8_0x97_004676a8)[*(ushort *)((long)puVar14 + 0x1c)],
                             (uint)uVar3);
                if (DAT_00493768 != 0) {
                  BIO_printf(DAT_00492df8,"link %s -> %s\n",(char *)ptr[1],param0);
                }
              }
              else if (*(char *)((long)ptr + 0x12) == '\0') {
                if (DAT_0048ce70 != 0) {
                  BIO_snprintf(param0,(long)iVar7,"%s%s%n%08x.%s%d",param_1,param4,&local_cc,
                               *(uint *)(puVar14 + 3),
                               (&PTR_s__004607a8_0x97_004676a8)[*(ushort *)((long)puVar14 + 0x1c)],
                               (uint)uVar3);
                  if (DAT_00493768 != 0) {
                    BIO_printf(DAT_00492df8,"unlink %s\n",param0 + local_cc);
                  }
                  iVar9 = unlink(param0);
                  if (iVar9 < 0) {
                    piVar17 = __errno_location();
                    pBVar6 = bio_err;
                    if (*piVar17 != 2) {
                      iVar8 = iVar8 + 1;
                      pcVar13 = (char *)FUN_004558fc();
                      pcVar18 = strerror(*piVar17);
                      BIO_printf(pBVar6,"%s: Can\'t unlink %s, %s\n",pcVar13,param0,pcVar18);
                    }
                  }
                }
              }
              else {
                while( true ) {
                  bVar2 = local_c0[uVar22 >> 3];
                  param8 = (uint)uVar22;
                  uVar5 = 1 << (ulong)(param8 & 7);
                  if ((bVar2 & uVar5) == 0) break;
                  uVar22 = (ulong)(param8 + 1);
                }
                BIO_snprintf(param0,(long)iVar7,"%s%s%n%08x.%s%d",param_1,param4,&local_cc,
                             *(uint *)(puVar14 + 3),
                             (&PTR_s__004607a8_0x97_004676a8)[*(ushort *)((long)puVar14 + 0x1c)],
                             param8);
                if (DAT_00493768 != 0) {
                  BIO_printf(DAT_00492df8,"link %s -> %s\n",(char *)ptr[1],param0 + local_cc);
                }
                iVar9 = unlink(param0);
                if (iVar9 < 0) {
                  piVar17 = __errno_location();
                  pBVar6 = bio_err;
                  if (*piVar17 != 2) {
                    iVar8 = iVar8 + 1;
                    pcVar13 = (char *)FUN_004558fc();
                    pcVar18 = strerror(*piVar17);
                    BIO_printf(pBVar6,"%s: Can\'t unlink %s, %s\n",pcVar13,param0,pcVar18);
                  }
                }
                iVar9 = symlink((char *)ptr[1],param0);
                pBVar6 = bio_err;
                if (iVar9 < 0) {
                  iVar8 = iVar8 + 1;
                  pcVar13 = (char *)FUN_004558fc();
                  param3 = (char *)ptr[1];
                  piVar17 = __errno_location();
                  pcVar18 = strerror(*piVar17);
                  BIO_printf(pBVar6,"%s: Can\'t symlink %s, %s\n",pcVar13,param3,pcVar18);
                }
                local_c0[uVar22 >> 3] = bVar2 | (byte)uVar5;
              }
              CRYPTO_free((void *)ptr[1]);
              CRYPTO_free(ptr);
              ptr = puVar16;
            }
            CRYPTO_free(puVar14);
            puVar14 = puVar15;
          }
          lVar1 = lVar20 + 1;
          (&DAT_00492ee0)[lVar20] = 0;
          lVar20 = lVar1;
        } while (lVar1 != 0x101);
        goto LAB_004357cc;
      }
      pcVar13 = CRYPTO_strdup(pcVar13,"apps/rehash.c",0x14c);
    } while ((pcVar13 != (char *)0x0) && (iVar8 = OPENSSL_sk_push(lVar19,pcVar13), iVar8 != 0));
    CRYPTO_free(pcVar13);
    BIO_puts(bio_err,"out of memory\n");
  }
  iVar8 = 1;
LAB_004357cc:
  OPENSSL_sk_pop_free(lVar19,&LAB_0043527c);
  CRYPTO_free(param0);
  return iVar8;
}


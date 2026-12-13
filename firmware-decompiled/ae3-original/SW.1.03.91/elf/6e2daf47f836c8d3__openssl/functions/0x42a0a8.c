// 功能：功能未能确认；可见对 strcmp、EVP_get_cipherbyname 的调用。
// rea decompile_all
// name: FUN_0042a0a8
// address: 0x42a0a8
// body: available
// range: 0x42a0a8-0x42b033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042a0a8(undefined4 param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  EVP_CIPHER *cipher;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  BIO_METHOD *pBVar16;
  BIO *pBVar17;
  size_t sVar18;
  char *pcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint verify;
  BIO *bp;
  uchar *data;
  BIO *pBVar22;
  BIO *b;
  long lVar23;
  BIO *b_00;
  long lVar24;
  BIO *b_01;
  uint uVar25;
  byte *pbVar26;
  uchar *buf;
  int local_1b0;
  long local_1a8;
  undefined8 local_1a0;
  long local_198;
  int local_18c;
  char *local_180;
  BIO *local_178;
  int local_16c;
  void *local_168;
  int local_154;
  EVP_CIPHER_CTX *local_150;
  EVP_CIPHER *local_148;
  EVP_MD *local_140;
  uchar *local_138;
  undefined1 auStack_130 [8];
  byte local_128 [8];
  long local_120;
  byte local_118 [16];
  byte local_108 [64];
  BIO *local_c8;
  undefined4 local_c0;
  
  local_154 = 0;
  local_150 = (EVP_CIPHER_CTX *)0x0;
  local_140 = (EVP_MD *)0x0;
  local_138 = (uchar *)0x0;
  pcVar12 = (char *)FUN_00455898(*param_2);
  iVar8 = strcmp(pcVar12,"base64");
  if (iVar8 == 0) {
    uVar25 = 1;
    uVar9 = 0;
LAB_0042a214:
    cipher = (EVP_CIPHER *)0x0;
  }
  else {
    iVar8 = strcmp(pcVar12,"zlib");
    if (iVar8 == 0) {
      uVar9 = 1;
      uVar25 = 0;
      goto LAB_0042a214;
    }
    cipher = EVP_get_cipherbyname(pcVar12);
    if (cipher == (EVP_CIPHER *)0x0) {
      iVar8 = strcmp(pcVar12,"enc");
      if (iVar8 != 0) {
        b_01 = (BIO *)0x0;
        uVar9 = 1;
        BIO_printf(bio_err,"%s is not a known cipher\n",pcVar12);
        buf = (uchar *)0x0;
        bp = (BIO *)0x0;
        pBVar22 = (BIO *)0x0;
        b = (BIO *)0x0;
        b_00 = (BIO *)0x0;
        local_1a0 = 0;
        local_168 = (void *)0x0;
        goto LAB_0042a174;
      }
      uVar9 = 0;
      uVar25 = 0;
    }
    else {
      uVar9 = 0;
      uVar25 = 0;
    }
  }
  pcVar12 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00460e70);
  verify = 1;
  lVar23 = 0;
  data = (uchar *)0x0;
  lVar24 = 0;
  bVar6 = false;
  bVar7 = false;
  local_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  bVar2 = false;
  local_18c = 0;
  bVar5 = false;
  bVar4 = false;
  local_180 = (char *)0x0;
  local_178 = (BIO *)0x0;
  bVar3 = false;
  local_16c = 0x2000;
LAB_0042a270:
  do {
    while( true ) {
      iVar8 = FUN_004560c8();
      if (iVar8 == 0) {
        iVar8 = FUN_004566d0();
        if (iVar8 == 0) {
          if (cipher != (EVP_CIPHER *)0x0) {
            uVar15 = EVP_CIPHER_flags(cipher);
            if (((uint)uVar15 >> 0x15 & 1) != 0) {
              pcVar19 = "%s: AEAD ciphers not supported\n";
              goto LAB_0042a2f8;
            }
            uVar15 = EVP_CIPHER_flags(cipher);
            if ((uVar15 & 0xf0007) == 0x10001) {
              pcVar19 = "%s XTS ciphers not supported\n";
              goto LAB_0042a2f8;
            }
          }
          if (local_140 == (EVP_MD *)0x0) {
            local_140 = EVP_sha256();
          }
          if (local_154 == 0) {
            local_154 = 1;
          }
          if ((uVar25 & local_16c < 0x50) != 0) {
            local_16c = 0x50;
          }
          if (bVar2) {
            BIO_printf(bio_err,"bufsize=%d\n",local_16c);
          }
          if ((uVar9 == 0) && (uVar25 != 0)) {
            uVar20 = 2;
            if (verify != 0) {
              uVar20 = 0x8003;
            }
            uVar21 = 0x8003;
            if (verify != 0) {
              uVar21 = 2;
            }
          }
          else {
            uVar20 = 2;
            uVar21 = 2;
          }
          buf = (uchar *)FUN_00451df8(0x200,"strbuf");
          local_168 = (void *)FUN_00451df8((local_16c / 0x30 + ((local_16c + 2) / 3) * 2 + 0x29) * 2
                                           ,"evp buffer");
          if (lVar24 == 0) {
            b_00 = (BIO *)FUN_00453bd0(uVar21);
          }
          else {
            b_00 = (BIO *)FUN_004541d8(lVar24,0x72,uVar21);
          }
          if (b_00 == (BIO *)0x0) {
            b_01 = (BIO *)0x0;
            bp = (BIO *)0x0;
            pBVar22 = (BIO *)0x0;
            b = (BIO *)0x0;
            goto LAB_0042ac64;
          }
          if (data == (uchar *)0x0 && lVar23 != 0) {
            iVar8 = FUN_00453e3c(lVar23,0,&local_138,0);
            if (iVar8 == 0) {
              pcVar12 = "Error getting password\n";
              goto LAB_0042a7a8;
            }
            data = local_138;
          }
          if (data != (uchar *)0x0 || cipher == (EVP_CIPHER *)0x0) goto LAB_0042a874;
          if (local_180 == (char *)0x0) {
            pcVar12 = "encryption";
            if (verify == 0) {
              pcVar12 = "decryption";
            }
            goto LAB_0042a824;
          }
          data = (uchar *)0x0;
          goto LAB_0042a874;
        }
        BIO_printf(bio_err,"Extra arguments given.\n");
        goto LAB_0042a2ec;
      }
      if (iVar8 != 0xf) break;
      local_18c = 2;
LAB_0042a4c0:
    }
    if (iVar8 < 0x10) {
      if (iVar8 == 7) {
        uVar13 = FUN_004563e4();
        local_1a0 = FUN_0045287c(uVar13,0);
      }
      else if (iVar8 < 8) {
        if (iVar8 == 3) {
          verify = 1;
        }
        else {
          if (iVar8 < 4) {
            if (iVar8 == 1) {
              FUN_00456700(&PTR_DAT_00460e70);
            }
            else {
              if (iVar8 < 2) {
                if (iVar8 == -1) break;
                goto LAB_0042a270;
              }
              BIO_printf(DAT_00492df8,"Supported ciphers:\n");
              local_c0 = 0;
              local_c8 = DAT_00492df8;
              OBJ_NAME_do_all_sorted(2,FUN_00429fdc,&local_c8);
              BIO_printf(DAT_00492df8,"\n");
            }
            uVar9 = 0;
            goto LAB_0042a430;
          }
          if (iVar8 == 5) {
            local_178 = (BIO *)FUN_004563e4();
          }
          else if (iVar8 < 6) {
            lVar24 = FUN_004563e4();
          }
          else {
            lVar23 = FUN_004563e4();
          }
        }
      }
      else if (iVar8 == 0xb) {
        bVar6 = true;
      }
      else if (iVar8 < 0xc) {
        if (iVar8 == 9) {
          local_18c = 1;
          goto LAB_0042a4c0;
        }
        if (iVar8 < 10) {
          verify = 0;
        }
        else {
          bVar2 = true;
        }
      }
      else if (iVar8 == 0xd) {
        bVar4 = true;
      }
      else {
        if (iVar8 < 0xe) {
          bVar4 = false;
        }
        else {
          bVar3 = true;
        }
      }
      goto LAB_0042a270;
    }
    if (iVar8 == 0x17) {
      cipher = (EVP_CIPHER *)0x0;
      goto LAB_0042a270;
    }
    if (iVar8 < 0x18) {
      if (iVar8 == 0x13) {
        pcVar19 = (char *)FUN_004563e4();
        sVar18 = strlen(pcVar19);
        iVar8 = (int)sVar18 + -1;
        if ((iVar8 < 1) || (pcVar19[iVar8] != 'k')) {
          bVar1 = false;
        }
        else {
          pcVar19[iVar8] = '\0';
          bVar1 = true;
        }
        uVar13 = FUN_004563e4();
        iVar8 = FUN_00455ddc(uVar13,&local_120);
        if ((iVar8 == 0) || (local_120 < 0)) break;
        if (bVar1) {
          if (0x1ffffffffffffe < local_120) break;
          local_120 = local_120 << 10;
        }
        local_16c = (int)local_120;
      }
      else if (iVar8 < 0x14) {
        if (iVar8 == 0x11) {
          uVar25 = 1;
        }
        else {
          if (iVar8 < 0x12) {
            bVar7 = true;
          }
          else {
            uVar9 = 1;
          }
        }
      }
      else if (iVar8 == 0x15) {
        uVar13 = FUN_004563e4();
        pBVar22 = (BIO *)FUN_004541d8(uVar13,0x72,0x8001);
        if (pBVar22 == (BIO *)0x0) break;
        iVar8 = BIO_gets(pBVar22,&DAT_00492d64,0x80);
        BIO_free(pBVar22);
        pBVar22 = bio_err;
        if (iVar8 < 1) {
          pcVar19 = (char *)FUN_004563e4();
          BIO_printf(pBVar22,"%s Can\'t read key from %s\n",pcVar12,pcVar19);
          break;
        }
        lVar14 = (long)(iVar8 + -1);
        while( true ) {
          if ((int)lVar14 == 0) {
            BIO_printf(bio_err,"%s: zero length password\n",pcVar12);
            goto LAB_0042a2ec;
          }
          if ((&DAT_00492d64)[lVar14] != '\r' && (&DAT_00492d64)[lVar14] != '\n') break;
          (&DAT_00492d64)[lVar14] = 0;
          lVar14 = lVar14 + -1;
        }
        data = &DAT_00492d64;
      }
      else if (iVar8 < 0x16) {
        data = (uchar *)FUN_004563e4();
      }
      else {
        local_180 = (char *)FUN_004563e4();
      }
      goto LAB_0042a270;
    }
    if (iVar8 == 0x1b) {
      uVar13 = FUN_004563e4();
      iVar8 = FUN_00455e80(uVar13,&local_154);
      if (iVar8 == 0) break;
LAB_0042a650:
      bVar5 = true;
      goto LAB_0042a270;
    }
    if (0x1b < iVar8) {
      if (iVar8 == 0x1d) {
        uVar13 = FUN_004566ac();
        iVar8 = FUN_00455c80(uVar13,&local_148);
        if (iVar8 == 0) break;
        cipher = local_148;
      }
      else {
        if (iVar8 < 0x1d) {
          if (local_154 == 0) {
            local_154 = 10000;
          }
          goto LAB_0042a650;
        }
        if (iVar8 - 0x5ddU < 2) {
          iVar8 = FUN_004512f8();
          if (iVar8 == 0) goto LAB_0042a408;
        }
      }
      goto LAB_0042a270;
    }
    if (iVar8 == 0x19) {
      local_198 = FUN_004563e4();
      goto LAB_0042a270;
    }
    if (iVar8 < 0x1a) {
      local_1a8 = FUN_004563e4();
      goto LAB_0042a270;
    }
    uVar13 = FUN_004563e4();
    iVar8 = FUN_00455cdc(uVar13,&local_140);
  } while (iVar8 != 0);
LAB_0042a2ec:
  pcVar19 = "%s: Use -help for summary.\n";
LAB_0042a2f8:
  BIO_printf(bio_err,pcVar19,pcVar12);
LAB_0042a408:
  uVar9 = 1;
LAB_0042a430:
  local_168 = (void *)0x0;
  b_01 = (BIO *)0x0;
  buf = (uchar *)0x0;
  bp = (BIO *)0x0;
  pBVar22 = (BIO *)0x0;
  b = (BIO *)0x0;
  b_00 = (BIO *)0x0;
LAB_0042a174:
  ERR_print_errors(bio_err);
  CRYPTO_free(buf);
  CRYPTO_free(local_168);
  BIO_free(b_00);
  BIO_free_all(b);
  BIO_free(bp);
  BIO_free(pBVar22);
  BIO_free(b_01);
  FUN_00452a0c(local_1a0);
  CRYPTO_free(local_138);
  return uVar9;
LAB_0042a824:
  iVar8 = EVP_CIPHER_nid(cipher);
  pcVar19 = OBJ_nid2ln(iVar8);
  BIO_snprintf((char *)&local_c8,200,"enter %s %s password:",pcVar19,pcVar12);
  *buf = '\0';
  iVar8 = EVP_read_pw_string((char *)buf,0x200,(char *)&local_c8,verify);
  if (iVar8 != 0) {
    if (iVar8 < 0) goto code_r0x0042a9f8;
    goto LAB_0042a824;
  }
  if (*buf == '\0') goto LAB_0042a7b4;
  data = buf;
LAB_0042a874:
  b = (BIO *)FUN_004541d8(local_178,0x77,uVar20);
  if (b == (BIO *)0x0) {
    b_01 = (BIO *)0x0;
    bp = (BIO *)0x0;
    pBVar22 = (BIO *)0x0;
  }
  else {
    if (bVar3) {
      BIO_set_callback(b_00,BIO_debug_callback);
      BIO_set_callback(b,BIO_debug_callback);
      BIO_set_callback_arg(b_00,(char *)bio_err);
      BIO_set_callback_arg(b,(char *)bio_err);
    }
    pBVar17 = b;
    local_178 = b_00;
    if (uVar9 != 0) {
      pBVar16 = (BIO_METHOD *)BIO_f_zlib();
      b_01 = BIO_new(pBVar16);
      if (b_01 != (BIO *)0x0) {
        if (bVar3) {
          BIO_set_callback(b_01,BIO_debug_callback);
          BIO_set_callback_arg(b_01,(char *)bio_err);
        }
        if (verify == 0) {
          local_178 = BIO_push(b_01,b_00);
        }
        else {
          pBVar17 = BIO_push(b_01,b);
        }
        goto LAB_0042a924;
      }
      b_01 = (BIO *)0x0;
      pBVar22 = (BIO *)0x0;
LAB_0042aa80:
      bp = (BIO *)0x0;
      goto LAB_0042a174;
    }
    b_01 = (BIO *)0x0;
LAB_0042a924:
    if (uVar25 == 0) {
      pBVar22 = (BIO *)0x0;
    }
    else {
      pBVar16 = BIO_f_base64();
      pBVar22 = BIO_new(pBVar16);
      if (pBVar22 == (BIO *)0x0) {
        uVar9 = uVar25;
        goto LAB_0042aa80;
      }
      if (bVar3) {
        BIO_set_callback(pBVar22,BIO_debug_callback);
        BIO_set_callback_arg(pBVar22,(char *)bio_err);
      }
      if (bVar7) {
        BIO_set_flags(pBVar22,0x100);
      }
      if (verify == 0) {
        local_178 = BIO_push(pBVar22,local_178);
      }
      else {
        pBVar17 = BIO_push(pBVar22,pBVar17);
      }
    }
    if (cipher == (EVP_CIPHER *)0x0) {
      bp = (BIO *)0x0;
LAB_0042ace0:
      do {
        iVar8 = BIO_read(local_178,local_168,local_16c);
        if (iVar8 < 1) {
          lVar23 = BIO_ctrl(pBVar17,0xb,0,(void *)0x0);
          pBVar17 = bio_err;
          if ((int)lVar23 != 0) {
            if (bVar2) {
              uVar15 = BIO_number_read(b_00);
              BIO_printf(pBVar17,"bytes read   : %8ju\n",uVar15);
              pBVar17 = bio_err;
              uVar15 = BIO_number_written(b);
              BIO_printf(pBVar17,"bytes written: %8ju\n",uVar15);
            }
LAB_0042ae00:
            uVar9 = 0;
            goto LAB_0042a174;
          }
          pcVar12 = "bad decrypt\n";
          goto LAB_0042ad24;
        }
        iVar10 = BIO_write(pBVar17,local_168,iVar8);
      } while (iVar10 == iVar8);
      pcVar12 = "error writing output file\n";
LAB_0042ad24:
      BIO_printf(bio_err,pcVar12);
    }
    else {
      if (data != (uchar *)0x0) {
        sVar18 = strlen((char *)data);
        local_1b0 = (int)sVar18;
        if (bVar4) {
          if (bVar5) {
            iVar8 = EVP_CIPHER_key_length(cipher);
            iVar10 = EVP_CIPHER_iv_length(cipher);
            iVar11 = 0;
            pbVar26 = (byte *)0x0;
LAB_0042af58:
            iVar11 = PKCS5_PBKDF2_HMAC((char *)data,local_1b0,pbVar26,iVar11,local_154,local_140,
                                       iVar8 + iVar10,(uchar *)&local_c8);
            if (iVar11 != 0) {
              memcpy(local_108,&local_c8,(long)iVar8);
              memcpy(local_118,local_108 + (long)iVar8 + 0x40,(long)iVar10);
              goto LAB_0042ab48;
            }
            pcVar12 = "PKCS5_PBKDF2_HMAC failed\n";
          }
          else {
            pbVar26 = (byte *)0x0;
LAB_0042af98:
            BIO_printf(bio_err,
                       "*** WARNING : deprecated key derivation used.\nUsing -iter or -pbkdf2 would be better.\n"
                      );
            iVar8 = EVP_BytesToKey(cipher,local_140,pbVar26,data,local_1b0,1,local_108,local_118);
            if (iVar8 != 0) {
LAB_0042ab48:
              if (data == buf) {
                sVar18 = 0x200;
                data = buf;
              }
              OPENSSL_cleanse(data,sVar18);
              if (local_198 != 0) goto LAB_0042ab64;
              goto LAB_0042ab84;
            }
            pcVar12 = "EVP_BytesToKey failed\n";
          }
        }
        else {
          if (verify != 0) {
            uVar9 = verify;
            if (local_1a8 == 0) {
              iVar8 = RAND_bytes(local_128,8);
              if (iVar8 < 1) goto LAB_0042aa80;
LAB_0042a9bc:
              if ((local_18c == 2) ||
                 ((iVar8 = BIO_write(pBVar17,"Salted__",8), iVar8 == 8 &&
                  (iVar8 = BIO_write(pBVar17,local_128,8), iVar8 == 8)))) goto LAB_0042aaa0;
              pcVar12 = "error writing output file\n";
            }
            else {
              iVar8 = FUN_00429ed4(local_1a8,local_128,8);
              if (iVar8 != 0) goto LAB_0042a9bc;
              pcVar12 = "invalid hex salt value\n";
            }
            BIO_printf(bio_err,pcVar12);
            goto LAB_0042aa80;
          }
          iVar8 = BIO_read(local_178,auStack_130,8);
          if ((iVar8 == 8) && (iVar8 = BIO_read(local_178,local_128,8), iVar8 == 8)) {
            iVar8 = memcmp(auStack_130,"Salted__",8);
            if (iVar8 == 0) {
LAB_0042aaa0:
              if (bVar5) {
                iVar8 = EVP_CIPHER_key_length(cipher);
                iVar10 = EVP_CIPHER_iv_length(cipher);
                pbVar26 = local_128;
                iVar11 = 8;
                goto LAB_0042af58;
              }
              pbVar26 = local_128;
              goto LAB_0042af98;
            }
            pcVar12 = "bad magic number\n";
          }
          else {
            pcVar12 = "error reading input file\n";
          }
        }
LAB_0042afe4:
        BIO_printf(bio_err,pcVar12);
        uVar9 = 1;
        goto LAB_0042aa80;
      }
      if (local_198 == 0) {
        iVar8 = EVP_CIPHER_iv_length(cipher);
        if (iVar8 != 0) {
          pcVar12 = "iv undefined\n";
          goto LAB_0042afe4;
        }
      }
      else {
LAB_0042ab64:
        iVar8 = EVP_CIPHER_iv_length(cipher);
        if (iVar8 == 0) {
          BIO_printf(bio_err,"warning: iv not use by this cipher\n");
        }
        else {
          iVar8 = FUN_00429ed4(local_198,local_118,iVar8);
          if (iVar8 == 0) {
            pcVar12 = "invalid hex iv value\n";
            goto LAB_0042afe4;
          }
        }
      }
LAB_0042ab84:
      if (local_180 != (char *)0x0) {
        iVar8 = EVP_CIPHER_key_length(cipher);
        iVar8 = FUN_00429ed4(local_180,local_108,iVar8);
        if (iVar8 == 0) {
          pcVar12 = "invalid hex key value\n";
          goto LAB_0042afe4;
        }
        sVar18 = strlen(local_180);
        OPENSSL_cleanse(local_180,sVar18);
      }
      pBVar16 = BIO_f_cipher();
      bp = BIO_new(pBVar16);
      if (bp == (BIO *)0x0) goto LAB_0042ac64;
      BIO_ctrl(bp,0x81,0,&local_150);
      iVar8 = EVP_CipherInit_ex(local_150,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,verify);
      if (iVar8 != 0) {
        if (bVar6) {
          EVP_CIPHER_CTX_set_padding(local_150,0);
        }
        iVar8 = EVP_CipherInit_ex(local_150,(EVP_CIPHER *)0x0,(ENGINE *)0x0,local_108,local_118,
                                  verify);
        if (iVar8 != 0) {
          if (bVar3) {
            BIO_set_callback(bp,BIO_debug_callback);
            BIO_set_callback_arg(bp,(char *)bio_err);
          }
          if (local_18c == 0) {
LAB_0042acd0:
            pBVar17 = BIO_push(bp,pBVar17);
            goto LAB_0042ace0;
          }
          if (!bVar4) {
            printf("salt=");
            lVar23 = 0;
            do {
              pbVar26 = local_128 + lVar23;
              lVar23 = lVar23 + 1;
              printf("%02X",(uint)*pbVar26);
            } while (lVar23 != 8);
            putchar(10);
          }
          iVar8 = EVP_CIPHER_key_length(cipher);
          if (0 < iVar8) {
            printf("key=");
            for (lVar23 = 0; iVar8 = EVP_CIPHER_key_length(cipher), (int)lVar23 < iVar8;
                lVar23 = lVar23 + 1) {
              printf("%02X",(uint)local_108[lVar23]);
            }
            putchar(10);
          }
          iVar8 = EVP_CIPHER_iv_length(cipher);
          if (0 < iVar8) {
            printf("iv =");
            for (lVar23 = 0; iVar8 = EVP_CIPHER_iv_length(cipher), (int)lVar23 < iVar8;
                lVar23 = lVar23 + 1) {
              printf("%02X",(uint)local_118[lVar23]);
            }
            putchar(10);
          }
          if (local_18c != 2) goto LAB_0042acd0;
          goto LAB_0042ae00;
        }
      }
      pBVar17 = bio_err;
      iVar8 = EVP_CIPHER_nid(cipher);
      pcVar12 = OBJ_nid2sn(iVar8);
      BIO_printf(pBVar17,"Error setting cipher %s\n",pcVar12);
      ERR_print_errors(bio_err);
    }
  }
LAB_0042ac64:
  uVar9 = 1;
  goto LAB_0042a174;
code_r0x0042a9f8:
  pcVar12 = "bad password read\n";
LAB_0042a7a8:
  BIO_printf(bio_err,pcVar12);
LAB_0042a7b4:
  b_01 = (BIO *)0x0;
  uVar9 = 1;
  bp = (BIO *)0x0;
  pBVar22 = (BIO *)0x0;
  b = (BIO *)0x0;
  goto LAB_0042a174;
}


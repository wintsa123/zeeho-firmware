// 功能：功能未能确认；可见对 TLS_client_method、SSL_CTX_free 的调用。
// rea decompile_all
// name: FUN_00145b48
// address: 0x145b48
// body: available
// range: 0x145b48-0x146eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00145b48(long *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *file;
  SSL_METHOD *meth;
  SSL_CTX *pSVar8;
  char *pcVar9;
  PKCS12 *p12;
  X509 *x;
  UI_METHOD *method;
  UI_METHOD *pUVar10;
  SSL *pSVar11;
  EVP_PKEY *pEVar12;
  evp_pkey_st *peVar13;
  rsa_st *r;
  X509_STORE *pXVar14;
  X509_LOOKUP_METHOD *m;
  X509_LOOKUP *ctx;
  BIO_METHOD *pBVar15;
  BIO *pBVar16;
  ulong uVar17;
  char *pcVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  stack_st_X509 *file_00;
  undefined8 *puVar24;
  long lVar25;
  stack_st_X509 *psVar26;
  stack_st_X509 *psVar27;
  char *pcVar28;
  int local_15c;
  uint local_158;
  uint local_154;
  char *local_148;
  stack_st_X509 *local_138;
  char *local_128;
  X509 *local_120;
  SSL_SESSION *local_118;
  stack_st_X509 *local_110;
  X509 *local_108;
  stack_st_X509 local_100 [8];
  
  lVar23 = (long)param_2;
  lVar21 = *param_1;
  iVar7 = *(int *)((long)param_1 + lVar23 * 4 + 600);
  iVar4 = (int)param_1[0x2f];
  if (iVar4 == 2) {
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145d74;
    local_148 = (char *)param_1[0x2c];
LAB_00145bb0:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145d84;
    puVar24 = (undefined8 *)(lVar21 + 0xb48);
LAB_00145bd4:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145d90;
    uVar22 = param_1[0x69];
LAB_00145bf8:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145d9c;
    local_15c = *(int *)(lVar21 + 0xba8);
LAB_00145c20:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145dac;
    file_00 = *(stack_st_X509 **)(lVar21 + 0xb70);
LAB_00145c44:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145db8;
    psVar27 = *(stack_st_X509 **)(lVar21 + 0xb78);
LAB_00145c68:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145dc4;
    local_128 = (char *)param_1[0x6c];
LAB_00145c90:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145dd4;
    pcVar28 = (char *)param_1[0x6b];
LAB_00145cb4:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145de0;
    local_154 = *(byte *)(param_1 + 0x72) & 1;
LAB_00145ce0:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00145df4;
    file = *(char **)(lVar21 + 0xb50);
  }
  else {
LAB_00145d74:
    local_148 = (char *)param_1[0x1a];
    if (iVar4 == 2) goto LAB_00145bb0;
LAB_00145d84:
    puVar24 = (undefined8 *)(lVar21 + 0xa90);
    if (iVar4 == 2) goto LAB_00145bd4;
LAB_00145d90:
    uVar22 = param_1[0x5f];
    if (iVar4 == 2) goto LAB_00145bf8;
LAB_00145d9c:
    local_15c = *(int *)(lVar21 + 0xaf0);
    if (iVar4 == 2) goto LAB_00145c20;
LAB_00145dac:
    file_00 = *(stack_st_X509 **)(lVar21 + 0xab8);
    if (iVar4 == 2) goto LAB_00145c44;
LAB_00145db8:
    psVar27 = *(stack_st_X509 **)(lVar21 + 0xac0);
    if (iVar4 == 2) goto LAB_00145c68;
LAB_00145dc4:
    local_128 = (char *)param_1[0x62];
    if (iVar4 == 2) goto LAB_00145c90;
LAB_00145dd4:
    pcVar28 = (char *)param_1[0x61];
    if (iVar4 == 2) goto LAB_00145cb4;
LAB_00145de0:
    local_154 = *(byte *)(param_1 + 0x68) & 1;
    if (iVar4 == 2) goto LAB_00145ce0;
LAB_00145df4:
    file = *(char **)(lVar21 + 0xa98);
  }
  iVar4 = FUN_00145a78(lVar21 + 0xd60);
  if (iVar4 != 0) {
    return iVar4;
  }
  *puVar24 = 1;
  if (7 < uVar22) {
LAB_00145e74:
    FUN_00113d60(lVar21,"Unrecognized parameter passed via CURLOPT_SSLVERSION");
    return 0x23;
  }
  uVar22 = 1L << (uVar22 & 0x3f);
  if ((uVar22 & 0xf3) == 0) {
    uVar6 = (uint)uVar22;
    if ((uVar6 >> 3 & 1) == 0) {
      if ((uVar6 >> 2 & 1) == 0) goto LAB_00145e74;
      pcVar28 = "OpenSSL was built without SSLv2 support";
    }
    else {
      pcVar28 = "OpenSSL was built without SSLv3 support";
    }
    FUN_00113d60(lVar21,pcVar28);
    return 4;
  }
  meth = (SSL_METHOD *)TLS_client_method();
  if (*(SSL_CTX **)param_1[lVar23 * 3 + 0x53] != (SSL_CTX *)0x0) {
    SSL_CTX_free(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53]);
  }
  puVar24 = (undefined8 *)param_1[lVar23 * 3 + 0x53];
  pSVar8 = SSL_CTX_new(meth);
  *puVar24 = pSVar8;
  if (*(SSL_CTX **)param_1[lVar23 * 3 + 0x53] == (SSL_CTX *)0x0) {
    uVar22 = ERR_peek_error();
    ERR_error_string_n(uVar22,(char *)local_100,0x100);
    FUN_00113d60(lVar21,"SSL: couldn\'t create a context: %s",local_100);
    return 0x1b;
  }
  SSL_CTX_ctrl(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],0x21,0x10,(void *)0x0);
  if ((*(long *)(lVar21 + 0x730) != 0) && ((*(byte *)(lVar21 + 0xf23) >> 2 & 1) != 0)) {
    SSL_CTX_set_msg_callback(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],(cb *)&LAB_00143214);
    SSL_CTX_ctrl(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],0x10,0,param_1);
  }
  iVar4 = (int)param_1[0x2f];
  if (iVar4 == 2) {
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00146140;
    if ((*(byte *)(lVar21 + 0xbac) >> 2 & 1) != 0) {
      uVar22 = 0x80024854;
      goto LAB_00145f1c;
    }
    uVar22 = 0x80024054;
    uVar17 = 0x82024054;
LAB_00145f28:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00146174;
    lVar20 = param_1[0x69];
LAB_00145f4c:
    lVar25 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar25 = 0;
    }
    if (*(int *)((long)param_1 + lVar25 + 0x2c0) == 2) goto LAB_00146180;
    lVar25 = param_1[0x6a];
  }
  else {
LAB_00146140:
    uVar22 = 0x80024854;
    if ((*(byte *)(lVar21 + 0xaf4) & 4) == 0) {
      uVar22 = 0x80024054;
    }
LAB_00145f1c:
    uVar17 = uVar22 | 0x2000000;
    if (iVar4 == 2) goto LAB_00145f28;
LAB_00146174:
    lVar20 = param_1[0x5f];
    if (iVar4 == 2) goto LAB_00145f4c;
LAB_00146180:
    lVar25 = param_1[0x60];
  }
  if (lVar20 == 6) {
LAB_001461b0:
    uVar17 = uVar17 | 0x10000000;
LAB_00145f88:
    uVar17 = uVar17 | 0x4000000;
  }
  else {
    if (lVar20 == 7) {
      SSL_CTX_ctrl(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],0x7c,0x304,(void *)0x0);
      uVar17 = uVar22 | 0xa000000;
      goto LAB_001461b0;
    }
    if (lVar20 == 5) goto LAB_00145f88;
  }
  if (lVar25 == 0x50000) {
LAB_00145fa8:
    uVar17 = uVar17 | 0x8000000;
LAB_00145fac:
    uVar17 = uVar17 | 0x20000000;
  }
  else {
    if (lVar25 == 0x60000) goto LAB_00145fac;
    if (lVar25 == 0x40000) {
      uVar17 = uVar17 | 0x10000000;
      goto LAB_00145fa8;
    }
  }
  SSL_CTX_set_options(*(undefined8 *)param_1[lVar23 * 3 + 0x53],uVar17);
  if ((*(byte *)((long)param_1 + 0x39f) >> 4 & 1) != 0) {
    SSL_CTX_set_next_proto_select_cb(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],FUN_00144474,param_1);
  }
  if ((*(byte *)((long)param_1 + 0x39f) >> 5 & 1) != 0) {
    local_100[0].stack.num._0_1_ = 8;
    local_100[0].stack._1_8_ = 0x312e312f70747468;
    SSL_CTX_set_alpn_protos(*(undefined8 *)param_1[lVar23 * 3 + 0x53],local_100,9);
  }
  local_158 = (uint)(file_00 != (stack_st_X509 *)0x0);
  if (psVar27 != (stack_st_X509 *)0x0 || local_158 != 0) {
    iVar4 = (int)param_1[0x2f];
    if (iVar4 == 2) {
      lVar20 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar20 = 0;
      }
      if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_001461b8;
      psVar26 = *(stack_st_X509 **)(lVar21 + 0xb80);
LAB_00146064:
      lVar20 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar20 = 0;
      }
      if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_001461c4;
      local_138 = *(stack_st_X509 **)(lVar21 + 0xb88);
LAB_0014608c:
      lVar20 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar20 = 0;
      }
      if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_001461d4;
      pcVar9 = *(char **)(lVar21 + 0xb90);
    }
    else {
LAB_001461b8:
      psVar26 = *(stack_st_X509 **)(lVar21 + 0xac8);
      if (iVar4 == 2) goto LAB_00146064;
LAB_001461c4:
      local_138 = *(stack_st_X509 **)(lVar21 + 0xad0);
      if (iVar4 == 2) goto LAB_0014608c;
LAB_001461d4:
      pcVar9 = *(char **)(lVar21 + 0xad8);
    }
    lVar20 = *param_1;
    pSVar8 = *(SSL_CTX **)param_1[lVar23 * 3 + 0x53];
    iVar4 = FUN_001443d8(psVar27);
    if (iVar4 == 0x2a) {
      local_158 = 1;
    }
    if (local_158 != 0) {
      if (pcVar9 != (char *)0x0) {
        SSL_CTX_set_default_passwd_cb_userdata(pSVar8,pcVar9);
        SSL_CTX_set_default_passwd_cb(pSVar8,FUN_00144370);
      }
      if (iVar4 == 2) {
        iVar5 = SSL_CTX_use_certificate_file(pSVar8,(char *)file_00,2);
        iVar4 = 2;
        if (iVar5 != 1) {
          uVar22 = ERR_get_error();
          file_00 = local_100;
          ERR_error_string_n(uVar22,(char *)file_00,0x100);
          pcVar28 = 
          "could not load ASN1 client certificate, OpenSSL error %s, (no key found, wrong pass phrase, or wrong file format?)"
          ;
          goto LAB_0014625c;
        }
LAB_00146eac:
        if (psVar26 == (stack_st_X509 *)0x0) {
        }
        else {
LAB_00146658:
          bVar2 = false;
LAB_0014651c:
          iVar4 = FUN_001443d8(local_138);
          file_00 = psVar26;
          if (iVar4 != 2) {
            if (iVar4 < 3) {
              if (iVar4 == 1) {
                if (bVar2) goto LAB_00146780;
                goto LAB_00146540;
              }
            }
            else {
              if (iVar4 == 0x2a) goto LAB_001463d8;
              if (iVar4 == 0x2b) {
                if (!bVar2) {
                  pcVar28 = "file type P12 for private key not supported";
                  goto LAB_0014632c;
                }
                goto LAB_00146780;
              }
            }
            pcVar28 = "not supported file type for private key";
            goto LAB_0014632c;
          }
        }
LAB_00146540:
        iVar4 = SSL_CTX_use_PrivateKey_file(pSVar8,(char *)file_00,iVar4);
        if (iVar4 != 1) {
          if (local_138 == (stack_st_X509 *)0x0) {
            local_138 = (stack_st_X509 *)&DAT_0014ed58;
          }
          pcVar28 = "unable to set private key file: \'%s\' type %s";
LAB_0014637c:
          FUN_00113d60(lVar20,pcVar28,file_00,local_138);
          return 0x3a;
        }
      }
      else {
        if (iVar4 < 3) {
          if (iVar4 != 1) {
LAB_00146130:
            pcVar28 = "not supported file type \'%s\' for certificate";
            file_00 = psVar27;
LAB_0014625c:
            FUN_00113d60(lVar20,pcVar28,file_00);
            return 0x3a;
          }
          iVar5 = SSL_CTX_use_certificate_chain_file(pSVar8,(char *)file_00);
          iVar4 = 1;
          if (iVar5 != 1) {
            uVar22 = ERR_get_error();
            file_00 = local_100;
            ERR_error_string_n(uVar22,(char *)file_00,0x100);
            pcVar28 = 
            "could not load PEM client certificate, OpenSSL error %s, (no key found, wrong pass phrase, or wrong file format?)"
            ;
            goto LAB_0014625c;
          }
          goto LAB_00146eac;
        }
        if (iVar4 != 0x2a) {
          if (iVar4 != 0x2b) goto LAB_00146130;
          local_110 = (stack_st_X509 *)0x0;
          pBVar15 = BIO_s_file();
          pBVar16 = BIO_new(pBVar15);
          if (pBVar16 == (BIO *)0x0) {
            uVar22 = ERR_get_error();
            file_00 = local_100;
            ERR_error_string_n(uVar22,(char *)file_00,0x100);
            pcVar28 = "BIO_new return NULL, OpenSSL error %s";
            goto LAB_0014625c;
          }
          lVar25 = BIO_ctrl(pBVar16,0x6c,3,file_00);
          if ((int)lVar25 < 1) {
            FUN_00113d60(lVar20,"could not open PKCS12 file \'%s\'",file_00);
            BIO_free(pBVar16);
            return 0x3a;
          }
          p12 = d2i_PKCS12_bio(pBVar16,(PKCS12 **)0x0);
          BIO_free(pBVar16);
          if (p12 == (PKCS12 *)0x0) {
            pcVar28 = "error reading PKCS12 file \'%s\'";
            goto LAB_0014625c;
          }
          PKCS12_PBE_add();
          iVar4 = PKCS12_parse(p12,pcVar9,(EVP_PKEY **)&local_118,&local_120,&local_110);
          if (iVar4 == 0) {
            uVar22 = ERR_get_error();
            ERR_error_string_n(uVar22,(char *)local_100,0x100);
            FUN_00113d60(lVar20,"could not parse PKCS12 file, check password, OpenSSL error %s",
                         local_100);
            PKCS12_free(p12);
            return 0x3a;
          }
          PKCS12_free(p12);
          iVar4 = SSL_CTX_use_certificate(pSVar8,local_120);
          if (iVar4 == 1) {
            iVar4 = SSL_CTX_use_PrivateKey(pSVar8,(EVP_PKEY *)local_118);
            if (iVar4 != 1) {
              pcVar18 = "unable to use private key from PKCS12 file \'%s\'";
              goto LAB_001464e8;
            }
            iVar4 = SSL_CTX_check_private_key(pSVar8);
            if (iVar4 != 0) {
              if (local_110 == (stack_st_X509 *)0x0) {
LAB_001465d4:
                bVar2 = true;
                goto LAB_001464f4;
              }
              do {
                iVar4 = OPENSSL_sk_num(local_110);
                if (iVar4 == 0) goto LAB_001465d4;
                x = (X509 *)OPENSSL_sk_pop(local_110);
                iVar4 = SSL_CTX_add_client_CA(pSVar8,x);
                if (iVar4 == 0) {
                  X509_free(x);
                  FUN_00113d60(lVar20,"cannot add certificate to client CA list");
                  bVar2 = false;
                  goto LAB_001464f4;
                }
                lVar25 = SSL_CTX_ctrl(pSVar8,0xe,0,x);
              } while (lVar25 != 0);
              X509_free(x);
              FUN_00113d60(lVar20,"cannot add certificate to certificate chain");
              goto LAB_001464f0;
            }
            FUN_00113d60(lVar20,
                         "private key from PKCS12 file \'%s\' does not match certificate in same file"
                         ,file_00);
            bVar2 = false;
          }
          else {
            uVar22 = ERR_get_error();
            file_00 = local_100;
            ERR_error_string_n(uVar22,(char *)file_00,0x100);
            pcVar18 = "could not load PKCS12 client certificate, OpenSSL error %s";
LAB_001464e8:
            FUN_00113d60(lVar20,pcVar18,file_00);
LAB_001464f0:
            bVar2 = false;
          }
LAB_001464f4:
          EVP_PKEY_free((EVP_PKEY *)local_118);
          X509_free(local_120);
          OPENSSL_sk_pop_free(local_110,X509_free);
          if (!bVar2) {
            return 0x3a;
          }
          bVar2 = true;
          if (psVar26 != (stack_st_X509 *)0x0) goto LAB_0014651c;
          goto LAB_00146780;
        }
        if ((((*(long *)(lVar20 + 0x1278) == 0) && (file_00 != (stack_st_X509 *)0x0)) &&
            (iVar4 = FUN_00121fdc(file_00,&DAT_0014f266,7), iVar4 != 0)) &&
           (iVar4 = FUN_00143040(lVar20,"pkcs11"), iVar4 != 0)) {
          return 0x3a;
        }
        if (*(ENGINE **)(lVar20 + 0x1278) == (ENGINE *)0x0) {
          pcVar28 = "crypto engine not set, can\'t load certificate";
          goto LAB_0014632c;
        }
        local_108 = (X509 *)0x0;
        local_110 = file_00;
        iVar4 = ENGINE_ctrl(*(ENGINE **)(lVar20 + 0x1278),0xd,0,"LOAD_CERT_CTRL",(f *)0x0);
        if (iVar4 == 0) {
          pcVar28 = "ssl engine does not support loading certificates";
          goto LAB_0014632c;
        }
        iVar4 = ENGINE_ctrl_cmd(*(ENGINE **)(lVar20 + 0x1278),"LOAD_CERT_CTRL",0,&local_110,(f *)0x0
                                ,1);
        if (iVar4 == 0) {
          uVar22 = ERR_get_error();
          local_138 = local_100;
          ERR_error_string_n(uVar22,(char *)local_138,0x100);
          pcVar28 = "ssl engine cannot load client cert with id \'%s\' [%s]";
          goto LAB_0014637c;
        }
        if (local_108 == (X509 *)0x0) {
          pcVar28 = "ssl engine didn\'t initialized the certificate properly.";
          goto LAB_0014632c;
        }
        iVar4 = SSL_CTX_use_certificate(pSVar8,local_108);
        if (iVar4 != 1) {
          FUN_00113d60(lVar20,"unable to set client certificate");
          X509_free(local_108);
          return 0x3a;
        }
        X509_free(local_108);
        if (psVar26 != (stack_st_X509 *)0x0) goto LAB_00146658;
LAB_001463d8:
        if (((*(long *)(lVar20 + 0x1278) == 0) && (file_00 != (stack_st_X509 *)0x0)) &&
           ((iVar4 = FUN_00121fdc(file_00,&DAT_0014f266,7), iVar4 != 0 &&
            (iVar4 = FUN_00143040(lVar20,"pkcs11"), iVar4 != 0)))) {
          return 0x3a;
        }
        if (*(long *)(lVar20 + 0x1278) == 0) {
          pcVar28 = "crypto engine not set, can\'t load private key";
          goto LAB_0014632c;
        }
        method = UI_create_method("curl user interface");
        if (method == (UI_METHOD *)0x0) {
          pcVar28 = "unable do create OpenSSL user-interface method";
          goto LAB_0014632c;
        }
        pUVar10 = UI_OpenSSL();
        uVar6 = UI_method_get_opener((UI *)pUVar10);
        UI_method_set_opener(method,(opener *)(ulong)uVar6);
        pUVar10 = UI_OpenSSL();
        uVar6 = UI_method_get_closer((UI *)pUVar10);
        UI_method_set_closer(method,(closer *)(ulong)uVar6);
        UI_method_set_reader(method,FUN_00143644);
        UI_method_set_writer(method,FUN_001435d0);
        pEVar12 = ENGINE_load_private_key
                            (*(ENGINE **)(lVar20 + 0x1278),(char *)file_00,method,pcVar9);
        UI_destroy_method(method);
        if (pEVar12 == (EVP_PKEY *)0x0) {
          pcVar28 = "failed to load private key from crypto engine";
          goto LAB_0014632c;
        }
        iVar4 = SSL_CTX_use_PrivateKey(pSVar8,pEVar12);
        if (iVar4 != 1) {
          FUN_00113d60(lVar20,"unable to set private key");
          EVP_PKEY_free(pEVar12);
          return 0x3a;
        }
        EVP_PKEY_free(pEVar12);
      }
LAB_00146780:
      pSVar11 = SSL_new(pSVar8);
      if (pSVar11 == (SSL *)0x0) {
        pcVar28 = "unable to create an SSL structure";
LAB_0014632c:
        FUN_00113d60(lVar20,pcVar28);
        return 0x3a;
      }
      local_120 = SSL_get_certificate(pSVar11);
      if (local_120 != (X509 *)0x0) {
        pEVar12 = X509_get_pubkey(local_120);
        peVar13 = SSL_get_privatekey(pSVar11);
        EVP_PKEY_copy_parameters(pEVar12,peVar13);
        EVP_PKEY_free(pEVar12);
      }
      peVar13 = SSL_get_privatekey(pSVar11);
      iVar4 = EVP_PKEY_id(peVar13);
      if (iVar4 == 6) {
        r = EVP_PKEY_get1_RSA(peVar13);
        uVar6 = RSA_flags(r);
        local_158 = ~uVar6 & 1;
        RSA_free(r);
      }
      SSL_free(pSVar11);
      if ((local_158 != 0) && (iVar4 = SSL_CTX_check_private_key(pSVar8), iVar4 == 0)) {
        pcVar28 = "Private key does not match the certificate public key";
        goto LAB_0014632c;
      }
    }
  }
  if ((int)param_1[0x2f] == 2) {
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_0014689c;
    pcVar9 = (char *)param_1[0x70];
    if (pcVar9 != (char *)0x0) goto LAB_001468a4;
LAB_00146874:
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00146894;
    pcVar9 = (char *)param_1[0x71];
  }
  else {
LAB_0014689c:
    pcVar9 = (char *)param_1[0x66];
    if (pcVar9 != (char *)0x0) {
LAB_001468a4:
      iVar4 = SSL_CTX_set_cipher_list(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],pcVar9);
      if (iVar4 == 0) {
        pcVar28 = "failed setting cipher list: %s";
        goto LAB_001468cc;
      }
    }
    if ((int)param_1[0x2f] == 2) goto LAB_00146874;
LAB_00146894:
    pcVar9 = (char *)param_1[0x67];
  }
  if ((pcVar9 != (char *)0x0) &&
     (iVar4 = SSL_CTX_set_ciphersuites(*(undefined8 *)param_1[lVar23 * 3 + 0x53],pcVar9), iVar4 == 0
     )) {
    pcVar28 = "failed setting TLS 1.3 cipher suite: %s";
LAB_001468cc:
    FUN_00113d60(lVar21,pcVar28,pcVar9);
    return 0x3b;
  }
  SSL_CTX_set_post_handshake_auth(*(undefined8 *)param_1[lVar23 * 3 + 0x53],1);
  if (local_15c == 1) {
    if ((int)param_1[0x2f] == 2) {
      lVar20 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar20 = 0;
      }
      if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_001469a0;
      uVar19 = *(undefined8 *)(lVar21 + 0xb98);
    }
    else {
LAB_001469a0:
      uVar19 = *(undefined8 *)(lVar21 + 0xae0);
    }
    iVar4 = SSL_CTX_set_srp_username(*(undefined8 *)param_1[lVar23 * 3 + 0x53],uVar19);
    if (iVar4 == 0) {
      pcVar28 = "Unable to set SRP user name";
      goto LAB_00146990;
    }
    if ((int)param_1[0x2f] == 2) {
      lVar20 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar20 = 0;
      }
      if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_001469f0;
      uVar19 = *(undefined8 *)(lVar21 + 0xba0);
    }
    else {
LAB_001469f0:
      uVar19 = *(undefined8 *)(lVar21 + 0xae8);
    }
    iVar4 = SSL_CTX_set_srp_password(*(undefined8 *)param_1[lVar23 * 3 + 0x53],uVar19);
    if (iVar4 == 0) {
      pcVar28 = "failed setting SRP password";
LAB_00146990:
      FUN_00113d60(lVar21,pcVar28);
      return 0x2b;
    }
    if ((int)param_1[0x2f] == 2) {
      lVar20 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar20 = 0;
      }
      if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00146a68;
      lVar20 = param_1[0x70];
    }
    else {
LAB_00146a68:
      lVar20 = param_1[0x66];
    }
    if ((lVar20 == 0) &&
       (iVar4 = SSL_CTX_set_cipher_list(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],"SRP"), iVar4 == 0))
    {
      FUN_00113d60(lVar21,"failed setting SRP cipher list");
      return 0x3b;
    }
  }
  if (((local_128 != (char *)0x0 || pcVar28 != (char *)0x0) &&
      (iVar4 = SSL_CTX_load_verify_locations
                         (*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],local_128,pcVar28), iVar4 == 0))
     && (local_154 != 0)) {
    if (local_128 == (char *)0x0) {
      local_128 = "none";
    }
    else if (pcVar28 == (char *)0x0) {
      pcVar28 = "none";
    }
    FUN_00113d60(lVar21,"error setting certificate verify locations:\n  CAfile: %s\n  CApath: %s",
                 local_128,pcVar28);
    return 0x4d;
  }
  if (file != (char *)0x0) {
    pXVar14 = SSL_CTX_get_cert_store(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53]);
    m = X509_LOOKUP_file();
    ctx = X509_STORE_add_lookup(pXVar14,m);
    if ((ctx == (X509_LOOKUP *)0x0) || (iVar4 = X509_load_crl_file(ctx,file,1), iVar4 == 0)) {
      FUN_00113d60(lVar21,"error loading CRL file: %s",file);
      return 0x52;
    }
    pXVar14 = SSL_CTX_get_cert_store(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53]);
    X509_STORE_set_flags(pXVar14,0xc);
  }
  SSL_CTX_set_verify(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],local_154,(callback *)0x0);
  if (DAT_00161cd0 != 0) {
    SSL_CTX_set_keylog_callback(*(undefined8 *)param_1[lVar23 * 3 + 0x53],&LAB_001442a8);
  }
  SSL_CTX_ctrl(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],0x2c,0x301,(void *)0x0);
  SSL_CTX_sess_set_new_cb(*(SSL_CTX **)param_1[lVar23 * 3 + 0x53],FUN_00143774);
  if ((*(code **)(lVar21 + 0xaa8) != (code *)0x0) &&
     (iVar4 = (**(code **)(lVar21 + 0xaa8))
                        (lVar21,*(undefined8 *)param_1[lVar23 * 3 + 0x53],
                         *(undefined8 *)(lVar21 + 0xab0)), iVar4 != 0)) {
    FUN_00113d60(lVar21,"error signaled by ssl ctx callback");
    return iVar4;
  }
  if (*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8) != (SSL *)0x0) {
    SSL_free(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8));
  }
  puVar24 = (undefined8 *)param_1[lVar23 * 3 + 0x53];
  pSVar11 = SSL_new((SSL_CTX *)*puVar24);
  puVar24[1] = pSVar11;
  if (*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8) == (SSL *)0x0) {
    FUN_00113d60(lVar21,"SSL: couldn\'t create a context (handle)!");
    return 0x1b;
  }
  if ((int)param_1[0x2f] == 2) {
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00146e04;
    bVar1 = *(byte *)(param_1 + 0x72);
  }
  else {
LAB_00146e04:
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  if ((bVar1 >> 2 & 1) != 0) {
    SSL_ctrl(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),0x41,1,(void *)0x0);
  }
  SSL_set_connect_state(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8));
  *(undefined8 *)(param_1[lVar23 * 3 + 0x53] + 0x10) = 0;
  iVar4 = inet_pton(2,local_148,&local_110);
  if ((iVar4 == 0) && (iVar4 = inet_pton(10,local_148,&local_110), iVar4 == 0)) {
    SSL_ctrl(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),0x37,0,local_148);
  }
  if ((int)param_1[0x2f] == 2) {
    lVar20 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar20 = 0;
    }
    if (*(int *)((long)param_1 + lVar20 + 0x2c0) == 2) goto LAB_00146e0c;
    bVar1 = *(byte *)(lVar21 + 0xb40);
  }
  else {
LAB_00146e0c:
    bVar1 = *(byte *)(lVar21 + 0xa88);
  }
  if ((bVar1 >> 3 & 1) != 0) {
    local_118 = (SSL_SESSION *)0x0;
    iVar4 = FUN_001436d8();
    iVar5 = FUN_00143720();
    if ((iVar4 >= 0 && iVar5 < 0) == iVar4 < 0) {
      SSL_set_ex_data(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),iVar4,param_1);
      SSL_set_ex_data(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),iVar5,
                      (void *)((long)param_1 + lVar23 * 4 + 600));
    }
    FUN_00147bc4(param_1);
    cVar3 = FUN_00147c08(param_1,&local_118,0,param_2);
    if ((cVar3 == '\0') &&
       (iVar4 = SSL_set_session(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),local_118), iVar4 == 0)) {
      FUN_00147be8(param_1);
      uVar22 = ERR_get_error();
      ERR_error_string_n(uVar22,(char *)local_100,0x100);
      pcVar28 = "SSL: SSL_set_session failed: %s";
      goto LAB_00146df8;
    }
    FUN_00147be8(param_1);
  }
  if ((*(byte *)(param_1 + lVar23 * 3 + 0x5a) & 1) == 0) {
    iVar7 = SSL_set_fd(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),iVar7);
    if (iVar7 == 0) {
      uVar22 = ERR_get_error();
      ERR_error_string_n(uVar22,(char *)local_100,0x100);
      pcVar28 = "SSL: SSL_set_fd failed: %s";
LAB_00146df8:
      FUN_00113d60(lVar21,pcVar28,local_100);
      return 0x23;
    }
  }
  else {
    pBVar15 = BIO_f_ssl();
    pBVar16 = BIO_new(pBVar15);
    BIO_ctrl(pBVar16,0x6d,0,*(void **)(param_1[lVar23 * 3 + 0x59] + 8));
    SSL_set_bio(*(SSL **)(param_1[lVar23 * 3 + 0x53] + 8),pBVar16,pBVar16);
  }
  *(undefined4 *)((long)param_1 + lVar23 * 0x18 + 0x294) = 1;
  return 0;
}


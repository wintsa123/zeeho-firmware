// 功能：功能未能确认；可见对 ERR_put_error、X509_get_pubkey 的调用。
// rea decompile_all
// name: ssl3_send_client_key_exchange
// address: 0x209990
// body: available
// range: 0x209990-0x20a7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_send_client_key_exchange(int *param_1)

{
  uchar *key;
  uchar uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  dh_st *dh;
  EC_GROUP *group;
  EC_POINT *pEVar7;
  EC_KEY *key_00;
  size_t sVar8;
  uchar *puVar9;
  BN_CTX *c;
  X509 *x;
  EVP_PKEY_CTX *ctx;
  EVP_MD_CTX *ctx_00;
  char *pcVar10;
  EVP_MD *type;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  RSA *rsa;
  rsa_st *key_01;
  ulong uVar17;
  long lVar18;
  EVP_PKEY *pEVar19;
  dh_st *dh_00;
  uint uStack_2bc;
  size_t local_2b8;
  uchar auStack_2b0 [32];
  uchar local_290 [128];
  ushort local_210;
  uchar local_208 [4];
  uchar auStack_204 [516];
  
  lVar12 = *(long *)(*(long *)(param_1 + 2) + 200);
  if (param_1[0x12] != 0x1180) goto LAB_002099b8;
  puVar15 = *(undefined8 **)(param_1 + 0x20);
  uVar17 = (ulong)*(uint *)(lVar12 + 0x74);
  uVar13 = *(ulong *)(puVar15[0x75] + 0x18);
  lVar12 = *(long *)(*(long *)(param_1 + 0x14) + 8);
  uVar16 = uVar13 & 1;
  key = (uchar *)(lVar12 + uVar17);
  uVar5 = (uint)uVar13;
  if ((uVar13 & 1) != 0) {
    lVar18 = *(long *)(*(long *)(param_1 + 0x4c) + 0xa8);
    if (lVar18 == 0) {
      ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0x9ec);
    }
    else {
      rsa = *(RSA **)(lVar18 + 0x1d8);
      if (rsa == (RSA *)0x0) {
        pEVar19 = X509_get_pubkey(*(X509 **)(lVar18 + 0x18));
        if (((pEVar19 == (EVP_PKEY *)0x0) || (pEVar19->type != 6)) ||
           (rsa = (pEVar19->pkey).rsa, rsa == (rsa_st *)0x0)) {
          ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0x9fa);
          EVP_PKEY_free(pEVar19);
          goto LAB_0020a220;
        }
        EVP_PKEY_free(pEVar19);
      }
      local_208[1] = (uchar)param_1[0x71];
      local_208[0] = (uchar)((uint)param_1[0x71] >> 8);
      iVar2 = RAND_bytes(local_208 + 2,0x2e);
      if (0 < iVar2) {
        puVar9 = key + 2;
        if (*param_1 < 0x301) {
          puVar9 = key;
        }
        *(undefined4 *)(*(long *)(param_1 + 0x4c) + 0x10) = 0x30;
        iVar2 = RSA_public_encrypt(0x30,local_208,puVar9,rsa,1);
        if (0 < iVar2) {
          if (0x300 < *param_1) {
            *(char *)(lVar12 + uVar17) = (char)((uint)iVar2 >> 8);
            key[1] = (uchar)iVar2;
            iVar2 = iVar2 + 2;
          }
          lVar12 = *(long *)(param_1 + 0x4c);
          uVar16 = (ulong)iVar2;
          uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                            (param_1,lVar12 + 0x14,local_208,0x30);
          *(undefined4 *)(lVar12 + 0x10) = uVar3;
          OPENSSL_cleanse(local_208,0x30);
LAB_00209ac8:
          (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x78))(param_1,0x10,uVar16);
          param_1[0x12] = 0x1181;
          lVar12 = *(long *)(*(long *)(param_1 + 2) + 200);
LAB_002099b8:
          uVar6 = (**(code **)(lVar12 + 0x80))(param_1);
          return uVar6;
        }
        ERR_put_error(0x14,0x98,0x77,"s3_clnt.c",0xa17);
      }
    }
LAB_0020a220:
    pEVar19 = (EVP_PKEY *)0x0;
    BN_CTX_free((BN_CTX *)0x0);
    goto LAB_00209fb4;
  }
  if ((uVar13 & 0xe) != 0) {
    lVar18 = *(long *)(*(long *)(param_1 + 0x4c) + 0xa8);
    if (lVar18 == 0) {
      ssl3_send_alert(param_1,2,10);
      iVar4 = 0xab4;
      iVar2 = 0xf4;
      pEVar19 = (EVP_PKEY *)0x0;
LAB_0020a134:
      ERR_put_error(0x14,0x98,iVar2,"s3_clnt.c",iVar4);
      BN_CTX_free((BN_CTX *)0x0);
      goto LAB_00209fb4;
    }
    dh_00 = *(dh_st **)(lVar18 + 0x1e0);
    if (dh_00 == (DH *)0x0) {
      if ((-1 < *(int *)(lVar18 + 8)) &&
         (pEVar19 = X509_get_pubkey(*(X509 **)(lVar18 + (long)*(int *)(lVar18 + 8) * 0x38 + 0x18)),
         pEVar19 != (EVP_PKEY *)0x0)) {
        dh_00 = EVP_PKEY_get1_DH(pEVar19);
        EVP_PKEY_free(pEVar19);
        if (dh_00 != (dh_st *)0x0) {
          puVar15 = *(undefined8 **)(param_1 + 0x20);
          goto LAB_00209a28;
        }
      }
      ERR_put_error(0x14,0x154,0x44,"s3_clnt.c",0x9c0);
    }
    else {
LAB_00209a28:
      if (((uint)*puVar15 >> 4 & 1) == 0) {
        dh = DHparams_dup(dh_00);
        if (dh == (DH *)0x0) {
          ERR_put_error(0x14,0x98,5,"s3_clnt.c",0xace);
        }
        else {
          iVar2 = DH_generate_key(dh);
          if (iVar2 != 0) goto LAB_00209a4c;
          ERR_put_error(0x14,0x98,5,"s3_clnt.c",0xad2);
          DH_free(dh);
        }
      }
      else {
        if ((*(EVP_PKEY **)(**(long **)(param_1 + 0x40) + 8) != (EVP_PKEY *)0x0) &&
           (dh = EVP_PKEY_get1_DH(*(EVP_PKEY **)(**(long **)(param_1 + 0x40) + 8)),
           dh != (dh_st *)0x0)) {
LAB_00209a4c:
          iVar2 = DH_compute_key(key,dh_00->pub_key,dh);
          if (*(long *)(lVar18 + 0x1e0) == 0) {
            DH_free(dh_00);
          }
          if (iVar2 < 1) {
            ERR_put_error(0x14,0x98,5,"s3_clnt.c",0xae2);
            pEVar19 = (EVP_PKEY *)0x0;
            DH_free(dh);
            BN_CTX_free((BN_CTX *)0x0);
            goto LAB_00209fb4;
          }
          lVar18 = *(long *)(param_1 + 0x4c);
          uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                            (param_1,lVar18 + 0x14,key,iVar2);
          *(undefined4 *)(lVar18 + 0x10) = uVar3;
          memset(key,0,(long)iVar2);
          if (((uint)**(undefined8 **)(param_1 + 0x20) >> 4 & 1) == 0) {
            iVar4 = BN_num_bits(dh->pub_key);
            iVar2 = iVar4 + 0xe;
            if (-1 < iVar4 + 7) {
              iVar2 = iVar4 + 7;
            }
            *(char *)(lVar12 + uVar17) = (char)(iVar2 >> 0xb);
            key[1] = (uchar)(iVar2 >> 3);
            uVar16 = (ulong)((iVar2 >> 3) + 2);
            BN_bn2bin(dh->pub_key,key + 2);
          }
          DH_free(dh);
          goto LAB_00209ac8;
        }
        ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0xac8);
      }
    }
    BN_CTX_free((BN_CTX *)0x0);
    pEVar19 = (EVP_PKEY *)0x0;
    goto LAB_00209fb4;
  }
  if ((uVar13 & 0xe0) == 0) {
    if ((uVar5 >> 9 & 1) != 0) {
      x = *(X509 **)(*(long *)(*(long *)(param_1 + 0x4c) + 0xa8) + 0x1a0);
      if ((x == (X509 *)0x0) &&
         (x = *(X509 **)(*(long *)(*(long *)(param_1 + 0x4c) + 0xa8) + 0x168), x == (X509 *)0x0)) {
        ERR_put_error(0x14,0x98,0x14a,"s3_clnt.c",0xbc7);
      }
      else {
        pEVar19 = X509_get_pubkey(x);
        ctx = EVP_PKEY_CTX_new(pEVar19,(ENGINE *)0x0);
        if (ctx == (EVP_PKEY_CTX *)0x0) {
          ERR_put_error(0x14,0x98,0x41,"s3_clnt.c",0xbcf);
        }
        else {
          iVar2 = EVP_PKEY_encrypt_init(ctx);
          if (0 < iVar2) {
            iVar2 = RAND_bytes(auStack_2b0,0x20);
            if (0 < iVar2) {
              ctx_00 = EVP_MD_CTX_create();
              pcVar10 = OBJ_nid2sn(0x329);
              type = EVP_get_digestbyname(pcVar10);
              iVar2 = EVP_DigestInit(ctx_00,type);
              if (((0 < iVar2) &&
                  (iVar2 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0x20) + 0xc4),0x20),
                  0 < iVar2)) &&
                 (iVar2 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0x20) + 0xa4),0x20),
                 0 < iVar2)) {
                iVar2 = EVP_DigestFinal_ex(ctx_00,local_290,&uStack_2bc);
                if (0 < iVar2) {
                  EVP_MD_CTX_destroy(ctx_00);
                  iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,8,8,local_290);
                  if (iVar2 < 0) {
                    iVar2 = 0xbfa;
                  }
                  else {
                    *(undefined1 *)(lVar12 + uVar17) = 0x30;
                    local_2b8 = 0xff;
                    iVar2 = EVP_PKEY_encrypt(ctx,local_208,&local_2b8,auStack_2b0,0x20);
                    if (0 < iVar2) {
                      if (local_2b8 < 0x80) {
                        key[1] = (uchar)local_2b8;
                        puVar9 = key + 2;
                        iVar2 = (int)local_2b8 + 2;
                      }
                      else {
                        key[1] = 0x81;
                        puVar9 = key + 3;
                        key[2] = (uchar)local_2b8;
                        iVar2 = (int)local_2b8 + 3;
                      }
                      memcpy(puVar9,local_208,local_2b8);
                      uVar16 = (ulong)iVar2;
                      EVP_PKEY_CTX_free(ctx);
                      lVar12 = *(long *)(param_1 + 0x4c);
                      uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                                        (param_1,lVar12 + 0x14,auStack_2b0,0x20);
                      *(undefined4 *)(lVar12 + 0x10) = uVar3;
                      EVP_PKEY_free(pEVar19);
                      goto LAB_00209ac8;
                    }
                    iVar2 = 0xc06;
                  }
                  ERR_put_error(0x14,0x98,0x112,"s3_clnt.c",iVar2);
                  goto LAB_0020a220;
                }
              }
              EVP_MD_CTX_destroy(ctx_00);
              ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0xbf2);
              goto LAB_0020a220;
            }
          }
          EVP_PKEY_CTX_free(ctx);
          ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0xbe1);
        }
      }
      goto LAB_0020a220;
    }
    if ((uVar5 >> 10 & 1) != 0) {
      if (*(BIGNUM **)(param_1 + 0xbc) == (BIGNUM *)0x0) {
        ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0xc26);
        pEVar19 = (EVP_PKEY *)0x0;
        BN_CTX_free((BN_CTX *)0x0);
        goto LAB_00209fb4;
      }
      iVar4 = BN_num_bits(*(BIGNUM **)(param_1 + 0xbc));
      iVar2 = iVar4 + 0xe;
      if (-1 < iVar4 + 7) {
        iVar2 = iVar4 + 7;
      }
      *(char *)(lVar12 + uVar17) = (char)(iVar2 >> 0xb);
      key[1] = (uchar)(iVar2 >> 3);
      BN_bn2bin(*(BIGNUM **)(param_1 + 0xbc),key + 2);
      lVar12 = *(long *)(param_1 + 0x4c);
      if (*(void **)(lVar12 + 0x158) != (void *)0x0) {
        CRYPTO_free(*(void **)(lVar12 + 0x158));
        lVar12 = *(long *)(param_1 + 0x4c);
      }
      pcVar10 = BUF_strdup(*(char **)(param_1 + 0xb2));
      lVar18 = *(long *)(param_1 + 0x4c);
      *(char **)(lVar12 + 0x158) = pcVar10;
      if (*(long *)(lVar18 + 0x158) == 0) {
        iVar4 = 0xc2e;
        iVar2 = 0x41;
      }
      else {
        iVar4 = SRP_generate_client_master_secret(param_1,lVar18 + 0x14);
        *(int *)(lVar18 + 0x10) = iVar4;
        uVar16 = (ulong)((iVar2 >> 3) + 2);
        if (-1 < iVar4) goto LAB_00209ac8;
        iVar4 = 0xc37;
        iVar2 = 0x44;
      }
      ERR_put_error(0x14,0x98,iVar2,"s3_clnt.c",iVar4);
      pEVar19 = (EVP_PKEY *)0x0;
      BN_CTX_free((BN_CTX *)0x0);
      goto LAB_00209fb4;
    }
    if ((uVar5 >> 8 & 1) == 0) {
      ssl3_send_alert(param_1,2,0x28);
      iVar4 = 0xc98;
      iVar2 = 0x44;
      goto LAB_0020a77c;
    }
    if (*(code **)(param_1 + 0x58) == (code *)0x0) {
      ERR_put_error(0x14,0x98,0xe0,"s3_clnt.c",0xc4d);
      goto LAB_0020a220;
    }
    local_290[0] = '\0';
    local_290[1] = '\0';
    local_290[2] = '\0';
    local_290[3] = '\0';
    local_290[4] = '\0';
    local_290[5] = '\0';
    local_290[6] = '\0';
    local_290[7] = '\0';
    local_290[8] = '\0';
    local_290[9] = '\0';
    local_290[10] = '\0';
    local_290[0xb] = '\0';
    local_290[0xc] = '\0';
    local_290[0xd] = '\0';
    local_290[0xe] = '\0';
    local_290[0xf] = '\0';
    local_290[0x10] = '\0';
    local_290[0x11] = '\0';
    local_290[0x12] = '\0';
    local_290[0x13] = '\0';
    local_290[0x14] = '\0';
    local_290[0x15] = '\0';
    local_290[0x16] = '\0';
    local_290[0x17] = '\0';
    local_290[0x18] = '\0';
    local_290[0x19] = '\0';
    local_290[0x1a] = '\0';
    local_290[0x1b] = '\0';
    local_290[0x1c] = '\0';
    local_290[0x1d] = '\0';
    local_290[0x1e] = '\0';
    local_290[0x1f] = '\0';
    local_290[0x20] = '\0';
    local_290[0x21] = '\0';
    local_290[0x22] = '\0';
    local_290[0x23] = '\0';
    local_290[0x24] = '\0';
    local_290[0x25] = '\0';
    local_290[0x26] = '\0';
    local_290[0x27] = '\0';
    local_290[0x28] = '\0';
    local_290[0x29] = '\0';
    local_290[0x2a] = '\0';
    local_290[0x2b] = '\0';
    local_290[0x2c] = '\0';
    local_290[0x2d] = '\0';
    local_290[0x2e] = '\0';
    local_290[0x2f] = '\0';
    local_290[0x30] = '\0';
    local_290[0x31] = '\0';
    local_290[0x32] = '\0';
    local_290[0x33] = '\0';
    local_290[0x34] = '\0';
    local_290[0x35] = '\0';
    local_290[0x36] = '\0';
    local_290[0x37] = '\0';
    local_290[0x38] = '\0';
    local_290[0x39] = '\0';
    local_290[0x3a] = '\0';
    local_290[0x3b] = '\0';
    local_290[0x3c] = '\0';
    local_290[0x3d] = '\0';
    local_290[0x3e] = '\0';
    local_290[0x3f] = '\0';
    local_290[0x40] = '\0';
    local_290[0x41] = '\0';
    local_290[0x42] = '\0';
    local_290[0x43] = '\0';
    local_290[0x44] = '\0';
    local_290[0x45] = '\0';
    local_290[0x46] = '\0';
    local_290[0x47] = '\0';
    local_290[0x48] = '\0';
    local_290[0x49] = '\0';
    local_290[0x4a] = '\0';
    local_290[0x4b] = '\0';
    local_290[0x4c] = '\0';
    local_290[0x4d] = '\0';
    local_290[0x4e] = '\0';
    local_290[0x4f] = '\0';
    local_290[0x50] = '\0';
    local_290[0x51] = '\0';
    local_290[0x52] = '\0';
    local_290[0x53] = '\0';
    local_290[0x54] = '\0';
    local_290[0x55] = '\0';
    local_290[0x56] = '\0';
    local_290[0x57] = '\0';
    local_290[0x58] = '\0';
    local_290[0x59] = '\0';
    local_290[0x5a] = '\0';
    local_290[0x5b] = '\0';
    local_290[0x5c] = '\0';
    local_290[0x5d] = '\0';
    local_290[0x5e] = '\0';
    local_290[0x5f] = '\0';
    local_290[0x60] = '\0';
    local_290[0x61] = '\0';
    local_290[0x62] = '\0';
    local_290[99] = '\0';
    local_290[100] = '\0';
    local_290[0x65] = '\0';
    local_290[0x66] = '\0';
    local_290[0x67] = '\0';
    local_290[0x68] = '\0';
    local_290[0x69] = '\0';
    local_290[0x6a] = '\0';
    local_290[0x6b] = '\0';
    local_290[0x6c] = '\0';
    local_290[0x6d] = '\0';
    local_290[0x6e] = '\0';
    local_290[0x6f] = '\0';
    local_290[0x70] = '\0';
    local_290[0x71] = '\0';
    local_290[0x72] = '\0';
    local_290[0x73] = '\0';
    local_290[0x74] = '\0';
    local_290[0x75] = '\0';
    local_290[0x76] = '\0';
    local_290[0x77] = '\0';
    local_290[0x78] = '\0';
    local_290[0x79] = '\0';
    local_290[0x7a] = '\0';
    local_290[0x7b] = '\0';
    local_290[0x7c] = '\0';
    local_290[0x7d] = '\0';
    local_290[0x7e] = '\0';
    local_290[0x7f] = '\0';
    local_210 = 0;
    uVar5 = (**(code **)(param_1 + 0x58))
                      (param_1,*(undefined8 *)(*(long *)(param_1 + 0x4c) + 0x90),local_290,0x81,
                       local_208,0x204);
    uVar1 = (uchar)(uVar5 >> 8);
    if (uVar5 < 0x101) {
      if (uVar5 == 0) {
        iVar4 = 0xc5c;
        iVar2 = 0xdf;
        goto LAB_0020a2b8;
      }
      local_210 = local_210 & 0xff;
      sVar8 = strlen((char *)local_290);
      if (sVar8 < 0x81) {
        uVar13 = (ulong)uVar5;
        memmove(local_208 + uVar13 + 4,local_208,uVar13);
        local_208[0] = uVar1;
        local_208[1] = (char)uVar5;
        pvVar11 = memset(local_208 + 2,0,uVar13);
        *(uchar *)((long)pvVar11 + uVar13) = uVar1;
        lVar18 = *(long *)(param_1 + 0x4c);
        *(char *)((long)pvVar11 + uVar13 + 1) = (char)uVar5;
        if (*(void **)(lVar18 + 0x90) != (void *)0x0) {
          CRYPTO_free(*(void **)(lVar18 + 0x90));
          lVar18 = *(long *)(param_1 + 0x4c);
        }
        pcVar10 = BUF_strdup(*(char **)(*(long *)(param_1 + 0x5c) + 0x208));
        lVar14 = *(long *)(param_1 + 0x5c);
        *(char **)(lVar18 + 0x90) = pcVar10;
        lVar18 = *(long *)(param_1 + 0x4c);
        if ((*(long *)(lVar14 + 0x208) == 0) || (*(long *)(lVar18 + 0x90) != 0)) {
          if (*(void **)(lVar18 + 0x98) != (void *)0x0) {
            CRYPTO_free(*(void **)(lVar18 + 0x98));
            lVar18 = *(long *)(param_1 + 0x4c);
          }
          pcVar10 = BUF_strdup((char *)local_290);
          lVar14 = *(long *)(param_1 + 0x4c);
          *(char **)(lVar18 + 0x98) = pcVar10;
          if (*(long *)(lVar14 + 0x98) != 0) {
            uVar16 = (ulong)((int)sVar8 + 2);
            uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                              (param_1,lVar14 + 0x14,local_208,(uVar5 + 2) * 2);
            *(undefined4 *)(lVar14 + 0x10) = uVar3;
            *(undefined1 *)(lVar12 + uVar17) = 0;
            key[1] = (uchar)sVar8;
            memcpy(key + 2,local_290,sVar8);
            OPENSSL_cleanse(local_290,0x82);
            OPENSSL_cleanse(local_208,0x204);
            goto LAB_00209ac8;
          }
          iVar2 = 0xc7f;
        }
        else {
          iVar2 = 0xc76;
        }
        ERR_put_error(0x14,0x98,0x41,"s3_clnt.c",iVar2);
        OPENSSL_cleanse(local_290,0x82);
        OPENSSL_cleanse(local_208,0x204);
      }
      else {
        ERR_put_error(0x14,0x98,0x44,"s3_clnt.c",0xc63);
        OPENSSL_cleanse(local_290,0x82);
        OPENSSL_cleanse(local_208,0x204);
      }
    }
    else {
      iVar4 = 0xc58;
      iVar2 = 0x44;
LAB_0020a2b8:
      ERR_put_error(0x14,0x98,iVar2,"s3_clnt.c",iVar4);
      OPENSSL_cleanse(local_290,0x82);
      OPENSSL_cleanse(local_208,0x204);
    }
    ssl3_send_alert(param_1,2,0x28);
    goto LAB_0020a220;
  }
  lVar18 = *(long *)(*(long *)(param_1 + 0x4c) + 0xa8);
  if (lVar18 == 0) {
    ssl3_send_alert(param_1,2,10);
    iVar4 = 0xb08;
    iVar2 = 0xf4;
LAB_0020a77c:
    ERR_put_error(0x14,0x98,iVar2,"s3_clnt.c",iVar4);
    goto LAB_0020a220;
  }
  key_01 = *(rsa_st **)(lVar18 + 0x1e8);
  pEVar19 = (EVP_PKEY *)0x0;
  if ((key_01 == (rsa_st *)0x0) &&
     (((pEVar19 = X509_get_pubkey(*(X509 **)(lVar18 + 0x130)), pEVar19 == (EVP_PKEY *)0x0 ||
       (pEVar19->type != 0x198)) || (key_01 = (pEVar19->pkey).rsa, key_01 == (rsa_st *)0x0)))) {
    iVar4 = 0xb33;
    iVar2 = 0x44;
    goto LAB_0020a134;
  }
  group = EC_KEY_get0_group((EC_KEY *)key_01);
  pEVar7 = EC_KEY_get0_public_key((EC_KEY *)key_01);
  if (group == (EC_GROUP *)0x0 || pEVar7 == (EC_POINT *)0x0) {
    iVar4 = 0xb3f;
    iVar2 = 0x44;
  }
  else {
    key_00 = EC_KEY_new();
    if (key_00 != (EC_KEY *)0x0) {
      iVar2 = EC_KEY_set_group(key_00,group);
      if (iVar2 == 0) {
        iVar4 = 0xb4a;
        iVar2 = 0x10;
LAB_0020a554:
        ERR_put_error(0x14,0x98,iVar2,"s3_clnt.c",iVar4);
        BN_CTX_free((BN_CTX *)0x0);
      }
      else {
        iVar2 = EC_KEY_generate_key(key_00);
        if (iVar2 == 0) {
          iVar4 = 0xb62;
LAB_0020a550:
          iVar2 = 0x2b;
          goto LAB_0020a554;
        }
        iVar2 = EC_GROUP_get_degree(group);
        if (iVar2 < 1) {
          iVar4 = 0xb6e;
          goto LAB_0020a550;
        }
        iVar2 = ECDH_compute_key(key,(long)(iVar2 + 7 >> 3),pEVar7,key_00,(KDF *)0x0);
        if (iVar2 < 1) {
          iVar4 = 0xb74;
          goto LAB_0020a550;
        }
        lVar18 = *(long *)(param_1 + 0x4c);
        uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                          (param_1,lVar18 + 0x14,key,iVar2);
        *(undefined4 *)(lVar18 + 0x10) = uVar3;
        memset(key,0,(long)iVar2);
        pEVar7 = EC_KEY_get0_public_key(key_00);
        sVar8 = EC_POINT_point2oct(group,pEVar7,POINT_CONVERSION_UNCOMPRESSED,(uchar *)0x0,0,
                                   (BN_CTX *)0x0);
        puVar9 = CRYPTO_malloc((int)sVar8,"s3_clnt.c",0xb90);
        c = BN_CTX_new();
        if (puVar9 != (uchar *)0x0 && c != (BN_CTX *)0x0) {
          pEVar7 = EC_KEY_get0_public_key(key_00);
          sVar8 = EC_POINT_point2oct(group,pEVar7,POINT_CONVERSION_UNCOMPRESSED,puVar9,
                                     (long)(int)sVar8,c);
          *(char *)(lVar12 + uVar17) = (char)sVar8;
          memcpy(key + 1,puVar9,(long)(int)sVar8);
          BN_CTX_free(c);
          CRYPTO_free(puVar9);
          EC_KEY_free(key_00);
          uVar16 = (ulong)((int)sVar8 + 1);
          EVP_PKEY_free(pEVar19);
          goto LAB_00209ac8;
        }
        ERR_put_error(0x14,0x98,0x41,"s3_clnt.c",0xb94);
        BN_CTX_free(c);
        if (puVar9 != (uchar *)0x0) {
          CRYPTO_free(puVar9);
        }
      }
      EC_KEY_free(key_00);
      goto LAB_00209fb4;
    }
    iVar4 = 0xb45;
    iVar2 = 0x41;
  }
  ERR_put_error(0x14,0x98,iVar2,"s3_clnt.c",iVar4);
  BN_CTX_free((BN_CTX *)0x0);
LAB_00209fb4:
  EVP_PKEY_free(pEVar19);
  param_1[0x12] = 0x3005;
  return 0xffffffff;
}


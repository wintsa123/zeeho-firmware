// 功能：功能未能确认；可见对 EVP_MD_CTX_init、DHparams_dup 的调用。
// rea decompile_all
// name: ssl3_send_server_key_exchange
// address: 0x203cc0
// body: available
// range: 0x203cc0-0x2049b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_send_server_key_exchange(long param_1)

{
  uint uVar1;
  uchar *d;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  BIGNUM *pBVar8;
  size_t sVar9;
  undefined8 uVar10;
  DH *pDVar11;
  EC_POINT *pEVar12;
  EC_GROUP *group;
  EVP_MD *type;
  undefined4 uVar13;
  RSA *r;
  EC_KEY *src;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  uchar *puVar17;
  BUF_MEM *str;
  uchar *puVar18;
  long lVar19;
  BIGNUM *pBVar20;
  BN_CTX *ctx;
  EVP_PKEY *pkey;
  uchar *puVar21;
  uchar *local_c0;
  uchar local_b8;
  int local_ac;
  uint local_a0;
  uint local_9c;
  EVP_MD *local_98;
  int local_90 [4];
  BIGNUM *local_80 [3];
  long lStack_68;
  uchar auStack_58 [40];
  EVP_MD_CTX EStack_30;
  
  local_98 = (EVP_MD *)0x0;
  EVP_MD_CTX_init(&EStack_30);
  if (*(int *)(param_1 + 0x48) != 0x2150) goto LAB_00203e78;
  lVar7 = *(long *)(param_1 + 0x80);
  lVar19 = *(long *)(lVar7 + 0x3a8);
  str = *(BUF_MEM **)(param_1 + 0x50);
  lVar14 = *(long *)(param_1 + 0x100);
  uVar16 = *(ulong *)(lVar19 + 0x18);
  local_80[1] = (BIGNUM *)0x0;
  local_80[0] = (BIGNUM *)0x0;
  lStack_68 = 0;
  local_80[2] = (BIGNUM *)0x0;
  uVar15 = (uint)uVar16;
  if ((uVar16 & 1) == 0) {
    if ((uVar15 >> 3 & 1) != 0) {
      pDVar11 = *(DH **)(lVar14 + 0x48);
      if (pDVar11 == (DH *)0x0) {
        if (*(code **)(lVar14 + 0x50) != (code *)0x0) {
          uVar13 = 0x400;
          if ((*(ulong *)(lVar19 + 0x40) & 8) != 0) {
            uVar13 = 0x200;
          }
          pDVar11 = (DH *)(**(code **)(lVar14 + 0x50))
                                    (param_1,(uint)*(ulong *)(lVar19 + 0x40) & 2,uVar13);
          if (pDVar11 != (DH *)0x0) {
            lVar7 = *(long *)(param_1 + 0x80);
            goto LAB_00203ebc;
          }
        }
        iVar5 = 0x697;
        iVar4 = 0xab;
        goto LAB_002046a0;
      }
LAB_00203ebc:
      iVar4 = 0x69d;
      if (*(long *)(lVar7 + 0x3b0) != 0) goto LAB_002047a8;
      pDVar11 = DHparams_dup(pDVar11);
      if (pDVar11 == (DH *)0x0) {
        iVar4 = 0x6a2;
      }
      else {
        *(DH **)(*(long *)(param_1 + 0x80) + 0x3b0) = pDVar11;
        iVar4 = DH_generate_key(pDVar11);
        if (iVar4 != 0) {
          local_80[1] = pDVar11->g;
          local_80[0] = pDVar11->p;
          local_9c = 0;
          pBVar20 = pDVar11->p;
          local_80[2] = pDVar11->pub_key;
          if (pBVar20 == (BIGNUM *)0x0) {
            iVar4 = 0;
            lVar7 = *(long *)(param_1 + 0x80);
            local_c0 = (uchar *)0x0;
            iVar5 = 0;
            local_ac = 0;
            goto LAB_00204038;
          }
          goto LAB_00203f08;
        }
        iVar4 = 0x6a8;
      }
      ctx = (BN_CTX *)0x0;
      ERR_put_error(0x14,0x9b,5,"s3_srvr.c",iVar4);
      goto LAB_002046c0;
    }
    if ((uVar15 >> 7 & 1) == 0) {
      if ((uVar15 >> 8 & 1) == 0) {
        if ((uVar15 >> 10 & 1) == 0) {
          iVar5 = 0x747;
          iVar4 = 0xfa;
          goto LAB_002046a0;
        }
        pBVar20 = *(BIGNUM **)(param_1 + 0x2d0);
        if ((((pBVar20 == (BIGNUM *)0x0) || (*(BIGNUM **)(param_1 + 0x2d8) == (BIGNUM *)0x0)) ||
            (*(BIGNUM **)(param_1 + 0x2e0) == (BIGNUM *)0x0)) || (*(long *)(param_1 + 0x2e8) == 0))
        {
          ctx = (BN_CTX *)0x0;
          ERR_put_error(0x14,0x9b,0x166,"s3_srvr.c",0x73b);
          goto LAB_002046c0;
        }
        local_80[0] = pBVar20;
        local_80[1] = *(BIGNUM **)(param_1 + 0x2d8);
        local_80[2] = *(BIGNUM **)(param_1 + 0x2e0);
        lStack_68 = *(long *)(param_1 + 0x2e8);
        goto LAB_00203d54;
      }
      pBVar20 = (BIGNUM *)0x0;
      sVar9 = strlen(*(char **)(*(long *)(param_1 + 0x170) + 0x208));
      local_c0 = (uchar *)0x0;
      iVar4 = (int)sVar9 + 2;
      local_b8 = '\0';
      local_ac = 0;
      local_9c = 0;
      goto LAB_00204054;
    }
    if (*(long *)(lVar7 + 0x3b8) != 0) {
      iVar4 = 0x6b6;
LAB_002047a8:
      ctx = (BN_CTX *)0x0;
      ERR_put_error(0x14,0x9b,0x44,"s3_srvr.c",iVar4);
      goto LAB_002046c0;
    }
    src = *(EC_KEY **)(lVar14 + 0x58);
    if (*(int *)(lVar14 + 0x68) == 0) {
      if (src != (EC_KEY *)0x0) {
LAB_00204188:
        src = EC_KEY_dup(src);
        if (src != (EC_KEY *)0x0) goto LAB_00204198;
        iVar4 = 0x6d2;
        goto LAB_00204810;
      }
      if (*(code **)(lVar14 + 0x60) != (code *)0x0) {
        uVar13 = 0x400;
        if ((*(ulong *)(lVar19 + 0x40) & 8) != 0) {
          uVar13 = 0x200;
        }
        src = (EC_KEY *)
              (**(code **)(lVar14 + 0x60))(param_1,(uint)*(ulong *)(lVar19 + 0x40) & 2,uVar13);
        goto LAB_002044e8;
      }
LAB_002047f4:
      iVar5 = 0x6ca;
      iVar4 = 0x137;
      goto LAB_002046a0;
    }
    iVar4 = tls1_shared_curve(param_1,0xfffffffe);
    if (iVar4 != 0) {
      src = EC_KEY_new_by_curve_name(iVar4);
    }
LAB_002044e8:
    if (src == (EC_KEY *)0x0) goto LAB_002047f4;
    if (*(int *)(*(long *)(param_1 + 0x100) + 0x68) == 0) goto LAB_00204188;
LAB_00204198:
    *(EC_KEY **)(*(long *)(param_1 + 0x80) + 0x3b8) = src;
    pEVar12 = EC_KEY_get0_public_key(src);
    if ((((pEVar12 == (EC_POINT *)0x0) ||
         (pBVar20 = EC_KEY_get0_private_key(src), pBVar20 == (BIGNUM *)0x0)) ||
        (((uint)*(undefined8 *)(param_1 + 0x1a8) >> 0x13 & 1) != 0)) &&
       (iVar4 = EC_KEY_generate_key(src), iVar4 == 0)) {
      iVar4 = 0x6dc;
LAB_00204810:
      ctx = (BN_CTX *)0x0;
      ERR_put_error(0x14,0x9b,0x2b,"s3_srvr.c",iVar4);
      goto LAB_002046c0;
    }
    group = EC_KEY_get0_group(src);
    if (((group == (EC_GROUP *)0x0) ||
        (pEVar12 = EC_KEY_get0_public_key(src), pEVar12 == (EC_POINT *)0x0)) ||
       (pBVar20 = EC_KEY_get0_private_key(src), pBVar20 == (BIGNUM *)0x0)) {
      iVar4 = 0x6e4;
      goto LAB_00204810;
    }
    if ((((uint)*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40) >> 1 & 1) != 0)
       && (iVar4 = EC_GROUP_get_degree(group), 0xa3 < iVar4)) {
      ctx = (BN_CTX *)0x0;
      ERR_put_error(0x14,0x9b,0x136,"s3_srvr.c",0x6eb);
      goto LAB_002046c0;
    }
    iVar4 = EC_GROUP_get_curve_name(group);
    iVar5 = tls1_ec_nid2curve_id(iVar4);
    if (iVar5 == 0) {
      ctx = (BN_CTX *)0x0;
      ERR_put_error(0x14,0x9b,0x13b,"s3_srvr.c",0x6f8);
      goto LAB_002046c0;
    }
    pEVar12 = EC_KEY_get0_public_key(src);
    sVar9 = EC_POINT_point2oct(group,pEVar12,POINT_CONVERSION_UNCOMPRESSED,(uchar *)0x0,0,
                               (BN_CTX *)0x0);
    local_c0 = CRYPTO_malloc((int)sVar9,"s3_srvr.c",0x706);
    ctx = BN_CTX_new();
    if (local_c0 != (uchar *)0x0 && ctx != (BN_CTX *)0x0) {
      pEVar12 = EC_KEY_get0_public_key(src);
      sVar9 = EC_POINT_point2oct(group,pEVar12,POINT_CONVERSION_UNCOMPRESSED,local_c0,
                                 (long)(int)sVar9,ctx);
      local_ac = (int)sVar9;
      if (local_ac == 0) {
        ERR_put_error(0x14,0x9b,0x2b,"s3_srvr.c",0x714);
        CRYPTO_free(local_c0);
        goto LAB_002046c0;
      }
      BN_CTX_free(ctx);
      iVar4 = local_ac + 4;
      pBVar20 = (BIGNUM *)0x0;
      lVar7 = *(long *)(param_1 + 0x80);
      local_9c = 0;
      local_80[1] = (BIGNUM *)0x0;
      local_80[0] = (BIGNUM *)0x0;
      lStack_68 = 0;
      local_80[2] = (BIGNUM *)0x0;
      goto LAB_00204038;
    }
    ERR_put_error(0x14,0x9b,0x41,"s3_srvr.c",0x70a);
  }
  else {
    r = *(RSA **)(lVar14 + 0x38);
    if (r == (RSA *)0x0) {
      if (*(code **)(lVar14 + 0x40) == (code *)0x0) {
        iVar5 = 0x683;
        iVar4 = 0xac;
      }
      else {
        uVar13 = 0x400;
        if ((*(ulong *)(lVar19 + 0x40) & 8) != 0) {
          uVar13 = 0x200;
        }
        r = (RSA *)(**(code **)(lVar14 + 0x40))(param_1,(uint)*(ulong *)(lVar19 + 0x40) & 2,uVar13);
        if (r != (RSA *)0x0) {
          RSA_up_ref(r);
          lVar7 = *(long *)(param_1 + 0x80);
          *(RSA **)(lVar14 + 0x38) = r;
          goto LAB_00203d30;
        }
        iVar5 = 0x67a;
        iVar4 = 0x11a;
      }
LAB_002046a0:
      ERR_put_error(0x14,0x9b,iVar4,"s3_srvr.c",iVar5);
      ctx = (BN_CTX *)0x0;
      ssl3_send_alert(param_1,2,0x28);
      goto LAB_002046c0;
    }
LAB_00203d30:
    local_80[1] = r->e;
    local_80[0] = r->n;
    pBVar20 = r->n;
    local_9c = 0;
    *(undefined4 *)(lVar7 + 1000) = 1;
    if (pBVar20 == (BIGNUM *)0x0) {
      iVar4 = 0;
      local_c0 = (uchar *)0x0;
      iVar5 = 0;
      local_ac = 0;
    }
    else {
LAB_00203d54:
      local_9c = 0;
      if ((uVar16 & 8) == 0) {
        if ((uVar16 & 0x400) == 0) {
          iVar4 = 0;
          pBVar8 = pBVar20;
          do {
            iVar3 = BN_num_bits(pBVar8);
            iVar5 = iVar3 + 0xe;
            if (-1 < iVar3 + 7) {
              iVar5 = iVar3 + 7;
            }
            uVar1 = local_9c + 1;
            local_90[(int)local_9c] = iVar5 >> 3;
            iVar4 = iVar4 + (iVar5 >> 3) + 2;
            local_9c = uVar1;
          } while (((int)uVar1 < 4) && (pBVar8 = local_80[(int)uVar1], pBVar8 != (BIGNUM *)0x0));
        }
        else {
          iVar4 = 0;
          pBVar8 = pBVar20;
          do {
            iVar3 = BN_num_bits(pBVar8);
            iVar5 = iVar3 + 0xe;
            if (-1 < iVar3 + 7) {
              iVar5 = iVar3 + 7;
            }
            uVar1 = local_9c + 1;
            iVar5 = iVar5 >> 3;
            local_90[(int)local_9c] = iVar5;
            if (local_9c == 2) {
              iVar4 = iVar4 + iVar5 + 1;
              local_9c = 3;
            }
            else {
              iVar4 = iVar4 + iVar5 + 2;
              local_9c = uVar1;
              if (3 < (int)uVar1) break;
            }
            pBVar8 = local_80[(int)local_9c];
          } while (pBVar8 != (BIGNUM *)0x0);
        }
      }
      else {
LAB_00203f08:
        local_9c = 0;
        iVar4 = 0;
        pBVar8 = pBVar20;
        if ((uVar16 & 0x400) == 0) {
          do {
            iVar3 = BN_num_bits(pBVar8);
            iVar5 = iVar3 + 0xe;
            if (-1 < iVar3 + 7) {
              iVar5 = iVar3 + 7;
            }
            uVar1 = local_9c + 1;
            local_90[(int)local_9c] = iVar5 >> 3;
            if (local_9c == 2) {
              local_9c = 3;
              iVar4 = iVar4 + local_90[0] + 2;
            }
            else {
              iVar4 = iVar4 + (iVar5 >> 3) + 2;
              local_9c = uVar1;
              if (3 < (int)uVar1) break;
            }
            pBVar8 = local_80[(int)local_9c];
          } while (local_80[(int)local_9c] != (BIGNUM *)0x0);
        }
        else {
          do {
            iVar3 = BN_num_bits(pBVar8);
            iVar5 = iVar3 + 0xe;
            if (-1 < iVar3 + 7) {
              iVar5 = iVar3 + 7;
            }
            uVar1 = local_9c + 1;
            iVar5 = iVar5 >> 3;
            local_90[(int)local_9c] = iVar5;
            if (local_9c == 2) {
              iVar4 = iVar4 + iVar5 + 1;
              local_9c = 3;
            }
            else {
              iVar4 = iVar4 + iVar5 + 2;
              local_9c = uVar1;
              if (3 < (int)uVar1) {
                lVar7 = *(long *)(param_1 + 0x80);
                local_c0 = (uchar *)0x0;
                iVar5 = 0;
                local_ac = 0;
                goto LAB_00204038;
              }
            }
            pBVar8 = local_80[(int)local_9c];
          } while (pBVar8 != (BIGNUM *)0x0);
        }
      }
      lVar7 = *(long *)(param_1 + 0x80);
      local_c0 = (uchar *)0x0;
      iVar5 = 0;
      local_ac = 0;
    }
LAB_00204038:
    local_b8 = (uchar)iVar5;
    lVar7 = *(long *)(lVar7 + 0x3a8);
    if (((*(ulong *)(lVar7 + 0x20) & 0x404) != 0) ||
       (((uint)*(undefined8 *)(lVar7 + 0x18) >> 8 & 1) != 0)) {
LAB_00204054:
      iVar5 = 0;
      pkey = (EVP_PKEY *)0x0;
      lVar7 = *(long *)(*(long *)(param_1 + 8) + 200);
LAB_00204064:
      puVar17 = local_c0;
      iVar5 = BUF_MEM_grow_clean(str,(ulong)(uint)(iVar4 + iVar5 + *(int *)(lVar7 + 0x74)));
      if (iVar5 == 0) {
        ctx = (BN_CTX *)0x0;
        ERR_put_error(0x14,0x9b,7,"s3_srvr.c",0x771);
        goto LAB_00204728;
      }
      local_9c = 0;
      d = (uchar *)(*(long *)(*(long *)(param_1 + 0x50) + 8) +
                   (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x74));
      puVar18 = d;
      if (pBVar20 != (BIGNUM *)0x0) {
        do {
          puVar21 = puVar18 + 2;
          if (local_9c == 2) {
            if ((uVar16 & 0x400) == 0) {
              if ((uVar16 & 8) == 0) goto LAB_002040bc;
              puVar18[1] = (uchar)local_90[0];
              *puVar18 = (uchar)((uint)local_90[0] >> 8);
              sVar9 = (ulong)((local_90[0] - local_90[2]) - 1) + 1;
              if (0 < local_90[0] - local_90[2]) {
                memset(puVar21,0,sVar9);
                puVar21 = puVar21 + sVar9;
              }
            }
            else {
              *puVar18 = (uchar)local_90[2];
              puVar21 = puVar18 + 1;
            }
          }
          else {
LAB_002040bc:
            *puVar18 = (uchar)((uint)local_90[(int)local_9c] >> 8);
            puVar18[1] = (uchar)local_90[(int)local_9c];
          }
          BN_bn2bin(local_80[(int)local_9c],puVar21);
          uVar1 = local_9c + 1;
          puVar18 = puVar21 + local_90[(int)local_9c];
          local_9c = uVar1;
        } while (((int)uVar1 < 4) && (local_80[(int)uVar1] != (BIGNUM *)0x0));
      }
      if ((uVar15 >> 7 & 1) != 0) {
        puVar18[3] = (uchar)local_ac;
        puVar18[0] = '\x03';
        puVar18[1] = '\0';
        puVar18[2] = local_b8;
        puVar21 = puVar18 + 4;
        puVar18 = puVar21 + local_ac;
        memcpy(puVar21,local_c0,(long)local_ac);
        local_c0 = (uchar *)0x0;
        CRYPTO_free(puVar17);
      }
      if ((uVar15 >> 8 & 1) != 0) {
        puVar17 = puVar18 + 2;
        sVar9 = strlen(*(char **)(*(long *)(param_1 + 0x170) + 0x208));
        puVar18[1] = (uchar)sVar9;
        *puVar18 = (uchar)(sVar9 >> 8);
        puVar18 = puVar17 + sVar9;
        memcpy(puVar17,*(void **)(*(long *)(param_1 + 0x170) + 0x208),sVar9);
      }
      if (pkey == (EVP_PKEY *)0x0) {
        lVar7 = *(long *)(*(long *)(param_1 + 8) + 200);
      }
      else if (pkey->type == 6) {
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) != 0) {
          if (local_98 != (EVP_MD *)0x0) goto LAB_0020447c;
          goto LAB_002046f8;
        }
        iVar3 = 2;
        iVar5 = 2;
        uVar15 = 0;
        puVar17 = auStack_58;
        do {
          EVP_MD_CTX_set_flags(&EStack_30,8);
          if (iVar5 == 2) {
            type = *(EVP_MD **)(*(long *)(param_1 + 0x170) + 0xe8);
          }
          else {
            type = *(EVP_MD **)(*(long *)(param_1 + 0x170) + 0xf0);
          }
          iVar5 = 1;
          iVar6 = EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
          if ((((iVar6 < 1) ||
               (iVar6 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x80) + 0xc4),0x20)
               , iVar6 < 1)) ||
              (iVar6 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x80) + 0xa4),0x20),
              iVar6 < 1)) ||
             ((iVar6 = EVP_DigestUpdate(&EStack_30,d,(long)iVar4), iVar6 < 1 ||
              (iVar6 = EVP_DigestFinal_ex(&EStack_30,puVar17,&local_9c), iVar6 < 1)))) {
            iVar4 = 0x7cc;
            goto LAB_00204784;
          }
          bVar2 = iVar3 != 1;
          iVar3 = 1;
          uVar15 = uVar15 + local_9c;
          puVar17 = puVar17 + (int)local_9c;
        } while (bVar2);
        iVar5 = RSA_sign(0x72,auStack_58,uVar15,puVar18 + 2,&local_a0,(pkey->pkey).rsa);
        if (iVar5 < 1) {
          ctx = (BN_CTX *)0x0;
          ERR_put_error(0x14,0x9b,4,"s3_srvr.c",0x7d5);
          goto LAB_00204728;
        }
        *puVar18 = (uchar)(local_a0 >> 8);
        puVar18[1] = (uchar)local_a0;
        iVar4 = local_a0 + 2 + iVar4;
        lVar7 = *(long *)(*(long *)(param_1 + 8) + 200);
      }
      else {
        if (local_98 == (EVP_MD *)0x0) {
LAB_002046f8:
          ERR_put_error(0x14,0x9b,0xfb,"s3_srvr.c",0x7ff);
          uVar10 = 0x28;
          goto LAB_00204718;
        }
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) != 0) {
LAB_0020447c:
          iVar5 = tls12_get_sigandhash(puVar18,pkey,local_98);
          if (iVar5 == 0) {
            ERR_put_error(0x14,0x9b,0x44,"s3_srvr.c",0x7e3);
            uVar10 = 0x50;
            goto LAB_00204718;
          }
          puVar18 = puVar18 + 2;
        }
        iVar5 = EVP_DigestInit_ex(&EStack_30,local_98,(ENGINE *)0x0);
        if (((iVar5 < 1) ||
            (iVar5 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x80) + 0xc4),0x20),
            iVar5 < 1)) ||
           ((iVar5 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x80) + 0xa4),0x20),
            iVar5 < 1 ||
            ((iVar5 = EVP_DigestUpdate(&EStack_30,d,(long)iVar4), iVar5 < 1 ||
             (iVar5 = EVP_SignFinal(&EStack_30,puVar18 + 2,&local_9c,pkey), iVar5 < 1)))))) {
          iVar4 = 0x7f3;
LAB_00204784:
          ERR_put_error(0x14,0x9b,6,"s3_srvr.c",iVar4);
          uVar10 = 0x50;
          goto LAB_00204718;
        }
        *puVar18 = (uchar)(local_9c >> 8);
        puVar18[1] = (uchar)local_9c;
        lVar7 = *(long *)(*(long *)(param_1 + 8) + 200);
        iVar5 = iVar4 + local_9c + 2;
        iVar4 = iVar5 + 2;
        if ((*(uint *)(lVar7 + 0x70) & 2) == 0) {
          iVar4 = iVar5;
        }
      }
      (**(code **)(lVar7 + 0x78))(param_1,0xc,(long)iVar4);
LAB_00203e78:
      *(undefined4 *)(param_1 + 0x48) = 0x2151;
      EVP_MD_CTX_cleanup(&EStack_30);
      uVar10 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x80))(param_1);
      return uVar10;
    }
    pkey = (EVP_PKEY *)ssl_get_sign_pkey(param_1,lVar7,&local_98);
    if (pkey != (EVP_PKEY *)0x0) {
      iVar3 = EVP_PKEY_size(pkey);
      lVar7 = *(long *)(*(long *)(param_1 + 8) + 200);
      iVar5 = iVar3 + 2;
      if ((*(uint *)(lVar7 + 0x70) & 2) == 0) {
        iVar5 = iVar3;
      }
      iVar5 = iVar5 + 2;
      goto LAB_00204064;
    }
    uVar10 = 0x32;
LAB_00204718:
    ctx = (BN_CTX *)0x0;
    ssl3_send_alert(param_1,2,uVar10);
  }
LAB_00204728:
  if (local_c0 != (uchar *)0x0) {
    CRYPTO_free(local_c0);
  }
LAB_002046c0:
  BN_CTX_free(ctx);
  EVP_MD_CTX_cleanup(&EStack_30);
  *(undefined4 *)(param_1 + 0x48) = 0x3005;
  return 0xffffffff;
}


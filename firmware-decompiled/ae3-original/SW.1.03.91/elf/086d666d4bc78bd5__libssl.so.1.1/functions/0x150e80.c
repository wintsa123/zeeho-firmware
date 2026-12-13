// 功能：功能未能确认；可见对 EVP_PKEY_new、EVP_PKEY_copy_parameters 的调用。
// rea decompile_all
// name: FUN_00150e80
// address: 0x150e80
// body: available
// range: 0x150e80-0x1517f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00150e80(uint *param_1,long *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  RSA *rsa;
  uchar *to;
  BIGNUM *pBVar8;
  char *pcVar9;
  EVP_PKEY_CTX *ctx;
  undefined8 uVar10;
  byte bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  uchar *puVar16;
  undefined8 uVar17;
  ulong uVar18;
  uint uVar19;
  EVP_PKEY *pEVar20;
  EVP_PKEY *pEVar21;
  int local_50;
  uint local_4c;
  size_t local_48;
  uchar *local_40;
  long local_38;
  uchar *local_30;
  long local_28;
  
  uVar6 = *(uint *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x238) + 0x1c);
  if (((uVar6 & 0x1c8) != 0) && (iVar5 = FUN_0014e984(), iVar5 == 0)) goto LAB_00150efc;
  if ((uVar6 >> 3 & 1) == 0) {
    if ((uVar6 & 0x41) == 0) {
      if ((uVar6 & 0x102) != 0) {
        iVar5 = FUN_0014e8d4(param_2,&local_40);
        if ((iVar5 == 0) || (param_2[1] != ((ulong)local_40 & 0xffffffff))) {
          uVar13 = 0xc49;
          uVar12 = 0x94;
LAB_001511f8:
          FUN_0014345c(param_1,0x32,0x19b,uVar12,"ssl/statem/statem_srvr.c",uVar13);
LAB_0015120c:
          bVar1 = false;
          pEVar20 = (EVP_PKEY *)0x0;
        }
        else {
          pEVar21 = *(EVP_PKEY **)(*(long *)(param_1 + 0x2a) + 0x240);
          if (pEVar21 == (EVP_PKEY *)0x0) {
            pEVar20 = (EVP_PKEY *)0x0;
            FUN_0014345c(param_1,0x50,0x19b,0xab,"ssl/statem/statem_srvr.c",0xc4f);
            goto LAB_00151250;
          }
          if (param_2[1] == 0) {
            uVar13 = 0xc55;
            uVar12 = 0xab;
            goto LAB_001511f8;
          }
          iVar5 = FUN_0014e8a0(param_2,&local_30);
          if (iVar5 == 0) {
            FUN_0014345c(param_1,0x50,0x19b,0x44,"ssl/statem/statem_srvr.c",0xc5b);
            goto LAB_0015120c;
          }
          pEVar20 = EVP_PKEY_new();
          if ((pEVar20 == (EVP_PKEY *)0x0) ||
             (iVar5 = EVP_PKEY_copy_parameters(pEVar20,pEVar21), iVar5 == 0)) {
            FUN_0014345c(param_1,0x50,0x19b,0x82,"ssl/statem/statem_srvr.c",0xc61);
          }
          else {
            lVar14 = EVP_PKEY_get0_DH(pEVar20);
            pBVar8 = BN_bin2bn(local_30,(int)local_40,(BIGNUM *)0x0);
            if ((pBVar8 != (BIGNUM *)0x0 && lVar14 != 0) &&
               (iVar5 = DH_set0_key(lVar14,pBVar8,0), iVar5 != 0)) {
              iVar5 = FUN_00129908(param_1,pEVar21,pEVar20,1);
              bVar1 = false;
              if (iVar5 != 0) {
                bVar1 = true;
                EVP_PKEY_free(*(EVP_PKEY **)(*(long *)(param_1 + 0x2a) + 0x240));
                *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x240) = 0;
              }
              goto LAB_00151210;
            }
            FUN_0014345c(param_1,0x50,0x19b,0x44,"ssl/statem/statem_srvr.c",0xc69);
            BN_free(pBVar8);
          }
LAB_00151250:
          bVar1 = false;
        }
LAB_00151210:
        EVP_PKEY_free(pEVar20);
LAB_00151218:
        if (bVar1) {
          return 2;
        }
        goto LAB_00150efc;
      }
      if ((uVar6 & 0x84) != 0) {
        if (param_2[1] == 0) {
          bVar1 = false;
          pEVar20 = (EVP_PKEY *)0x0;
          FUN_0014345c(param_1,0x28,0x19c,0x137,"ssl/statem/statem_srvr.c",0xc8b);
        }
        else {
          pEVar21 = *(EVP_PKEY **)(*(long *)(param_1 + 0x2a) + 0x240);
          iVar5 = FUN_0014eb88(param_2,&local_40);
          if (((iVar5 == 0) ||
              (iVar5 = FUN_0014e8a0(param_2,&local_30,(ulong)local_40 & 0xffffffff), iVar5 == 0)) ||
             (param_2[1] != 0)) {
            uVar17 = 0xc9a;
            uVar13 = 0x9f;
            uVar12 = 0x32;
LAB_00151404:
            pEVar20 = (EVP_PKEY *)0x0;
            FUN_0014345c(param_1,uVar12,0x19c,uVar13,"ssl/statem/statem_srvr.c",uVar17);
          }
          else {
            if (pEVar21 == (EVP_PKEY *)0x0) {
              uVar17 = 0xc9f;
              uVar13 = 0x137;
              uVar12 = 0x50;
              goto LAB_00151404;
            }
            pEVar20 = EVP_PKEY_new();
            if ((pEVar20 == (EVP_PKEY *)0x0) ||
               (iVar5 = EVP_PKEY_copy_parameters(pEVar20,pEVar21), iVar5 < 1)) {
              uVar13 = 0xca6;
              uVar12 = 6;
            }
            else {
              iVar5 = EVP_PKEY_set1_tls_encodedpoint(pEVar20,local_30,(ulong)local_40 & 0xffffffff);
              if (iVar5 != 0) {
                iVar5 = FUN_00129908(param_1,pEVar21,pEVar20,1);
                bVar1 = false;
                if (iVar5 != 0) {
                  bVar1 = true;
                  EVP_PKEY_free(*(EVP_PKEY **)(*(long *)(param_1 + 0x2a) + 0x240));
                  *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x240) = 0;
                }
                goto LAB_001513c4;
              }
              uVar13 = 0xcab;
              uVar12 = 0x10;
            }
            FUN_0014345c(param_1,0x50,0x19c,uVar12,"ssl/statem/statem_srvr.c",uVar13);
          }
          bVar1 = false;
        }
LAB_001513c4:
        EVP_PKEY_free(pEVar20);
        if (bVar1) {
          return 2;
        }
        goto LAB_00150efc;
      }
      if ((uVar6 >> 5 & 1) == 0) {
        if ((uVar6 >> 4 & 1) == 0) {
          uVar17 = 0xd9b;
          uVar13 = 0xf9;
          uVar12 = 0x17e;
        }
        else {
          local_48 = 0x20;
          uVar6 = *(uint *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x238) + 0x20);
          if ((uVar6 >> 7 & 1) == 0) {
            if ((uVar6 >> 5 & 1) == 0) {
              pEVar21 = (EVP_PKEY *)0x0;
            }
            else {
              pEVar21 = *(EVP_PKEY **)(*(long *)(param_1 + 0x124) + 200);
            }
          }
          else {
            lVar14 = *(long *)(param_1 + 0x124);
            pEVar21 = *(EVP_PKEY **)(lVar14 + 0x118);
            if ((pEVar21 == (EVP_PKEY *)0x0) &&
               (pEVar21 = *(EVP_PKEY **)(lVar14 + 0xf0), pEVar21 == (EVP_PKEY *)0x0)) {
              pEVar21 = *(EVP_PKEY **)(lVar14 + 200);
            }
          }
          ctx = EVP_PKEY_CTX_new(pEVar21,(ENGINE *)0x0);
          if (ctx == (EVP_PKEY_CTX *)0x0) {
            uVar17 = 0xd11;
            uVar13 = 0x41;
          }
          else {
            iVar5 = EVP_PKEY_decrypt_init(ctx);
            if (0 < iVar5) {
              pEVar21 = (EVP_PKEY *)
                        X509_get0_pubkey(*(undefined8 *)(*(long *)(param_1 + 0x144) + 0x1b8));
              if ((pEVar21 != (EVP_PKEY *)0x0) &&
                 (iVar5 = EVP_PKEY_derive_set_peer(ctx,pEVar21), iVar5 < 1)) {
                ERR_clear_error();
              }
              iVar5 = FUN_0014eb88(param_2,&local_50);
              if (((iVar5 == 0) || (local_50 != 0x30)) || (param_2[1] == 0)) {
                uVar12 = 0xd29;
LAB_00151750:
                bVar1 = false;
                FUN_0014345c(param_1,0x32,0x19d,0x93,"ssl/statem/statem_srvr.c",uVar12);
              }
              else {
                bVar11 = *(byte *)*param_2;
                if (bVar11 == 0x81) {
                  *param_2 = (long)((byte *)*param_2 + 1);
                  param_2[1] = param_2[1] + -1;
                }
                else if (0x7f < bVar11) {
                  uVar12 = 0xd3d;
                  goto LAB_00151750;
                }
                local_30 = (uchar *)*param_2;
                local_28 = param_2[1];
                iVar5 = FUN_0014eb88(&local_30,&local_4c);
                if (((iVar5 == 0) ||
                    (iVar5 = FUN_0014e8a0(&local_30,&local_40,local_4c), iVar5 == 0)) ||
                   (local_28 != 0)) {
                  uVar12 = 0xd43;
                  goto LAB_00151750;
                }
                *param_2 = (long)local_30;
                param_2[1] = 0;
                iVar5 = EVP_PKEY_decrypt(ctx,(uchar *)&local_30,&local_48,local_40,(ulong)local_4c);
                if (iVar5 < 1) {
                  uVar12 = 0xd4c;
                  goto LAB_00151750;
                }
                iVar5 = FUN_0012947c(param_1,&local_30,0x20,0);
                bVar1 = false;
                if (iVar5 != 0) {
                  bVar1 = true;
                  iVar5 = EVP_PKEY_CTX_ctrl(ctx,-1,-1,2,2,(void *)0x0);
                  if (0 < iVar5) {
                    param_1[0x1d] = 1;
                  }
                }
              }
              EVP_PKEY_CTX_free(ctx);
              goto LAB_00151218;
            }
            uVar17 = 0xd16;
            uVar13 = 0x44;
          }
          uVar12 = 0x19d;
        }
      }
      else {
        iVar5 = FUN_0014e8d4(param_2,&local_40);
        if ((iVar5 == 0) ||
           (iVar5 = FUN_0014e8a0(param_2,&local_30,(ulong)local_40 & 0xffffffff), iVar5 == 0)) {
          uVar17 = 0xccd;
          uVar13 = 0x15b;
          uVar12 = 0x1a0;
          goto LAB_00150f44;
        }
        pBVar8 = BN_bin2bn(local_30,(int)local_40,(BIGNUM *)0x0);
        *(BIGNUM **)(param_1 + 0x1f6) = pBVar8;
        if (pBVar8 == (BIGNUM *)0x0) {
          uVar17 = 0xcd2;
          uVar13 = 3;
        }
        else {
          iVar5 = BN_ucmp(pBVar8,*(BIGNUM **)(param_1 + 0x1ee));
          if ((-1 < iVar5) || (iVar5 = BN_is_zero(*(undefined8 *)(param_1 + 0x1f6)), iVar5 != 0)) {
            uVar17 = 0xcd7;
            uVar13 = 0x173;
            uVar12 = 0x1a0;
            uVar10 = 0x2f;
            goto LAB_00150f48;
          }
          CRYPTO_free(*(void **)(*(long *)(param_1 + 0x144) + 0x290));
          lVar14 = *(long *)(param_1 + 0x144);
          pcVar9 = CRYPTO_strdup(*(char **)(param_1 + 0x1ec),"ssl/statem/statem_srvr.c",0xcdb);
          *(char **)(lVar14 + 0x290) = pcVar9;
          if (*(long *)(*(long *)(param_1 + 0x144) + 0x290) != 0) {
            iVar5 = FUN_00158234(param_1);
            goto LAB_00150f68;
          }
          uVar17 = 0xcde;
          uVar13 = 0x41;
        }
        uVar12 = 0x1a0;
      }
    }
    else {
      rsa = (RSA *)EVP_PKEY_get0_RSA(*(undefined8 *)(*(long *)(param_1 + 0x124) + 0x28));
      if (rsa == (RSA *)0x0) {
        uVar17 = 0xba0;
        uVar13 = 0xa8;
      }
      else {
        if ((*param_1 & 0xfffffdff) == 0x100) {
          local_40 = (uchar *)*param_2;
          local_38 = param_2[1];
        }
        else {
          iVar5 = FUN_0014e918(param_2,&local_40);
          if ((iVar5 == 0) || (param_2[1] != 0)) {
            uVar17 = 0xbab;
            uVar13 = 0x9f;
            uVar12 = 0x19f;
            goto LAB_00150f44;
          }
        }
        iVar5 = RSA_size(rsa);
        if (iVar5 < 0x30) {
          uVar17 = 3000;
          uVar13 = 0x78;
        }
        else {
          iVar5 = RSA_size(rsa);
          to = CRYPTO_malloc(iVar5,"ssl/statem/statem_srvr.c",0xbbc);
          if (to != (uchar *)0x0) {
            iVar5 = RAND_priv_bytes(&local_30,0x30);
            if (iVar5 < 1) {
              uVar13 = 0xbce;
              uVar12 = 0x44;
              uVar17 = 0x50;
LAB_00151034:
              bVar1 = false;
              FUN_0014345c(param_1,uVar17,0x19f,uVar12,"ssl/statem/statem_srvr.c",uVar13);
            }
            else {
              iVar5 = RSA_private_decrypt((int)local_38,local_40,to,rsa,3);
              if (iVar5 < 0) {
                uVar13 = 0xbdc;
                uVar12 = 0x44;
LAB_00151094:
                uVar17 = 0x33;
                goto LAB_00151034;
              }
              if (iVar5 < 0x3b) {
                uVar13 = 0xbe9;
                uVar12 = 0x93;
                goto LAB_00151094;
              }
              lVar14 = (long)(iVar5 + -0x30);
              uVar6 = FUN_0014d1c4(*to);
              uVar7 = FUN_0014d1c4(to[1] ^ 2);
              uVar18 = lVar14 - 1;
              uVar6 = uVar6 & uVar7 & 0xff;
              for (uVar15 = 2; bVar11 = (byte)uVar6, uVar15 < uVar18; uVar15 = uVar15 + 1) {
                uVar7 = FUN_0014d1c4(to[uVar15]);
                uVar6 = uVar6 & (uVar7 & 0xff ^ 0xffffffff);
              }
              bVar2 = FUN_0014d1c4(to[uVar18]);
              uVar7 = (uint)to[lVar14];
              uVar6 = param_1[0x17d];
              puVar16 = to + lVar14;
              bVar11 = bVar11 & bVar2;
              bVar2 = FUN_0014d1c4((uint)to[lVar14] ^ (int)uVar6 >> 8);
              uVar19 = (uint)puVar16[1];
              bVar3 = FUN_0014d1c4(uVar6 & 0xff ^ (uint)puVar16[1]);
              bVar2 = bVar2 & bVar3;
              if ((param_1[0x175] >> 0x17 & 1) != 0) {
                uVar6 = *param_1;
                bVar3 = FUN_0014d1c4(uVar7 ^ (int)uVar6 >> 8);
                bVar4 = FUN_0014d1c4(uVar6 & 0xff ^ uVar19);
                bVar2 = bVar2 | bVar3 & bVar4;
              }
              lVar14 = 0;
              do {
                bVar3 = *(byte *)((long)&local_30 + lVar14);
                puVar16[lVar14] = bVar3 ^ bVar11 & bVar2 & (bVar3 ^ puVar16[lVar14]);
                lVar14 = lVar14 + 1;
              } while (lVar14 != 0x30);
              iVar5 = FUN_0012947c(param_1,puVar16,0x30,0);
              bVar1 = iVar5 != 0;
            }
            CRYPTO_free(to);
            if (bVar1) {
              return 2;
            }
            goto LAB_00150efc;
          }
          uVar17 = 0xbbf;
          uVar13 = 0x41;
        }
      }
      uVar12 = 0x19f;
    }
    uVar10 = 0x50;
  }
  else {
    if (param_2[1] == 0) {
      iVar5 = FUN_0012947c(param_1,0,0,0);
LAB_00150f68:
      if (iVar5 != 0) {
        return 2;
      }
      goto LAB_00150efc;
    }
    uVar17 = 0xd77;
    uVar13 = 0x9f;
    uVar12 = 0x17e;
LAB_00150f44:
    uVar10 = 0x32;
  }
LAB_00150f48:
  FUN_0014345c(param_1,uVar10,uVar12,uVar13,"ssl/statem/statem_srvr.c",uVar17);
LAB_00150efc:
  CRYPTO_clear_free(*(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x2c8),
                    *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x2d0),"ssl/statem/statem_srvr.c",
                    0xda2);
  *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x2c8) = 0;
  return 0;
}


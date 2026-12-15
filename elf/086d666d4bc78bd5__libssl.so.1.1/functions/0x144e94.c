// 功能：功能未能确认；可见对 EVP_PKEY_get0_DH、DH_get0_key 的调用。
// rea decompile_all
// name: FUN_00144e94
// address: 0x144e94
// body: available
// range: 0x144e94-0x145433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00144e94(int *param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  EVP_PKEY *pEVar5;
  uchar *in;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  EVP_PKEY_CTX *ctx;
  BIGNUM *local_10;
  uchar *local_8;
  
  uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x238) + 0x1c);
  if (((uVar1 & 0x1c8) != 0) && (iVar3 = FUN_001448a4(), iVar3 == 0)) goto LAB_00144f14;
  if ((uVar1 & 0x41) == 0) {
    if ((uVar1 & 0x102) != 0) {
      lVar4 = *(long *)(*(long *)(param_1 + 0x2a) + 0x408);
      local_8 = (uchar *)0x0;
      if (lVar4 == 0) {
        pEVar5 = (EVP_PKEY *)0x0;
        FUN_0014345c(param_1,0x50,0x194,0x44,"ssl/statem/statem_clnt.c",0xc02);
      }
      else {
        pEVar5 = (EVP_PKEY *)FUN_00129668(lVar4);
        if (pEVar5 == (EVP_PKEY *)0x0) {
          uVar8 = 0xc09;
        }
        else {
          lVar6 = EVP_PKEY_get0_DH();
          if (lVar6 == 0) {
            uVar8 = 0xc11;
          }
          else {
            iVar3 = FUN_00129908(param_1,pEVar5,lVar4,0);
            if (iVar3 == 0) goto LAB_00145190;
            DH_get0_key(lVar6,&local_10,0);
            iVar3 = BN_num_bits(local_10);
            iVar3 = FUN_00120ae0(param_2,(long)((iVar3 + 7) / 8),&local_8,2);
            if (iVar3 != 0) {
              BN_bn2bin(local_10,local_8);
              EVP_PKEY_free(pEVar5);
              return 1;
            }
            uVar8 = 0xc1f;
          }
        }
        FUN_0014345c(param_1,0x50,0x194,0x44,"ssl/statem/statem_clnt.c",uVar8);
      }
LAB_00145190:
      EVP_PKEY_free(pEVar5);
      goto LAB_00144f14;
    }
    if ((uVar1 & 0x84) == 0) {
      if ((uVar1 >> 4 & 1) != 0) {
        iVar3 = FUN_00144bc4(param_1,param_2);
        if (iVar3 != 0) {
          return 1;
        }
        goto LAB_00144f14;
      }
      if ((uVar1 >> 5 & 1) == 0) {
        if ((uVar1 >> 3 & 1) != 0) {
          return 1;
        }
        uVar10 = 0xd19;
        uVar9 = 0x44;
        uVar8 = 0x1e8;
        goto LAB_00144efc;
      }
      local_8 = (uchar *)0x0;
      if (*(BIGNUM **)(param_1 + 0x1f6) == (BIGNUM *)0x0) {
LAB_00145384:
        uVar10 = 0xce5;
        uVar9 = 0x44;
      }
      else {
        iVar3 = BN_num_bits(*(BIGNUM **)(param_1 + 0x1f6));
        iVar3 = FUN_00120ae0(param_2,(long)((iVar3 + 7) / 8),&local_8,2);
        if (iVar3 == 0) goto LAB_00145384;
        BN_bn2bin(*(BIGNUM **)(param_1 + 0x1f6),local_8);
        CRYPTO_free(*(void **)(*(long *)(param_1 + 0x144) + 0x290));
        lVar4 = *(long *)(param_1 + 0x144);
        pcVar7 = CRYPTO_strdup(*(char **)(param_1 + 0x1ec),"ssl/statem/statem_clnt.c",0xceb);
        *(char **)(lVar4 + 0x290) = pcVar7;
        if (*(long *)(*(long *)(param_1 + 0x144) + 0x290) != 0) {
          return 1;
        }
        uVar10 = 0xcee;
        uVar9 = 0x41;
      }
      uVar8 = 0x19a;
    }
    else {
      lVar4 = *(long *)(*(long *)(param_1 + 0x2a) + 0x408);
      local_8 = (uchar *)0x0;
      if (lVar4 != 0) {
        pEVar5 = (EVP_PKEY *)FUN_00129668(lVar4);
        if (pEVar5 == (EVP_PKEY *)0x0) {
          uVar8 = 0x41;
          uVar9 = 0xc43;
LAB_001452a4:
          bVar2 = false;
          FUN_0014345c(param_1,0x50,0x195,uVar8,"ssl/statem/statem_clnt.c",uVar9);
        }
        else {
          iVar3 = FUN_00129908(param_1,pEVar5,lVar4,0);
          bVar2 = false;
          if (iVar3 != 0) {
            lVar4 = EVP_PKEY_get1_tls_encodedpoint(pEVar5,&local_8);
            if (lVar4 == 0) {
              uVar9 = 0xc51;
              uVar8 = 0x10;
              goto LAB_001452a4;
            }
            iVar3 = FUN_00120c54(param_2,local_8,lVar4,1);
            if (iVar3 == 0) {
              FUN_0014345c(param_1,0x50,0x195,0x44,"ssl/statem/statem_clnt.c",0xc57);
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
          }
        }
        CRYPTO_free(local_8);
        EVP_PKEY_free(pEVar5);
        if (bVar2) {
          return 1;
        }
        goto LAB_00144f14;
      }
      uVar10 = 0xc3c;
      uVar9 = 0x44;
      uVar8 = 0x195;
    }
  }
  else {
    local_10 = (BIGNUM *)0x0;
    if (*(long *)(*(long *)(param_1 + 0x144) + 0x1b8) == 0) {
      uVar10 = 0xba8;
LAB_00144ef0:
      uVar9 = 0x44;
    }
    else {
      pEVar5 = (EVP_PKEY *)X509_get0_pubkey();
      lVar4 = EVP_PKEY_get0_RSA();
      if (lVar4 == 0) {
        uVar10 = 0xbaf;
        goto LAB_00144ef0;
      }
      in = CRYPTO_malloc(0x30,"ssl/statem/statem_clnt.c",0xbb4);
      if (in != (uchar *)0x0) {
        *in = (uchar)((uint)param_1[0x17d] >> 8);
        in[1] = (uchar)param_1[0x17d];
        iVar3 = RAND_bytes(in + 2,0x2e);
        if (iVar3 < 1) {
          uVar9 = 0x41;
          uVar8 = 0xbc0;
LAB_00144fd8:
          FUN_0014345c(param_1,0x50,0x199,uVar9,"ssl/statem/statem_clnt.c",uVar8);
LAB_00144fe8:
          ctx = (EVP_PKEY_CTX *)0x0;
        }
        else {
          if ((0x300 < *param_1) && (iVar3 = FUN_00120a08(param_2,2), iVar3 == 0)) {
            uVar8 = 0xbc7;
LAB_00145014:
            uVar9 = 0x44;
            goto LAB_00144fd8;
          }
          ctx = EVP_PKEY_CTX_new(pEVar5,(ENGINE *)0x0);
          if ((ctx != (EVP_PKEY_CTX *)0x0) && (iVar3 = EVP_PKEY_encrypt_init(ctx), 0 < iVar3)) {
            iVar3 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,(size_t *)&local_8,in,0x30);
            if (iVar3 < 1) goto LAB_00145030;
            iVar3 = FUN_00120868(param_2,local_8,&local_10);
            if ((iVar3 == 0) ||
               (iVar3 = EVP_PKEY_encrypt(ctx,(uchar *)local_10,(size_t *)&local_8,in,0x30),
               iVar3 < 1)) {
              uVar9 = 0xbd4;
              uVar8 = 0x77;
              goto LAB_0014503c;
            }
            EVP_PKEY_CTX_free(ctx);
            if ((0x300 < *param_1) && (iVar3 = FUN_00120668(param_2), iVar3 == 0)) {
              uVar8 = 0xbdd;
              goto LAB_00145014;
            }
            iVar3 = FUN_00135e54(param_1,local_10,local_8,in,0x30);
            if (iVar3 != 0) {
              lVar4 = *(long *)(param_1 + 0x2a);
              *(uchar **)(lVar4 + 0x2b8) = in;
              *(undefined8 *)(lVar4 + 0x2c0) = 0x30;
              return 1;
            }
            goto LAB_00144fe8;
          }
LAB_00145030:
          uVar9 = 0xbce;
          uVar8 = 6;
LAB_0014503c:
          FUN_0014345c(param_1,0x50,0x199,uVar8,"ssl/statem/statem_clnt.c",uVar9);
        }
        CRYPTO_clear_free(in,0x30,"ssl/statem/statem_clnt.c",0xbec);
        EVP_PKEY_CTX_free(ctx);
        goto LAB_00144f14;
      }
      uVar10 = 2999;
      uVar9 = 0x41;
    }
    uVar8 = 0x199;
  }
LAB_00144efc:
  FUN_0014345c(param_1,0x50,uVar8,uVar9,"ssl/statem/statem_clnt.c",uVar10);
LAB_00144f14:
  CRYPTO_clear_free(*(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x2b8),
                    *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x2c0),"ssl/statem/statem_clnt.c",
                    0xd1f);
  lVar4 = *(long *)(param_1 + 0x2a);
  *(undefined8 *)(lVar4 + 0x2b8) = 0;
  CRYPTO_clear_free(*(undefined8 *)(lVar4 + 0x2c8),*(undefined8 *)(lVar4 + 0x2d0),
                    "ssl/statem/statem_clnt.c",0xd22);
  *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x2c8) = 0;
  return 0;
}


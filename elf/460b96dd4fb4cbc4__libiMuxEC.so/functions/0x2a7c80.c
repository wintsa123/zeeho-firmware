// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_002a7c80
// address: 0x2a7c80
// body: available
// range: 0x2a7c80-0x2a80f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002a7c80(int param_1,uchar *param_2,uchar *param_3,long param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *n;
  uchar *f;
  BIGNUM *pBVar5;
  BN_MONT_CTX *pBVar6;
  ulong uVar7;
  BN_BLINDING *b;
  undefined8 *puVar8;
  BIGNUM *local_38;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  uint local_4;
  
  local_1c = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  n = BN_CTX_get(ctx);
  iVar3 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  iVar1 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar1 = iVar3 + 7;
  }
  iVar1 = iVar1 >> 3;
  f = CRYPTO_malloc(iVar1,"rsa_eay.c",0x1f1);
  if ((ret == (BIGNUM *)0x0 || n == (BIGNUM *)0x0) || f == (uchar *)0x0) {
    ERR_put_error(4,0x65,0x41,"rsa_eay.c",499);
    BN_CTX_end(ctx);
    uVar7 = 0xffffffff;
    BN_CTX_free(ctx);
    if (f == (uchar *)0x0) {
      return 0xffffffff;
    }
    goto LAB_002a7f70;
  }
  if (iVar1 < param_1) {
    uVar7 = 0xffffffff;
    ERR_put_error(4,0x65,0x6c,"rsa_eay.c",0x1fd);
  }
  else {
    pBVar5 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar5 == (BIGNUM *)0x0) {
LAB_002a7f10:
      uVar7 = 0xffffffff;
    }
    else {
      iVar3 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x20));
      if (iVar3 < 0) {
        uVar4 = *(uint *)(param_4 + 0x74);
        b = (BN_BLINDING *)0x0;
        local_38 = (BIGNUM *)0x0;
        if ((uVar4 >> 7 & 1) == 0) {
          b = (BN_BLINDING *)FUN_002a7018(param_4,&local_1c,ctx);
          if (b == (BN_BLINDING *)0x0) {
            uVar7 = 0xffffffff;
            ERR_put_error(4,0x65,0x44,"rsa_eay.c",0x20e);
            goto LAB_002a7f60;
          }
          if (local_1c == 0) {
            local_38 = BN_CTX_get(ctx);
            if (local_38 == (BIGNUM *)0x0) {
              uVar7 = 0xffffffff;
              ERR_put_error(4,0x65,0x41,"rsa_eay.c",0x215);
              goto LAB_002a7f60;
            }
            CRYPTO_lock(9,0x19,"rsa_eay.c",0x143);
            iVar3 = BN_BLINDING_convert_ex(ret,local_38,b,ctx);
            CRYPTO_lock(10,0x19,"rsa_eay.c",0x145);
          }
          else {
            iVar3 = BN_BLINDING_convert_ex(ret,(BIGNUM *)0x0,b,ctx);
          }
          if (iVar3 == 0) goto LAB_002a7f10;
          uVar4 = *(uint *)(param_4 + 0x74);
        }
        if (((uVar4 >> 5 & 1) == 0) &&
           ((((*(long *)(param_4 + 0x38) == 0 || (*(long *)(param_4 + 0x40) == 0)) ||
             (*(long *)(param_4 + 0x48) == 0)) ||
            ((*(long *)(param_4 + 0x50) == 0 || (*(long *)(param_4 + 0x58) == 0)))))) {
          puVar8 = *(undefined8 **)(param_4 + 0x30);
          if ((uVar4 >> 8 & 1) == 0) {
            local_8 = *(undefined4 *)(puVar8 + 2);
            puVar2 = (uint *)((long)puVar8 + 0x14);
            local_18 = *puVar8;
            local_10 = puVar8[1];
            puVar8 = &local_18;
            local_4 = local_4 & 1 | 6 | *puVar2 & 0xfffffffe;
          }
          pBVar5 = *(BIGNUM **)(param_4 + 0x20);
          if ((uVar4 >> 1 & 1) != 0) {
            pBVar6 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_4 + 0x78),9,pBVar5,ctx);
            if (pBVar6 == (BN_MONT_CTX *)0x0) goto LAB_002a7f10;
            pBVar5 = *(BIGNUM **)(param_4 + 0x20);
          }
          iVar3 = (**(code **)(*(long *)(param_4 + 0x10) + 0x30))
                            (n,ret,puVar8,pBVar5,ctx,*(undefined8 *)(param_4 + 0x78));
        }
        else {
          iVar3 = (**(code **)(*(long *)(param_4 + 0x10) + 0x28))(n,ret,param_4,ctx);
        }
        if ((iVar3 == 0) ||
           ((b != (BN_BLINDING *)0x0 &&
            (iVar3 = BN_BLINDING_invert_ex(n,local_38,b,ctx), iVar3 == 0)))) goto LAB_002a7f10;
        uVar4 = bn_bn2binpad(n,f,iVar1);
        uVar7 = (ulong)uVar4;
        if (param_5 == 2) {
          uVar4 = RSA_padding_check_SSLv23(param_3,iVar1,f,uVar4,iVar1);
          uVar7 = (ulong)uVar4;
        }
        else if (param_5 < 3) {
          if (param_5 != 1) {
LAB_002a7fcc:
            uVar7 = 0xffffffff;
            ERR_put_error(4,0x65,0x76,"rsa_eay.c",0x24c);
            goto LAB_002a7f60;
          }
          uVar4 = RSA_padding_check_PKCS1_type_2(param_3,iVar1,f,uVar4,iVar1);
          uVar7 = (ulong)uVar4;
        }
        else if (param_5 == 3) {
          memcpy(param_3,f,(long)(int)uVar4);
        }
        else {
          if (param_5 != 4) goto LAB_002a7fcc;
          uVar4 = RSA_padding_check_PKCS1_OAEP(param_3,iVar1,f,uVar4,iVar1,(uchar *)0x0,0);
          uVar7 = (ulong)uVar4;
        }
        ERR_put_error(4,0x65,0x72,"rsa_eay.c",0x24f);
        err_clear_last_constant_time((uint)(uVar7 >> 0x1f) ^ 1);
      }
      else {
        uVar7 = 0xffffffff;
        ERR_put_error(4,0x65,0x84,"rsa_eay.c",0x207);
      }
    }
  }
LAB_002a7f60:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_002a7f70:
  OPENSSL_cleanse(f,(long)iVar1);
  CRYPTO_free(f);
  return uVar7;
}


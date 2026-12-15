// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_002a7850
// address: 0x2a7850
// body: available
// range: 0x2a7850-0x2a7c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002a7850(int param_1,uchar *param_2,undefined8 param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *n;
  uchar *to;
  BIGNUM *pBVar5;
  BN_MONT_CTX *pBVar6;
  undefined8 *puVar7;
  BIGNUM *pBVar8;
  BN_BLINDING *b;
  int local_1c;
  BIGNUM local_18;
  
  local_1c = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  n = BN_CTX_get(ctx);
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  iVar1 = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    iVar1 = iVar2 + 7;
  }
  iVar1 = iVar1 >> 3;
  to = CRYPTO_malloc(iVar1,"rsa_eay.c",0x16f);
  if ((ret == (BIGNUM *)0x0 || n == (BIGNUM *)0x0) || to == (uchar *)0x0) {
    ERR_put_error(4,0x66,0x41,"rsa_eay.c",0x171);
    BN_CTX_end(ctx);
    uVar4 = 0xffffffff;
    BN_CTX_free(ctx);
    if (to == (uchar *)0x0) {
      return 0xffffffff;
    }
    goto LAB_002a793c;
  }
  if (param_5 == 3) {
    iVar2 = RSA_padding_add_none(to,iVar1,param_2,param_1);
LAB_002a798c:
    if ((iVar2 < 1) || (pBVar5 = BN_bin2bn(to,iVar1,ret), pBVar5 == (BIGNUM *)0x0)) {
LAB_002a7b70:
      uVar4 = 0xffffffff;
    }
    else {
      iVar2 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x20));
      if (iVar2 < 0) {
        uVar3 = *(uint *)(param_4 + 0x74);
        if ((uVar3 >> 1 & 1) != 0) {
          pBVar6 = BN_MONT_CTX_set_locked
                             ((BN_MONT_CTX **)(param_4 + 0x78),9,*(BIGNUM **)(param_4 + 0x20),ctx);
          if (pBVar6 == (BN_MONT_CTX *)0x0) goto LAB_002a7b70;
          uVar3 = *(uint *)(param_4 + 0x74);
        }
        b = (BN_BLINDING *)0x0;
        pBVar5 = (BIGNUM *)0x0;
        if ((uVar3 >> 7 & 1) == 0) {
          b = (BN_BLINDING *)FUN_002a7018(param_4,&local_1c,ctx);
          if (b == (BN_BLINDING *)0x0) {
            uVar4 = 0xffffffff;
            ERR_put_error(4,0x66,0x44,"rsa_eay.c",0x199);
            goto LAB_002a792c;
          }
          if (local_1c == 0) {
            pBVar5 = BN_CTX_get(ctx);
            if (pBVar5 == (BIGNUM *)0x0) {
              uVar4 = 0xffffffff;
              ERR_put_error(4,0x66,0x41,"rsa_eay.c",0x1a0);
              goto LAB_002a792c;
            }
            CRYPTO_lock(9,0x19,"rsa_eay.c",0x143);
            iVar2 = BN_BLINDING_convert_ex(ret,pBVar5,b,ctx);
            CRYPTO_lock(10,0x19,"rsa_eay.c",0x145);
          }
          else {
            iVar2 = BN_BLINDING_convert_ex(ret,(BIGNUM *)0x0,b,ctx);
          }
          if (iVar2 == 0) goto LAB_002a7b70;
          uVar3 = *(uint *)(param_4 + 0x74);
        }
        if (((uVar3 >> 5 & 1) == 0) &&
           ((((*(long *)(param_4 + 0x38) == 0 || (*(long *)(param_4 + 0x40) == 0)) ||
             (*(long *)(param_4 + 0x48) == 0)) ||
            ((*(long *)(param_4 + 0x50) == 0 || (*(long *)(param_4 + 0x58) == 0)))))) {
          if ((uVar3 >> 8 & 1) == 0) {
            pBVar8 = &local_18;
            BN_init(pBVar8);
            puVar7 = *(undefined8 **)(param_4 + 0x30);
            local_18.neg = *(int *)(puVar7 + 2);
            local_18._8_8_ = puVar7[1];
            local_18.d = (ulong *)*puVar7;
            local_18.flags = local_18.flags & 1U | 6 | *(uint *)((long)puVar7 + 0x14) & 0xfffffffe;
          }
          else {
            pBVar8 = *(BIGNUM **)(param_4 + 0x30);
          }
          iVar2 = (**(code **)(*(long *)(param_4 + 0x10) + 0x30))
                            (n,ret,pBVar8,*(undefined8 *)(param_4 + 0x20),ctx,
                             *(undefined8 *)(param_4 + 0x78));
        }
        else {
          iVar2 = (**(code **)(*(long *)(param_4 + 0x10) + 0x28))(n,ret,param_4,ctx);
        }
        if ((iVar2 == 0) ||
           ((b != (BN_BLINDING *)0x0 && (iVar2 = BN_BLINDING_invert_ex(n,pBVar5,b,ctx), iVar2 == 0))
           )) goto LAB_002a7b70;
        if (param_5 == 5) {
          BN_sub(ret,*(BIGNUM **)(param_4 + 0x20),n);
          iVar2 = BN_cmp(n,ret);
          if (0 < iVar2) {
            n = ret;
          }
        }
        uVar4 = bn_bn2binpad(n,param_3,iVar1);
      }
      else {
        uVar4 = 0xffffffff;
        ERR_put_error(4,0x66,0x84,"rsa_eay.c",0x18d);
      }
    }
  }
  else {
    if (param_5 == 5) {
      iVar2 = RSA_padding_add_X931(to,iVar1,param_2,param_1);
      goto LAB_002a798c;
    }
    if (param_5 == 1) {
      iVar2 = RSA_padding_add_PKCS1_type_1(to,iVar1,param_2,param_1);
      goto LAB_002a798c;
    }
    uVar4 = 0xffffffff;
    ERR_put_error(4,0x66,0x76,"rsa_eay.c",0x181);
  }
LAB_002a792c:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_002a793c:
  OPENSSL_cleanse(to,(long)iVar1);
  CRYPTO_free(to);
  return uVar4;
}


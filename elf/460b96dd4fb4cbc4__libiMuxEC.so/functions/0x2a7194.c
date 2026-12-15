// 功能：功能未能确认；可见对 BN_num_bits、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002a7194
// address: 0x2a7194
// body: available
// range: 0x2a7194-0x2a7523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a7194(int param_1,uchar *param_2,uchar *param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *r;
  uchar *f;
  BIGNUM *pBVar4;
  BN_MONT_CTX *pBVar5;
  
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  if (0x4000 < iVar2) {
    ERR_put_error(4,0x67,0x69,"rsa_eay.c",0x268);
    return -1;
  }
  iVar2 = BN_ucmp(*(BIGNUM **)(param_4 + 0x20),*(BIGNUM **)(param_4 + 0x28));
  if (iVar2 < 1) {
    iVar2 = 0x26d;
LAB_002a72e8:
    ERR_put_error(4,0x67,0x65,"rsa_eay.c",iVar2);
    return -1;
  }
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  if ((0xc00 < iVar2) && (iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x28)), 0x40 < iVar2)) {
    iVar2 = 0x274;
    goto LAB_002a72e8;
  }
  iVar2 = -1;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return -1;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  iVar3 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  iVar1 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar1 = iVar3 + 7;
  }
  iVar1 = iVar1 >> 3;
  f = CRYPTO_malloc(iVar1,"rsa_eay.c",0x27f);
  if ((ret == (BIGNUM *)0x0 || r == (BIGNUM *)0x0) || f == (uchar *)0x0) {
    ERR_put_error(4,0x67,0x41,"rsa_eay.c",0x281);
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    if (f == (uchar *)0x0) {
      return -1;
    }
    goto LAB_002a7298;
  }
  if (iVar1 < param_1) {
    ERR_put_error(4,0x67,0x6c,"rsa_eay.c",0x28a);
  }
  else {
    pBVar4 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar4 == (BIGNUM *)0x0) {
LAB_002a7430:
      iVar2 = -1;
    }
    else {
      iVar3 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x20));
      if (iVar3 < 0) {
        pBVar4 = *(BIGNUM **)(param_4 + 0x20);
        if ((*(uint *)(param_4 + 0x74) >> 1 & 1) != 0) {
          pBVar5 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_4 + 0x78),9,pBVar4,ctx);
          if (pBVar5 == (BN_MONT_CTX *)0x0) goto LAB_002a7430;
          pBVar4 = *(BIGNUM **)(param_4 + 0x20);
        }
        iVar2 = (**(code **)(*(long *)(param_4 + 0x10) + 0x30))
                          (r,ret,*(undefined8 *)(param_4 + 0x28),pBVar4,ctx,
                           *(undefined8 *)(param_4 + 0x78));
        if (iVar2 == 0) goto LAB_002a7430;
        if (param_5 == 5) {
          if (((*r->d & 0xf) != 0xc) &&
             (iVar2 = BN_sub(r,*(BIGNUM **)(param_4 + 0x20),r), iVar2 == 0)) goto LAB_002a7430;
          iVar2 = bn_bn2binpad(r,f,iVar1);
          iVar2 = RSA_padding_check_X931(param_3,iVar1,f,iVar2,iVar1);
        }
        else {
          iVar2 = bn_bn2binpad(r,f,iVar1);
          if (param_5 == 1) {
            iVar2 = RSA_padding_check_PKCS1_type_1(param_3,iVar1,f,iVar2,iVar1);
          }
          else {
            if (param_5 != 3) {
              iVar2 = -1;
              ERR_put_error(4,0x67,0x76,"rsa_eay.c",0x2b1);
              goto LAB_002a7324;
            }
            memcpy(param_3,f,(long)iVar2);
          }
        }
        if (iVar2 < 0) {
          ERR_put_error(4,0x67,0x72,"rsa_eay.c",0x2b5);
        }
      }
      else {
        ERR_put_error(4,0x67,0x84,"rsa_eay.c",0x293);
      }
    }
  }
LAB_002a7324:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_002a7298:
  OPENSSL_cleanse(f,(long)iVar1);
  CRYPTO_free(f);
  return iVar2;
}


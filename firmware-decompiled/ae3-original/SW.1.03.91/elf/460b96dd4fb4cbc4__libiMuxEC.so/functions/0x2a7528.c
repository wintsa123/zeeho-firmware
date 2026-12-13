// 功能：功能未能确认；可见对 BN_num_bits、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002a7528
// address: 0x2a7528
// body: available
// range: 0x2a7528-0x2a784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002a7528(int param_1,uchar *param_2,undefined8 param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *pBVar4;
  uchar *to;
  BIGNUM *pBVar5;
  BN_MONT_CTX *pBVar6;
  
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  if (0x4000 < iVar1) {
    ERR_put_error(4,0x68,0x69,"rsa_eay.c",0xa6);
    return 0xffffffff;
  }
  iVar1 = BN_ucmp(*(BIGNUM **)(param_4 + 0x20),*(BIGNUM **)(param_4 + 0x28));
  if (iVar1 < 1) {
    iVar1 = 0xab;
LAB_002a767c:
    ERR_put_error(4,0x68,0x65,"rsa_eay.c",iVar1);
    return 0xffffffff;
  }
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  if ((0xc00 < iVar1) && (iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x28)), 0x40 < iVar1)) {
    iVar1 = 0xb2;
    goto LAB_002a767c;
  }
  uVar3 = 0xffffffff;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  pBVar4 = BN_CTX_get(ctx);
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  iVar1 = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    iVar1 = iVar2 + 7;
  }
  iVar1 = iVar1 >> 3;
  to = CRYPTO_malloc(iVar1,"rsa_eay.c",0xbd);
  if ((ret == (BIGNUM *)0x0 || pBVar4 == (BIGNUM *)0x0) || to == (uchar *)0x0) {
    ERR_put_error(4,0x68,0x41,"rsa_eay.c",0xbf);
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    if (to == (uchar *)0x0) {
      return 0xffffffff;
    }
    goto LAB_002a762c;
  }
  if (param_5 == 2) {
    iVar2 = RSA_padding_add_SSLv23(to,iVar1,param_2,param_1);
LAB_002a7718:
    if ((iVar2 < 1) || (pBVar5 = BN_bin2bn(to,iVar1,ret), pBVar5 == (BIGNUM *)0x0)) {
LAB_002a7720:
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x20));
      if (iVar2 < 0) {
        pBVar5 = *(BIGNUM **)(param_4 + 0x20);
        if ((*(uint *)(param_4 + 0x74) >> 1 & 1) != 0) {
          pBVar6 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_4 + 0x78),9,pBVar5,ctx);
          if (pBVar6 == (BN_MONT_CTX *)0x0) goto LAB_002a7720;
          pBVar5 = *(BIGNUM **)(param_4 + 0x20);
        }
        iVar2 = (**(code **)(*(long *)(param_4 + 0x10) + 0x30))
                          (pBVar4,ret,*(undefined8 *)(param_4 + 0x28),pBVar5,ctx,
                           *(undefined8 *)(param_4 + 0x78));
        if (iVar2 == 0) goto LAB_002a7720;
        uVar3 = bn_bn2binpad(pBVar4,param_3,iVar1);
      }
      else {
        uVar3 = 0xffffffff;
        ERR_put_error(4,0x68,0x84,"rsa_eay.c",0xdf);
      }
    }
  }
  else {
    if (2 < param_5) {
      if (param_5 == 3) {
        iVar2 = RSA_padding_add_none(to,iVar1,param_2,param_1);
      }
      else {
        if (param_5 != 4) goto LAB_002a77a4;
        iVar2 = RSA_padding_add_PKCS1_OAEP(to,iVar1,param_2,param_1,(uchar *)0x0,0);
      }
      goto LAB_002a7718;
    }
    if (param_5 == 1) {
      iVar2 = RSA_padding_add_PKCS1_type_2(to,iVar1,param_2,param_1);
      goto LAB_002a7718;
    }
LAB_002a77a4:
    uVar3 = 0xffffffff;
    ERR_put_error(4,0x68,0x76,"rsa_eay.c",0xd3);
  }
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_002a762c:
  OPENSSL_cleanse(to,(long)iVar1);
  CRYPTO_free(to);
  return uVar3;
}


// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_0025371c
// address: 0x25371c
// body: available
// range: 0x25371c-0x253ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025371c(int param_1,uchar *param_2,uchar *param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *n;
  uchar *f;
  BIGNUM *pBVar3;
  BN_BLINDING *b;
  BIGNUM *a;
  BN_MONT_CTX *pBVar4;
  int line;
  int local_4;
  
  local_4 = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    f = (uchar *)0x0;
    iVar2 = -1;
    iVar1 = 0;
    goto LAB_00253a88;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  n = BN_CTX_get(ctx);
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x18));
  iVar1 = (iVar1 + 7) / 8;
  f = CRYPTO_malloc(iVar1,"crypto/rsa/rsa_ossl.c",0x183);
  if (n == (BIGNUM *)0x0 || f == (uchar *)0x0) {
    line = 0x185;
LAB_002537bc:
    iVar2 = 0x41;
LAB_002537d8:
    ERR_put_error(4,0x65,iVar2,"crypto/rsa/rsa_ossl.c",line);
LAB_00253888:
    iVar2 = -1;
  }
  else {
    if (iVar1 < param_1) {
      line = 399;
      iVar2 = 0x6c;
      goto LAB_002537d8;
    }
    pBVar3 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00253888;
    iVar2 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x18));
    if (-1 < iVar2) {
      line = 0x199;
      iVar2 = 0x84;
      goto LAB_002537d8;
    }
    if ((*(uint *)(param_4 + 0x74) >> 7 & 1) == 0) {
      b = (BN_BLINDING *)FUN_00253064(param_4,&local_4,ctx);
      if (b == (BN_BLINDING *)0x0) {
        line = 0x1a0;
        iVar2 = 0x44;
        goto LAB_002537d8;
      }
      if (local_4 == 0) {
        pBVar3 = BN_CTX_get(ctx);
        if (pBVar3 == (BIGNUM *)0x0) {
          line = 0x1a7;
          goto LAB_002537bc;
        }
      }
      else {
        pBVar3 = (BIGNUM *)0x0;
      }
      iVar2 = FUN_002536a4(b,ret,pBVar3,ctx);
      if (iVar2 == 0) goto LAB_00253888;
    }
    else {
      b = (BN_BLINDING *)0x0;
      pBVar3 = (BIGNUM *)0x0;
    }
    if ((((*(uint *)(param_4 + 0x74) >> 5 & 1) == 0) && (*(int *)(param_4 + 4) != 1)) &&
       ((*(long *)(param_4 + 0x30) == 0 ||
        ((((*(long *)(param_4 + 0x38) == 0 || (*(long *)(param_4 + 0x40) == 0)) ||
          (*(long *)(param_4 + 0x48) == 0)) || (*(long *)(param_4 + 0x50) == 0)))))) {
      a = BN_new();
      if (a == (BIGNUM *)0x0) {
        line = 0x1b9;
        goto LAB_002537bc;
      }
      BN_with_flags(a,*(undefined8 *)(param_4 + 0x28),4);
      if ((((*(uint *)(param_4 + 0x74) >> 1 & 1) == 0) ||
          (pBVar4 = BN_MONT_CTX_set_locked
                              ((BN_MONT_CTX **)(param_4 + 0x78),(int)*(undefined8 *)(param_4 + 0xa8)
                               ,*(BIGNUM **)(param_4 + 0x18),ctx), pBVar4 != (BN_MONT_CTX *)0x0)) &&
         (iVar2 = (**(code **)(*(long *)(param_4 + 8) + 0x30))
                            (n,ret,a,*(undefined8 *)(param_4 + 0x18),ctx,
                             *(undefined8 *)(param_4 + 0x78)), iVar2 != 0)) {
        BN_free(a);
        goto LAB_002538f4;
      }
      BN_free(a);
      goto LAB_00253888;
    }
    iVar2 = (**(code **)(*(long *)(param_4 + 8) + 0x28))(n,ret,param_4,ctx);
    if (iVar2 == 0) goto LAB_00253888;
LAB_002538f4:
    if ((b != (BN_BLINDING *)0x0) && (iVar2 = BN_BLINDING_invert_ex(n,pBVar3,b,ctx), iVar2 == 0))
    goto LAB_00253888;
    iVar2 = BN_bn2binpad(n,f,iVar1);
    switch(param_5) {
    case 1:
      iVar2 = RSA_padding_check_PKCS1_type_2(param_3,iVar1,f,iVar2,iVar1);
      break;
    case 2:
      iVar2 = RSA_padding_check_SSLv23(param_3,iVar1,f,iVar2,iVar1);
      break;
    case 3:
      memcpy(param_3,f,(long)iVar2);
      break;
    case 4:
      iVar2 = RSA_padding_check_PKCS1_OAEP(param_3,iVar1,f,iVar2,iVar1,(uchar *)0x0,0);
      break;
    default:
      line = 0x1e1;
      iVar2 = 0x76;
      goto LAB_002537d8;
    }
    if (iVar2 < 0) {
      ERR_put_error(4,0x65,0x72,"crypto/rsa/rsa_ossl.c",0x1e5);
    }
  }
  BN_CTX_end(ctx);
LAB_00253a88:
  BN_CTX_free(ctx);
  CRYPTO_clear_free(f,(long)iVar1,"crypto/rsa/rsa_ossl.c",0x1eb);
  return iVar2;
}


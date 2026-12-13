// 功能：功能未能确认；可见对 BN_num_bits、BN_ucmp 的调用。
// rea decompile_all
// name: FUN_002533f0
// address: 0x2533f0
// body: available
// range: 0x2533f0-0x2536a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002533f0(int param_1,uchar *param_2,undefined8 param_3,long param_4,undefined4 param_5)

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
  int line;
  
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x18));
  if (0x4000 < iVar1) {
    iVar1 = 0x4c;
    iVar2 = 0x69;
    goto LAB_00253440;
  }
  iVar1 = BN_ucmp(*(BIGNUM **)(param_4 + 0x18),*(BIGNUM **)(param_4 + 0x20));
  if (iVar1 < 1) {
    iVar1 = 0x51;
  }
  else {
    iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x18));
    if ((iVar1 < 0xc01) || (iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20)), iVar1 < 0x41)) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        to = (uchar *)0x0;
        uVar3 = 0xffffffff;
        iVar1 = 0;
        goto LAB_00253684;
      }
      BN_CTX_start(ctx);
      ret = BN_CTX_get(ctx);
      pBVar4 = BN_CTX_get(ctx);
      iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x18));
      iVar1 = (iVar1 + 7) / 8;
      to = CRYPTO_malloc(iVar1,"crypto/rsa/rsa_ossl.c",99);
      if (pBVar4 == (BIGNUM *)0x0 || to == (uchar *)0x0) {
        line = 0x65;
        iVar2 = 0x41;
LAB_00253528:
        ERR_put_error(4,0x68,iVar2,"crypto/rsa/rsa_ossl.c",line);
LAB_00253534:
        uVar3 = 0xffffffff;
      }
      else {
        switch(param_5) {
        case 1:
          iVar2 = RSA_padding_add_PKCS1_type_2(to,iVar1,param_2,param_1);
          break;
        case 2:
          iVar2 = RSA_padding_add_SSLv23(to,iVar1,param_2,param_1);
          break;
        case 3:
          iVar2 = RSA_padding_add_none(to,iVar1,param_2,param_1);
          break;
        case 4:
          iVar2 = RSA_padding_add_PKCS1_OAEP(to,iVar1,param_2,param_1,(uchar *)0x0,0);
          break;
        default:
          line = 0x77;
          iVar2 = 0x76;
          goto LAB_00253528;
        }
        if ((iVar2 < 1) || (pBVar5 = BN_bin2bn(to,iVar1,ret), pBVar5 == (BIGNUM *)0x0))
        goto LAB_00253534;
        iVar2 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x18));
        if (-1 < iVar2) {
          line = 0x83;
          iVar2 = 0x84;
          goto LAB_00253528;
        }
        if ((((*(uint *)(param_4 + 0x74) >> 1 & 1) != 0) &&
            (pBVar6 = BN_MONT_CTX_set_locked
                                ((BN_MONT_CTX **)(param_4 + 0x78),
                                 (int)*(undefined8 *)(param_4 + 0xa8),*(BIGNUM **)(param_4 + 0x18),
                                 ctx), pBVar6 == (BN_MONT_CTX *)0x0)) ||
           (iVar2 = (**(code **)(*(long *)(param_4 + 8) + 0x30))
                              (pBVar4,ret,*(undefined8 *)(param_4 + 0x20),
                               *(undefined8 *)(param_4 + 0x18),ctx,*(undefined8 *)(param_4 + 0x78)),
           iVar2 == 0)) goto LAB_00253534;
        uVar3 = BN_bn2binpad(pBVar4,param_3,iVar1);
      }
      BN_CTX_end(ctx);
LAB_00253684:
      BN_CTX_free(ctx);
      CRYPTO_clear_free(to,(long)iVar1,"crypto/rsa/rsa_ossl.c",0x99);
      return uVar3;
    }
    iVar1 = 0x58;
  }
  iVar2 = 0x65;
LAB_00253440:
  ERR_put_error(4,0x68,iVar2,"crypto/rsa/rsa_ossl.c",iVar1);
  return 0xffffffff;
}


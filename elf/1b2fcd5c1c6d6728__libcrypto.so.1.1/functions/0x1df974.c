// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_001df974
// address: 0x1df974
// body: available
// range: 0x1df974-0x1dfc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001df974(undefined8 *param_1,ulong *param_2,EC_POINT *param_3,EC_KEY *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  BN_CTX *ctx;
  BIGNUM *cofactor;
  BIGNUM *b;
  EC_GROUP *group;
  ulong uVar5;
  void *__s;
  EC_POINT *r;
  size_t __n;
  
  ctx = BN_CTX_new();
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_start(ctx);
    cofactor = BN_CTX_get(ctx);
    if (cofactor == (BIGNUM *)0x0) {
      iVar2 = 0x37;
LAB_001df9c8:
      ERR_put_error(0x10,0x101,0x41,"crypto/ec/ecdh_ossl.c",iVar2);
    }
    else {
      b = EC_KEY_get0_private_key(param_4);
      if (b != (BIGNUM *)0x0) {
        group = EC_KEY_get0_group(param_4);
        uVar1 = EC_KEY_get_flags(param_4);
        if ((uVar1 & 0x1000) != 0) {
          iVar2 = EC_GROUP_get_cofactor(group,cofactor,(BN_CTX *)0x0);
          if ((iVar2 == 0) || (iVar2 = BN_mul(cofactor,cofactor,b,ctx), iVar2 == 0)) {
            iVar2 = 0x46;
            goto LAB_001df9c8;
          }
          b = cofactor;
        }
        r = EC_POINT_new(group);
        if (r == (EC_POINT *)0x0) {
          iVar4 = 0x4d;
          iVar2 = 0x41;
LAB_001dfa8c:
          __s = (void *)0x0;
          ERR_put_error(0x10,0x101,iVar2,"crypto/ec/ecdh_ossl.c",iVar4);
LAB_001dfa9c:
          uVar3 = 0;
        }
        else {
          iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,param_3,b,ctx);
          if (iVar2 == 0) {
            iVar2 = 0x52;
          }
          else {
            iVar2 = EC_POINT_get_affine_coordinates(group,r,cofactor,0,ctx);
            if (iVar2 != 0) {
              iVar2 = EC_GROUP_get_degree(group);
              iVar4 = BN_num_bits(cofactor);
              iVar2 = (iVar2 + 7) / 8;
              iVar4 = (iVar4 + 7) / 8;
              uVar5 = (ulong)iVar2;
              if (uVar5 < (ulong)(long)iVar4) {
                iVar4 = 0x5e;
                iVar2 = 0x44;
                goto LAB_001dfa8c;
              }
              __s = CRYPTO_malloc(iVar2,"crypto/ec/ecdh_ossl.c",0x61);
              if (__s == (void *)0x0) {
                iVar4 = 0x62;
                iVar2 = 0x41;
              }
              else {
                __n = uVar5 - (long)iVar4;
                memset(__s,0,__n);
                iVar2 = BN_bn2bin(cofactor,(uchar *)((long)__s + __n));
                if (iVar4 == iVar2) {
                  *param_1 = __s;
                  __s = (void *)0x0;
                  *param_2 = uVar5;
                  uVar3 = 1;
                  goto LAB_001dfae4;
                }
                iVar4 = 0x68;
                iVar2 = 3;
              }
              ERR_put_error(0x10,0x101,iVar2,"crypto/ec/ecdh_ossl.c",iVar4);
              goto LAB_001dfa9c;
            }
            iVar2 = 0x57;
          }
          uVar3 = 0;
          __s = (void *)0x0;
          ERR_put_error(0x10,0x101,0x9b,"crypto/ec/ecdh_ossl.c",iVar2);
        }
        goto LAB_001dfae4;
      }
      ERR_put_error(0x10,0x101,0x9a,"crypto/ec/ecdh_ossl.c",0x3d);
    }
  }
  uVar3 = 0;
  __s = (void *)0x0;
  r = (EC_POINT *)0x0;
LAB_001dfae4:
  EC_POINT_free(r);
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_end(ctx);
  }
  BN_CTX_free(ctx);
  CRYPTO_free(__s);
  return uVar3;
}


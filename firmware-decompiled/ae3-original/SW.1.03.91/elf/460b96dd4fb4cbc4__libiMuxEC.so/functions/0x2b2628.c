// 功能：功能未能确认；可见对 ERR_put_error、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_002b2628
// address: 0x2b2628
// body: available
// range: 0x2b2628-0x2b2a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002b2628(void *param_1,ulong param_2,EC_POINT *param_3,EC_KEY *param_4,code *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BN_CTX *ctx;
  BIGNUM *cofactor;
  BIGNUM *y;
  BIGNUM *b;
  EC_GROUP *group;
  EC_POINT *r;
  EC_METHOD *meth;
  void *__s;
  long lVar5;
  size_t __n;
  ulong uVar6;
  ulong len;
  ulong local_8;
  
  local_8 = param_2;
  if (0x7fffffff < param_2) {
    ERR_put_error(0x2b,100,0x41,"ech_ossl.c",0x7b);
    return 0xffffffff;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  cofactor = BN_CTX_get(ctx);
  y = BN_CTX_get(ctx);
  b = EC_KEY_get0_private_key(param_4);
  if (b == (BIGNUM *)0x0) {
    ERR_put_error(0x2b,100,100,"ech_ossl.c",0x88);
    goto LAB_002b2768;
  }
  group = EC_KEY_get0_group(param_4);
  uVar1 = EC_KEY_get_flags(param_4);
  if ((uVar1 & 0x1000) != 0) {
    iVar2 = EC_GROUP_get_cofactor(group,cofactor,ctx);
    if ((iVar2 == 0) || (iVar2 = BN_mul(cofactor,cofactor,b,ctx), iVar2 == 0)) {
      ERR_put_error(0x2b,100,0x41,"ech_ossl.c",0x91);
      goto LAB_002b2768;
    }
    b = cofactor;
  }
  r = EC_POINT_new(group);
  if (r == (EC_POINT *)0x0) {
    ERR_put_error(0x2b,100,0x41,"ech_ossl.c",0x98);
    goto LAB_002b2768;
  }
  iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,param_3,b,ctx);
  if (iVar2 == 0) {
    iVar2 = 0x9d;
LAB_002b2748:
    ERR_put_error(0x2b,100,0x65,"ech_ossl.c",iVar2);
  }
  else {
    meth = EC_GROUP_method_of(group);
    iVar2 = EC_METHOD_get_field_type(meth);
    if (iVar2 == 0x196) {
      iVar2 = EC_POINT_get_affine_coordinates_GFp(group,r,cofactor,y,ctx);
      if (iVar2 != 0) goto LAB_002b2830;
      iVar2 = 0xa4;
      goto LAB_002b2748;
    }
    iVar3 = EC_POINT_get_affine_coordinates_GF2m();
    iVar2 = 0xab;
    if (iVar3 == 0) goto LAB_002b2748;
LAB_002b2830:
    iVar3 = EC_GROUP_get_degree(group);
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    iVar4 = BN_num_bits(cofactor);
    iVar3 = iVar4 + 0xe;
    if (-1 < iVar4 + 7) {
      iVar3 = iVar4 + 7;
    }
    len = (ulong)(iVar2 >> 3);
    iVar3 = iVar3 >> 3;
    if (len < (ulong)(long)iVar3) {
      ERR_put_error(0x2b,100,0x44,"ech_ossl.c",0xb4);
    }
    else {
      __s = CRYPTO_malloc(iVar2 >> 3,"ech_ossl.c",0xb7);
      if (__s != (void *)0x0) {
        __n = len - (long)iVar3;
        memset(__s,0,__n);
        iVar2 = BN_bn2bin(cofactor,(uchar *)((long)__s + __n));
        if (iVar3 == iVar2) {
          if (param_5 == (code *)0x0) {
            if (len < local_8) {
              local_8 = len;
            }
            uVar6 = local_8 & 0xffffffff;
            memcpy(param_1,__s,local_8);
          }
          else {
            lVar5 = (*param_5)(__s,len,param_1,&local_8);
            if (lVar5 == 0) {
              uVar6 = 0xffffffff;
              ERR_put_error(0x2b,100,0x66,"ech_ossl.c",0xc4);
            }
            else {
              uVar6 = local_8 & 0xffffffff;
            }
          }
        }
        else {
          uVar6 = 0xffffffff;
          ERR_put_error(0x2b,100,3,"ech_ossl.c",0xbe);
        }
        EC_POINT_clear_free(r);
        BN_CTX_end(ctx);
        BN_CTX_free(ctx);
        OPENSSL_cleanse(__s,len);
        CRYPTO_free(__s);
        return uVar6;
      }
      ERR_put_error(0x2b,100,0x41,"ech_ossl.c",0xb8);
    }
  }
  EC_POINT_clear_free(r);
LAB_002b2768:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return 0xffffffff;
}


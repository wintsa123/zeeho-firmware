// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: EC_GROUP_set_generator
// address: 0x22d9c0
// body: available
// range: 0x22d9c0-0x22dd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_GROUP_set_generator(EC_GROUP *group,EC_POINT *generator,BIGNUM *order,BIGNUM *cofactor)

{
  BIGNUM *a;
  int iVar1;
  int iVar2;
  int iVar3;
  EC_POINT *dst;
  BIGNUM *pBVar4;
  BN_CTX *pBVar5;
  BIGNUM *a_00;
  BIGNUM *pBVar6;
  BN_MONT_CTX *mont;
  
  if (generator == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0x6f,0x43,"ec_lib.c",0x16a);
    return 0;
  }
  if ((*(int *)(group + 0x70) == 0) || (*(int *)(group + 0x78) != 0)) {
    ERR_put_error(0x10,0x6f,0x67,"ec_lib.c",0x170);
    return 0;
  }
  if (((order == (BIGNUM *)0x0) || (order->top == 0)) || (order->neg != 0)) {
LAB_0022da8c:
    ERR_put_error(0x10,0x6f,0x7a,"ec_lib.c",0x17b);
    return 0;
  }
  pBVar6 = (BIGNUM *)(group + 0x68);
  iVar1 = BN_num_bits(order);
  iVar2 = BN_num_bits(pBVar6);
  if (iVar2 + 1 < iVar1) goto LAB_0022da8c;
  iVar1 = 0;
  if ((cofactor != (BIGNUM *)0x0) && (cofactor->neg != 0)) {
    ERR_put_error(0x10,0x6f,0x98,"ec_lib.c",0x185);
    return 0;
  }
  dst = *(EC_POINT **)(group + 8);
  if (dst == (EC_POINT *)0x0) {
    dst = EC_POINT_new(group);
    *(EC_POINT **)(group + 8) = dst;
    if (dst == (EC_POINT *)0x0) {
      return 0;
    }
  }
  iVar2 = EC_POINT_copy(dst,generator);
  if (iVar2 == 0) {
    return 0;
  }
  a = (BIGNUM *)(group + 0x10);
  pBVar4 = BN_copy(a,order);
  if (pBVar4 == (BIGNUM *)0x0) {
    return 0;
  }
  pBVar4 = (BIGNUM *)(group + 0x28);
  if ((cofactor != (BIGNUM *)0x0) && (cofactor->top != 0)) {
    pBVar6 = BN_copy(pBVar4,cofactor);
    if (pBVar6 == (BIGNUM *)0x0) {
      return 0;
    }
    goto LAB_0022dc20;
  }
  iVar2 = BN_num_bits(a);
  iVar3 = BN_num_bits(pBVar6);
  if (iVar2 <= (iVar3 + 1) / 2 + 3) {
    BN_set_word(pBVar4,0);
    goto LAB_0022dc20;
  }
  pBVar5 = BN_CTX_new();
  if (pBVar5 == (BN_CTX *)0x0) goto LAB_0022dbac;
  BN_CTX_start(pBVar5);
  a_00 = BN_CTX_get(pBVar5);
  if (a_00 != (BIGNUM *)0x0) {
    if (*(int *)(*(long *)group + 4) == 0x197) {
      BN_set_word(a_00,0);
      iVar2 = BN_num_bits(pBVar6);
      iVar2 = BN_set_bit(a_00,iVar2 + -1);
      if (iVar2 != 0) goto LAB_0022db88;
    }
    else {
      pBVar6 = BN_copy(a_00,pBVar6);
      if (pBVar6 != (BIGNUM *)0x0) {
LAB_0022db88:
        iVar2 = BN_rshift1(pBVar4,a);
        if ((iVar2 != 0) && (iVar2 = BN_add(pBVar4,pBVar4,a_00), iVar2 != 0)) {
          pBVar6 = BN_value_one();
          iVar2 = BN_add(pBVar4,pBVar4,pBVar6);
          if ((iVar2 != 0) && (iVar2 = BN_div(pBVar4,(BIGNUM *)0x0,pBVar4,a,pBVar5), iVar2 != 0)) {
            BN_CTX_end(pBVar5);
            BN_CTX_free(pBVar5);
LAB_0022dc20:
            if (*(int *)(group + 0x44) < 0) {
              if ((*(int *)(group + 0x18) < 1) || ((**(uint **)(group + 0x10) & 1) == 0)) {
                iVar1 = 1;
                BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xe8));
                *(undefined8 *)(group + 0xe8) = 0;
              }
              else {
                pBVar5 = BN_CTX_new();
                if (*(BN_MONT_CTX **)(group + 0xe8) != (BN_MONT_CTX *)0x0) {
                  BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xe8));
                  *(undefined8 *)(group + 0xe8) = 0;
                }
                if (pBVar5 != (BN_CTX *)0x0) {
                  mont = BN_MONT_CTX_new();
                  *(BN_MONT_CTX **)(group + 0xe8) = mont;
                  if (mont != (BN_MONT_CTX *)0x0) {
                    iVar1 = BN_MONT_CTX_set(mont,a,pBVar5);
                    if (iVar1 == 0) {
                      BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xe8));
                      *(undefined8 *)(group + 0xe8) = 0;
                      iVar1 = 0;
                    }
                    else {
                      iVar1 = 1;
                    }
                  }
                  BN_CTX_free(pBVar5);
                }
              }
            }
            else {
              iVar1 = 1;
            }
            return iVar1;
          }
        }
      }
    }
  }
  BN_CTX_end(pBVar5);
  BN_CTX_free(pBVar5);
LAB_0022dbac:
  BN_set_word(pBVar4,0);
  return 0;
}


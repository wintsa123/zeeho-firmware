// 功能：功能未能确认；可见对 ERR_clear_error、BN_CTX_new 的调用。
// rea decompile_all
// name: ec_GFp_simple_set_compressed_coordinates
// address: 0x2a5100
// body: available
// range: 0x2a5100-0x2a559f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ec_GFp_simple_set_compressed_coordinates
               (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,int param_4,BN_CTX *param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *ret;
  ulong *puVar5;
  ulong uVar6;
  code *pcVar7;
  BN_CTX *pBVar8;
  BIGNUM *local_8;
  
  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    pBVar4 = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    r_00 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    if ((ret == (BIGNUM *)0x0) ||
       (iVar3 = BN_nnmod(r_00,param_3,(BIGNUM *)(param_1 + 0x68),param_5), iVar3 == 0)) {
      bVar1 = false;
      BN_CTX_end(param_5);
      goto LAB_002a5388;
    }
    pBVar8 = param_5;
  }
  else {
    BN_CTX_start(param_5);
    pBVar4 = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    r_00 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    if ((ret == (BIGNUM *)0x0) ||
       (iVar3 = BN_nnmod(r_00,param_3,(BIGNUM *)(param_1 + 0x68),param_5), iVar3 == 0)) {
      BN_CTX_end(param_5);
      return false;
    }
    pBVar8 = (BN_CTX *)0x0;
  }
  local_8 = (BIGNUM *)(param_1 + 0x68);
  bVar1 = param_4 != 0;
  if (*(long *)(*(long *)param_1 + 0x120) == 0) {
    iVar3 = (**(code **)(*(long *)param_1 + 0x108))(param_1,r,param_3,param_5);
    if ((iVar3 == 0) ||
       (iVar3 = (**(code **)(*(long *)param_1 + 0x100))(param_1,pBVar4,r,param_3,param_5),
       iVar3 == 0)) goto LAB_002a5378;
LAB_002a51e8:
    if (*(int *)(param_1 + 200) == 0) {
      pcVar7 = *(code **)(*(long *)param_1 + 0x120);
      if (pcVar7 == (code *)0x0) {
        iVar3 = (**(code **)(*(long *)param_1 + 0x100))(param_1,r,param_1 + 0x98,r_00,param_5);
      }
      else {
        iVar3 = (*pcVar7)(param_1,r,param_1 + 0x98,param_5);
        if (iVar3 == 0) goto LAB_002a5378;
        iVar3 = BN_mod_mul(r,r,r_00,local_8,param_5);
      }
      if ((iVar3 != 0) && (iVar3 = BN_mod_add_quick(pBVar4,pBVar4,r,local_8), iVar3 != 0))
      goto LAB_002a5248;
      goto LAB_002a5378;
    }
    iVar3 = BN_mod_lshift1_quick(r,r_00,local_8);
    if ((iVar3 == 0) ||
       ((iVar3 = BN_mod_add_quick(r,r,r_00,local_8), iVar3 == 0 ||
        (iVar3 = BN_mod_sub_quick(pBVar4,pBVar4,r,local_8), iVar3 == 0)))) goto LAB_002a5378;
LAB_002a5248:
    if (*(code **)(*(long *)param_1 + 0x120) == (code *)0x0) {
      iVar3 = BN_mod_add_quick(pBVar4,pBVar4,(BIGNUM *)(param_1 + 0xb0),local_8);
      if (iVar3 != 0) goto LAB_002a5284;
      goto LAB_002a5378;
    }
    iVar3 = (**(code **)(*(long *)param_1 + 0x120))(param_1,r,(BIGNUM *)(param_1 + 0xb0),param_5);
    if ((iVar3 == 0) || (iVar3 = BN_mod_add_quick(pBVar4,pBVar4,r,local_8), iVar3 == 0))
    goto LAB_002a5378;
LAB_002a5284:
    pBVar4 = BN_mod_sqrt(ret,pBVar4,local_8,param_5);
    if (pBVar4 == (BIGNUM *)0x0) {
      uVar6 = ERR_peek_last_error();
      if ((((uint)(uVar6 >> 0x18) & 0xff) == 3) && (((uint)uVar6 & 0xfff) == 0x6f)) {
        ERR_clear_error();
        iVar3 = 0xa3;
LAB_002a54a0:
        bVar1 = false;
        ERR_put_error(0x10,0xa9,0x6e,"ecp_oct.c",iVar3);
      }
      else {
        bVar1 = false;
        ERR_put_error(0x10,0xa9,3,"ecp_oct.c",0xa6);
      }
    }
    else {
      if (ret->top < 1) {
        if (bVar1) {
          if (ret->top != 0) goto LAB_002a52b8;
          iVar3 = BN_kronecker(r_00,local_8,param_5);
          if (iVar3 == -2) goto LAB_002a5378;
          bVar1 = false;
          if (iVar3 != 1) {
            iVar3 = 0xba;
            goto LAB_002a54a0;
          }
          ERR_put_error(0x10,0xa9,0x6d,"ecp_oct.c",0xb4);
          goto LAB_002a537c;
        }
      }
      else {
        puVar5 = ret->d;
        if ((*puVar5 & 1) == 0) {
          if (bVar1) goto LAB_002a52b8;
LAB_002a5460:
          if ((*puVar5 & 1) == 0) goto LAB_002a52d8;
          bVar2 = true;
        }
        else {
          if (bVar1) goto LAB_002a54b8;
LAB_002a52b8:
          iVar3 = BN_usub(ret,local_8,ret);
          if (iVar3 == 0) goto LAB_002a5378;
          if (0 < ret->top) {
            puVar5 = ret->d;
            goto LAB_002a5460;
          }
LAB_002a52d8:
          bVar2 = false;
        }
        if (bVar2 != bVar1) {
          bVar1 = false;
          ERR_put_error(0x10,0xa9,0x44,"ecp_oct.c",0xc2);
          goto LAB_002a537c;
        }
      }
LAB_002a54b8:
      iVar3 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,r_00,ret,param_5);
      bVar1 = iVar3 != 0;
    }
  }
  else {
    iVar3 = BN_mod_sqr(r,param_3,local_8,param_5);
    if ((iVar3 != 0) && (iVar3 = BN_mod_mul(pBVar4,r,param_3,local_8,param_5), iVar3 != 0))
    goto LAB_002a51e8;
LAB_002a5378:
    bVar1 = false;
  }
LAB_002a537c:
  BN_CTX_end(param_5);
  param_5 = pBVar8;
  if (pBVar8 == (BN_CTX *)0x0) {
    return bVar1;
  }
LAB_002a5388:
  BN_CTX_free(param_5);
  return bVar1;
}


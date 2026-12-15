// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_set_to_infinity 的调用。
// rea decompile_all
// name: ec_GFp_simple_oct2point
// address: 0x2a59a0
// body: available
// range: 0x2a59a0-0x2a5d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a5b2c to 0x191860 EC_POINT_set_to_infinity (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ec_GFp_simple_oct2point
               (EC_GROUP *param_1,EC_POINT *param_2,byte *param_3,long param_4,BN_CTX *param_5)

{
  BIGNUM *a;
  byte bVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  BIGNUM *ret;
  BIGNUM *pBVar7;
  uint uVar8;
  BN_CTX *local_18;
  BIGNUM *local_10;
  
  if (param_4 == 0) {
    ERR_put_error(0x10,0x67,100,"ecp_oct.c",0x152);
    return 0;
  }
  bVar2 = *param_3;
  uVar5 = bVar2 & 1;
  if ((bVar2 & 0xf8) != 0) {
    iVar6 = 0x15b;
LAB_002a5a00:
    ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",iVar6);
    return 0;
  }
  uVar8 = uVar5;
  if ((bVar2 & 0xfa) != 0) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    iVar6 = 0x15f;
    goto LAB_002a5a00;
  }
  bVar1 = bVar2 & 0xfe;
  if ((bVar2 & 0xfe) == 0) {
    if (param_4 == 1) {
      uVar5 = EC_POINT_set_to_infinity(param_1,param_2);
      return uVar5;
    }
    iVar6 = 0x165;
    goto LAB_002a5a00;
  }
  a = (BIGNUM *)(param_1 + 0x68);
  iVar4 = BN_num_bits(a);
  iVar6 = iVar4 + 0xe;
  if (-1 < iVar4 + 7) {
    iVar6 = iVar4 + 7;
  }
  iVar6 = iVar6 >> 3;
  lVar3 = (long)iVar6 * 2;
  if (bVar1 == 2) {
    lVar3 = (long)iVar6;
  }
  if (lVar3 + 1 != param_4) {
    ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",0x172);
    return 0;
  }
  if (param_5 == (BN_CTX *)0x0) {
    local_18 = BN_CTX_new();
    uVar8 = 0;
    if (local_18 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(local_18);
    local_10 = BN_CTX_get(local_18);
    ret = BN_CTX_get(local_18);
    if ((ret == (BIGNUM *)0x0) ||
       (pBVar7 = BN_bin2bn(param_3 + 1,iVar6,local_10), pBVar7 == (BIGNUM *)0x0)) {
      BN_CTX_end(local_18);
      goto LAB_002a5c48;
    }
    param_5 = local_18;
  }
  else {
    BN_CTX_start(param_5);
    local_10 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    if ((ret == (BIGNUM *)0x0) ||
       (pBVar7 = BN_bin2bn(param_3 + 1,iVar6,local_10), pBVar7 == (BIGNUM *)0x0)) {
      BN_CTX_end(param_5);
      return 0;
    }
    local_18 = (BN_CTX *)0x0;
  }
  iVar4 = BN_ucmp(local_10,a);
  if (iVar4 < 0) {
    if (bVar1 == 2) {
      iVar6 = EC_POINT_set_compressed_coordinates_GFp(param_1,param_2,local_10,uVar5,param_5);
      uVar8 = (uint)(iVar6 != 0);
    }
    else {
      uVar8 = 0;
      pBVar7 = BN_bin2bn(param_3 + (long)iVar6 + 1,iVar6,ret);
      if (pBVar7 != (BIGNUM *)0x0) {
        iVar6 = BN_ucmp(ret,a);
        if (iVar6 < 0) {
          if (bVar1 == 6) {
            uVar8 = 0;
            if (0 < ret->top) {
              uVar8 = (uint)*ret->d & 1;
            }
            if (uVar8 != uVar5) {
              iVar6 = 0x196;
              goto LAB_002a5c20;
            }
          }
          iVar6 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,local_10,ret,param_5);
          uVar8 = (uint)(iVar6 != 0);
        }
        else {
          ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",0x191);
        }
      }
    }
  }
  else {
    iVar6 = 0x185;
LAB_002a5c20:
    uVar8 = 0;
    ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",iVar6);
  }
  BN_CTX_end(param_5);
  if (local_18 == (BN_CTX *)0x0) {
    return uVar8;
  }
LAB_002a5c48:
  BN_CTX_free(local_18);
  return uVar8;
}


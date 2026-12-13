// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_set_to_infinity 的调用。
// rea decompile_all
// name: ec_GF2m_simple_oct2point
// address: 0x2a6480
// body: available
// range: 0x2a6480-0x2a687f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a6748 to 0x191860 EC_POINT_set_to_infinity (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ec_GF2m_simple_oct2point
               (EC_GROUP *param_1,EC_POINT *param_2,byte *param_3,long param_4,BN_CTX *param_5)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  int line;
  uint uVar10;
  BN_CTX *local_20;
  BIGNUM *local_18;
  BIGNUM *local_10;
  
  if (param_4 == 0) {
    ERR_put_error(0x10,0xa0,100,"ec2_oct.c",0x135);
    return 0;
  }
  bVar1 = *param_3;
  uVar7 = bVar1 & 1;
  uVar6 = bVar1 & 0xfffffffe;
  if ((bVar1 & 0xf8) != 0) {
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",0x13e);
    return 0;
  }
  if ((bVar1 & 0xfa) == 0) {
    if ((bVar1 & 1) != 0) {
      iVar5 = 0x142;
LAB_002a6520:
      ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",iVar5);
      return 0;
    }
    if ((bVar1 & 0xfe) == 0) {
      if (param_4 == 1) {
        uVar7 = EC_POINT_set_to_infinity(param_1,param_2);
        return uVar7;
      }
      iVar5 = 0x148;
      goto LAB_002a6520;
    }
  }
  iVar3 = EC_GROUP_get_degree(param_1);
  iVar5 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar5 = iVar3 + 7;
  }
  iVar5 = iVar5 >> 3;
  lVar2 = (long)iVar5 * 2;
  if (uVar6 == 2) {
    lVar2 = (long)iVar5;
  }
  if (lVar2 + 1 != param_4) {
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",0x156);
    return 0;
  }
  if (param_5 == (BN_CTX *)0x0) {
    local_20 = BN_CTX_new();
    uVar10 = 0;
    if (local_20 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(local_20);
    local_18 = BN_CTX_get(local_20);
    local_10 = BN_CTX_get(local_20);
    pBVar8 = BN_CTX_get(local_20);
    if ((pBVar8 == (BIGNUM *)0x0) ||
       (pBVar9 = BN_bin2bn(param_3 + 1,iVar5,local_18), pBVar9 == (BIGNUM *)0x0)) {
      BN_CTX_end(local_20);
      goto LAB_002a6718;
    }
    param_5 = local_20;
  }
  else {
    BN_CTX_start(param_5);
    local_18 = BN_CTX_get(param_5);
    local_10 = BN_CTX_get(param_5);
    pBVar8 = BN_CTX_get(param_5);
    if ((pBVar8 == (BIGNUM *)0x0) ||
       (pBVar9 = BN_bin2bn(param_3 + 1,iVar5,local_18), pBVar9 == (BIGNUM *)0x0)) {
      BN_CTX_end(param_5);
      return 0;
    }
    local_20 = (BN_CTX *)0x0;
  }
  iVar4 = BN_num_bits(local_18);
  line = 0x16a;
  if (iVar3 < iVar4) {
LAB_002a66f0:
    uVar10 = 0;
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",line);
  }
  else if (uVar6 == 2) {
    iVar5 = EC_POINT_set_compressed_coordinates_GF2m(param_1,param_2,local_18,uVar7,param_5);
    uVar10 = (uint)(iVar5 != 0);
  }
  else {
    pBVar9 = BN_bin2bn(param_3 + (long)iVar5 + 1,iVar5,local_10);
    if (pBVar9 == (BIGNUM *)0x0) {
LAB_002a6810:
      uVar10 = 0;
    }
    else {
      iVar5 = BN_num_bits(local_10);
      line = 0x176;
      if (iVar3 < iVar5) goto LAB_002a66f0;
      if (uVar6 == 6) {
        iVar5 = (**(code **)(*(long *)param_1 + 0x110))(param_1,pBVar8,local_10,local_18,param_5);
        if (iVar5 == 0) goto LAB_002a6810;
        uVar6 = 0;
        if (0 < pBVar8->top) {
          uVar6 = (uint)*pBVar8->d & 1;
        }
        if (uVar6 != uVar7) {
          line = 0x17d;
          goto LAB_002a66f0;
        }
      }
      iVar5 = EC_POINT_set_affine_coordinates_GF2m(param_1,param_2,local_18,local_10,param_5);
      uVar10 = (uint)(iVar5 != 0);
    }
  }
  BN_CTX_end(param_5);
  if (local_20 == (BN_CTX *)0x0) {
    return uVar10;
  }
LAB_002a6718:
  BN_CTX_free(local_20);
  return uVar10;
}


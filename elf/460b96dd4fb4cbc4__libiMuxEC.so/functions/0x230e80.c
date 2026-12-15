// 功能：功能未能确认；可见对 EC_GROUP_method_of、EC_GROUP_get_curve_name 的调用。
// rea decompile_all
// name: ec_curve_nid_from_params
// address: 0x230e80
// body: available
// range: 0x230e80-0x23114f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ec_curve_nid_from_params(EC_GROUP *param_1,BN_CTX *param_2)

{
  BIGNUM **ppBVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  EC_METHOD *meth;
  size_t __n;
  uchar *__s2;
  void *__s1;
  BIGNUM *pBVar8;
  EC_POINT *pEVar9;
  undefined *puVar10;
  void *pvVar11;
  undefined **ppuVar12;
  long lVar13;
  BIGNUM *local_30 [6];
  
  local_30[1] = (BIGNUM *)0x0;
  local_30[0] = (BIGNUM *)0x0;
  local_30[3] = (BIGNUM *)0x0;
  local_30[2] = (BIGNUM *)0x0;
  local_30[5] = (BIGNUM *)0x0;
  local_30[4] = (BIGNUM *)0x0;
  meth = EC_GROUP_method_of(param_1);
  if (meth == (EC_METHOD *)0x0) {
    return -1;
  }
  iVar2 = EC_GROUP_get_curve_name(param_1);
  iVar3 = EC_METHOD_get_field_type(meth);
  __n = EC_GROUP_get_seed_len(param_1);
  __s2 = EC_GROUP_get0_seed(param_1);
  BN_CTX_start(param_2);
  iVar4 = BN_num_bits((BIGNUM *)(param_1 + 0x10));
  iVar6 = iVar4 + 0xe;
  if (-1 < iVar4 + 7) {
    iVar6 = iVar4 + 7;
  }
  iVar5 = BN_num_bits((BIGNUM *)(param_1 + 0x68));
  iVar4 = iVar5 + 0xe;
  if (-1 < iVar5 + 7) {
    iVar4 = iVar5 + 7;
  }
  iVar5 = iVar4 >> 3;
  if (iVar4 >> 3 < iVar6 >> 3) {
    iVar5 = iVar6 >> 3;
  }
  __s1 = CRYPTO_malloc(iVar5 * 6,"ec_curve.c",0xce2);
  if (__s1 != (void *)0x0) {
    lVar13 = 0;
    do {
      pBVar8 = BN_CTX_get(param_2);
      local_30[lVar13] = pBVar8;
      lVar13 = lVar13 + 1;
      if (pBVar8 == (BIGNUM *)0x0) goto LAB_00230f98;
    } while (lVar13 != 6);
    iVar6 = ec_group_get_curve(param_1,local_30[0],local_30[1],local_30[2],param_2);
    if ((((iVar6 != 0) && (pEVar9 = EC_GROUP_get0_generator(param_1), pEVar9 != (EC_POINT *)0x0)) &&
        (iVar6 = ec_point_get_affine_coordinates(param_1,pEVar9,local_30[3],local_30[4],param_2),
        iVar6 != 0)) && (iVar6 = EC_GROUP_get_order(param_1,local_30[5],param_2), iVar6 != 0)) {
      lVar13 = 0;
      pvVar11 = __s1;
      do {
        ppBVar1 = local_30 + lVar13;
        lVar13 = lVar13 + 1;
        iVar6 = bn_bn2binpad(*ppBVar1,pvVar11,iVar5);
        if (iVar6 < 1) goto LAB_00230f98;
        pvVar11 = (void *)((long)pvVar11 + (long)iVar5);
      } while (lVar13 != 6);
      iVar6 = 0x196;
      iVar4 = 0x14;
      ppuVar12 = (undefined **)&DAT_0033f9f0;
      while( true ) {
        if ((((iVar3 == iVar6) && (puVar10 = ppuVar12[1], *(int *)(puVar10 + 8) == iVar5)) &&
            (iVar6 = *(int *)ppuVar12, iVar2 < 1 || iVar6 == iVar2)) &&
           ((*(int *)(param_1 + 0x30) == 0 ||
            (((*(int *)(param_1 + 0x30) == 1 &&
              (**(int **)(param_1 + 0x28) == *(int *)(puVar10 + 0xc))) &&
             ((**(int **)(param_1 + 0x28) == 0 || (*(int *)(param_1 + 0x38) == 0)))))))) {
          if (((iVar4 == 0 || __n == 0) ||
              (((long)iVar4 == __n && (iVar7 = memcmp(puVar10 + 0x10,__s2,__n), iVar7 == 0)))) &&
             (iVar4 = memcmp(__s1,puVar10 + 0x10 + iVar4,(long)(iVar5 * 6)), iVar4 == 0))
          goto LAB_00230f9c;
        }
        if (ppuVar12 + 4 == &PTR_s_B_163_00340410) break;
        iVar6 = *(int *)ppuVar12[5];
        iVar4 = *(int *)((long)ppuVar12[5] + 4);
        ppuVar12 = ppuVar12 + 4;
      }
      iVar6 = 0;
      goto LAB_00230f9c;
    }
  }
LAB_00230f98:
  iVar6 = -1;
LAB_00230f9c:
  CRYPTO_free(__s1);
  BN_CTX_end(param_2);
  return iVar6;
}


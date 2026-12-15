// 功能：功能未能确认；可见对 X509_get_pubkey、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_001ebba8
// address: 0x1ebba8
// body: available
// range: 0x1ebba8-0x1ebe5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ebba8(long param_1,X509 *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  point_conversion_form_t pVar5;
  EVP_PKEY *pkey;
  EC_GROUP *group;
  EC_METHOD *meth;
  EC_POINT *pEVar6;
  EVP_MD *pEVar7;
  undefined2 *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  char *pcVar13;
  rsa_st *key;
  undefined2 local_8;
  
  pkey = X509_get_pubkey(param_2);
  if (pkey == (EVP_PKEY *)0x0) {
    return 0;
  }
  if (pkey->type != 0x198) {
    EVP_PKEY_free(pkey);
    return 1;
  }
  key = (pkey->pkey).rsa;
  if (key == (rsa_st *)0x0) {
    EVP_PKEY_free(pkey);
    return 0;
  }
  group = EC_KEY_get0_group((EC_KEY *)key);
  if ((group == (EC_GROUP *)0x0) || (meth = EC_GROUP_method_of(group), meth == (EC_METHOD *)0x0))
  goto LAB_001ebcdc;
  iVar4 = EC_METHOD_get_field_type(meth);
  if (iVar4 == 0x196) {
    iVar4 = EC_GROUP_get_curve_name(group);
    iVar4 = tls1_ec_nid2curve_id(iVar4);
    if (iVar4 != 0) {
      bVar2 = true;
      goto LAB_001ebc20;
    }
    bVar2 = true;
    local_8 = 0x1ff;
  }
  else {
    bVar2 = false;
    iVar4 = EC_GROUP_get_curve_name(group);
    iVar4 = tls1_ec_nid2curve_id(iVar4);
    if (iVar4 == 0) {
      local_8 = 0x2ff;
    }
    else {
LAB_001ebc20:
      local_8 = (ushort)(byte)iVar4 << 8;
    }
  }
  pEVar6 = EC_KEY_get0_public_key((EC_KEY *)key);
  if (pEVar6 == (EC_POINT *)0x0) {
LAB_001ebcdc:
    EVP_PKEY_free(pkey);
    return 0;
  }
  pVar5 = EC_KEY_get_conv_form((EC_KEY *)key);
  if (pVar5 == POINT_CONVERSION_COMPRESSED) {
    if (bVar2) {
      EVP_PKEY_free(pkey);
      cVar3 = '\x01';
    }
    else {
      EVP_PKEY_free(pkey);
      cVar3 = '\x02';
    }
  }
  else {
    EVP_PKEY_free(pkey);
    cVar3 = '\0';
  }
  lVar10 = *(long *)(param_1 + 0x130);
  if (*(int *)(param_1 + 0x38) == 0) {
    pcVar13 = *(char **)(lVar10 + 0x128);
    puVar8 = (undefined2 *)0x0;
    if (pcVar13 != (char *)0x0) {
LAB_001ebc6c:
      if (*(long *)(lVar10 + 0x120) == 0) {
        return 0;
      }
      if (*pcVar13 != cVar3) {
        lVar11 = 0;
        do {
          lVar11 = lVar11 + 1;
          if (*(long *)(lVar10 + 0x120) == lVar11) {
            return 0;
          }
        } while (pcVar13[lVar11] != cVar3);
      }
      if (puVar8 != (undefined2 *)0x0) goto LAB_001ebd50;
    }
    iVar4 = 1;
  }
  else {
    pcVar13 = *(char **)(lVar10 + 0x128);
    puVar8 = &local_8;
    if (pcVar13 != (char *)0x0) goto LAB_001ebc6c;
LAB_001ebd50:
    iVar4 = FUN_001eb848(param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  if ((param_3 == 0) ||
     (lVar10 = *(long *)(param_1 + 0x100), (*(uint *)(lVar10 + 0x6c) & 0x30000) == 0)) {
    return iVar4;
  }
  if ((char)local_8 == '\0') {
    if (local_8._1_1_ == '\x17') {
      iVar12 = 0x31a;
    }
    else {
      iVar12 = 0x31b;
      if (local_8._1_1_ != '\x18') {
        return 0;
      }
    }
    if (*(long *)(lVar10 + 0x278) != 0) {
      if (iVar12 != *(int *)(*(long *)(lVar10 + 0x270) + 8)) {
        lVar11 = 0;
        piVar9 = (int *)(*(long *)(lVar10 + 0x270) + 0x18);
        do {
          lVar11 = lVar11 + 1;
          if (lVar11 == *(long *)(lVar10 + 0x278)) {
            return 0;
          }
          iVar1 = *piVar9;
          piVar9 = piVar9 + 4;
        } while (iVar1 != iVar12);
      }
      if (param_3 != 2) {
        return iVar4;
      }
      if (iVar12 == 0x31a) {
        pEVar7 = EVP_sha256();
        *(EVP_MD **)(lVar10 + 0x198) = pEVar7;
        return iVar4;
      }
      pEVar7 = EVP_sha384();
      *(EVP_MD **)(lVar10 + 0x198) = pEVar7;
      return iVar4;
    }
  }
  return 0;
}


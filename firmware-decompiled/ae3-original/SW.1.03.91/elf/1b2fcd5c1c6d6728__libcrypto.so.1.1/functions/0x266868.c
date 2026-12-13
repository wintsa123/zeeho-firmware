// 功能：功能未能确认；可见对 BN_dup、RAND_priv_bytes 的调用。
// rea decompile_all
// name: SRP_VBASE_get1_by_user
// address: 0x266868
// body: available
// range: 0x266868-0x266a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long SRP_VBASE_get1_by_user(long param_1,char *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  EVP_MD *type;
  size_t sVar7;
  char *__s;
  EVP_MD_CTX *ctx;
  uchar auStack_30 [24];
  uchar auStack_18 [24];
  
  if (param_1 == 0) {
    return 0;
  }
  puVar3 = (undefined8 *)FUN_002660c8();
  if (puVar3 != (undefined8 *)0x0) {
    lVar4 = FUN_00265df4();
    if (lVar4 == 0) {
      return 0;
    }
    uVar1 = puVar3[4];
    *(undefined8 *)(lVar4 + 0x18) = puVar3[3];
    *(undefined8 *)(lVar4 + 0x20) = uVar1;
    iVar2 = FUN_00266054(lVar4,*puVar3,puVar3[5]);
    if (iVar2 != 0) {
      pBVar5 = BN_dup((BIGNUM *)puVar3[1]);
      pBVar6 = BN_dup((BIGNUM *)puVar3[2]);
      *(BIGNUM **)(lVar4 + 8) = pBVar5;
      *(BIGNUM **)(lVar4 + 0x10) = pBVar6;
      if ((pBVar5 != (BIGNUM *)0x0) && (pBVar6 != (BIGNUM *)0x0)) {
        return lVar4;
      }
    }
    goto LAB_002668c0;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  lVar4 = FUN_00265df4();
  if (lVar4 == 0) {
    return 0;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(lVar4 + 0x20) = uVar1;
  iVar2 = FUN_00266054(lVar4,param_2,0);
  if (iVar2 == 0) {
LAB_00266940:
    ctx = (EVP_MD_CTX *)0x0;
  }
  else {
    iVar2 = RAND_priv_bytes(auStack_30,0x14);
    if ((iVar2 < 1) || (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx == (EVP_MD_CTX *)0x0))
    goto LAB_00266940;
    type = EVP_sha1();
    iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (iVar2 != 0) {
      __s = *(char **)(param_1 + 0x10);
      sVar7 = strlen(__s);
      iVar2 = EVP_DigestUpdate(ctx,__s,sVar7);
      if (iVar2 != 0) {
        sVar7 = strlen(param_2);
        iVar2 = EVP_DigestUpdate(ctx,param_2,sVar7);
        if (iVar2 != 0) {
          iVar2 = EVP_DigestFinal_ex(ctx,auStack_18,(uint *)0x0);
          if (iVar2 != 0) {
            EVP_MD_CTX_free(ctx);
            pBVar5 = BN_bin2bn(auStack_18,0x14,(BIGNUM *)0x0);
            pBVar6 = BN_bin2bn(auStack_30,0x14,(BIGNUM *)0x0);
            *(BIGNUM **)(lVar4 + 8) = pBVar5;
            *(BIGNUM **)(lVar4 + 0x10) = pBVar6;
            if ((pBVar5 != (BIGNUM *)0x0) && (pBVar6 != (BIGNUM *)0x0)) {
              return lVar4;
            }
            goto LAB_00266940;
          }
        }
      }
    }
  }
  EVP_MD_CTX_free(ctx);
LAB_002668c0:
  SRP_user_pwd_free(lVar4);
  return 0;
}


// 功能：功能未能确认；可见对 sk_num、CRYPTO_malloc 的调用。
// rea decompile_all
// name: SRP_VBASE_get1_by_user
// address: 0x2817e0
// body: available
// range: 0x2817e0-0x281a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * SRP_VBASE_get1_by_user(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  EVP_MD *type;
  size_t sVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  char *pcVar10;
  undefined8 uVar11;
  uchar auStack_60 [24];
  uchar auStack_48 [24];
  EVP_MD_CTX EStack_30;
  
  if (param_1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  iVar3 = 0;
  do {
    iVar2 = sk_num((_STACK *)*param_1);
    if (iVar2 <= iVar3) {
      if (param_1[2] == 0) {
        return (undefined8 *)0x0;
      }
      if (param_1[3] == 0) {
        return (undefined8 *)0x0;
      }
      if (param_1[4] == 0) {
        return (undefined8 *)0x0;
      }
      puVar5 = CRYPTO_malloc(0x30,"srp_vfy.c",0xcf);
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar5[1] = 0;
      *puVar5 = 0;
      uVar1 = param_1[3];
      uVar11 = param_1[4];
      puVar5[2] = 0;
      puVar5[3] = uVar1;
      puVar5[4] = uVar11;
      puVar5[5] = 0;
      if (param_2 != (char *)0x0) {
        pcVar6 = BUF_strdup(param_2);
        *puVar5 = pcVar6;
        if (pcVar6 == (char *)0x0) goto LAB_00281a08;
      }
      iVar3 = RAND_bytes(auStack_60,0x14);
      if (0 < iVar3) {
        EVP_MD_CTX_init(&EStack_30);
        type = EVP_sha1();
        EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
        pcVar6 = (char *)param_1[2];
        sVar7 = strlen(pcVar6);
        EVP_DigestUpdate(&EStack_30,pcVar6,sVar7);
        sVar7 = strlen(param_2);
        EVP_DigestUpdate(&EStack_30,param_2,sVar7);
        EVP_DigestFinal_ex(&EStack_30,auStack_48,(uint *)0x0);
        EVP_MD_CTX_cleanup(&EStack_30);
        pBVar8 = BN_bin2bn(auStack_48,0x14,(BIGNUM *)0x0);
        pBVar9 = BN_bin2bn(auStack_60,0x14,(BIGNUM *)0x0);
        puVar5[1] = pBVar8;
        puVar5[2] = pBVar9;
        if (pBVar8 != (BIGNUM *)0x0 && pBVar9 != (BIGNUM *)0x0) {
          return puVar5;
        }
      }
      goto LAB_00281a08;
    }
    puVar4 = sk_value((_STACK *)*param_1,iVar3);
    iVar2 = strcmp((char *)*puVar4,param_2);
    iVar3 = iVar3 + 1;
  } while (iVar2 != 0);
  puVar5 = CRYPTO_malloc(0x30,"srp_vfy.c",0xcf);
  if (puVar5 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  pcVar10 = (char *)*puVar4;
  uVar11 = puVar4[3];
  puVar5[4] = 0;
  puVar5[5] = 0;
  uVar1 = puVar4[4];
  pcVar6 = (char *)puVar4[5];
  puVar5[3] = uVar11;
  puVar5[4] = uVar1;
  if (pcVar10 != (char *)0x0) {
    pcVar10 = BUF_strdup(pcVar10);
    *puVar5 = pcVar10;
    if (pcVar10 == (char *)0x0) goto LAB_00281a08;
  }
  if (pcVar6 != (char *)0x0) {
    pcVar6 = BUF_strdup(pcVar6);
    puVar5[5] = pcVar6;
    if (pcVar6 == (char *)0x0) goto LAB_00281a08;
  }
  pBVar8 = BN_dup((BIGNUM *)puVar4[1]);
  pBVar9 = BN_dup((BIGNUM *)puVar4[2]);
  puVar5[1] = pBVar8;
  puVar5[2] = pBVar9;
  if (pBVar9 != (BIGNUM *)0x0 && pBVar8 != (BIGNUM *)0x0) {
    return puVar5;
  }
LAB_00281a08:
  SRP_user_pwd_free(puVar5);
  return (undefined8 *)0x0;
}


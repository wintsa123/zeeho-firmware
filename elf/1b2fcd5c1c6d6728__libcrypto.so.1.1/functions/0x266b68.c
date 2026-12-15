// 功能：功能未能确认；可见对 BN_bin2bn、SRP_get_default_gN 的调用。
// rea decompile_all
// name: SRP_create_verifier
// address: 0x266b68
// body: available
// range: 0x266b68-0x266dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
SRP_create_verifier(long param_1,long param_2,long *param_3,undefined8 *param_4,long param_5,
                   undefined8 param_6)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  void *pvVar4;
  undefined8 *puVar5;
  BIGNUM *a;
  BIGNUM *a_00;
  undefined *puVar6;
  void *pvVar7;
  BIGNUM *pBVar8;
  undefined *local_13a8;
  BIGNUM *local_13a0;
  BIGNUM *local_1398;
  uchar auStack_1390 [2504];
  uchar auStack_9c8 [2504];
  
  local_13a0 = (BIGNUM *)0x0;
  local_1398 = (BIGNUM *)0x0;
  if ((param_1 == 0 || param_2 == 0) || (param_3 == (long *)0x0 || param_4 == (undefined8 *)0x0)) {
LAB_00266ba4:
    a = (BIGNUM *)0x0;
    a_00 = (BIGNUM *)0x0;
LAB_00266bb0:
    iVar1 = 0;
    pvVar7 = (void *)0x0;
  }
  else {
    if (param_5 != 0) {
      iVar1 = FUN_00266134(auStack_1390);
      if (iVar1 < 1) goto LAB_00266ba4;
      a_00 = BN_bin2bn(auStack_1390,iVar1,(BIGNUM *)0x0);
      iVar1 = FUN_00266134(auStack_1390,param_6);
      if (0 < iVar1) {
        pBVar3 = BN_bin2bn(auStack_1390,iVar1,(BIGNUM *)0x0);
        local_13a8 = &DAT_002cb2b8;
        a = pBVar3;
        pBVar8 = a_00;
        goto LAB_00266c44;
      }
      a = (BIGNUM *)0x0;
      goto LAB_00266bb0;
    }
    puVar5 = (undefined8 *)SRP_get_default_gN(param_6,0);
    if (puVar5 == (undefined8 *)0x0) goto LAB_00266ba4;
    pBVar3 = (BIGNUM *)puVar5[1];
    pBVar8 = (BIGNUM *)puVar5[2];
    a = (BIGNUM *)0x0;
    local_13a8 = (undefined *)*puVar5;
    a_00 = (BIGNUM *)0x0;
LAB_00266c44:
    if (*param_3 == 0) {
      iVar1 = RAND_bytes(auStack_9c8,0x14);
      if (iVar1 < 1) {
        pvVar7 = (void *)0x0;
        iVar1 = 0;
        puVar6 = (undefined *)0x0;
        goto LAB_00266d3c;
      }
      iVar1 = 0x14;
    }
    else {
      iVar1 = FUN_00266134(auStack_9c8,*param_3);
      if (iVar1 < 1) goto LAB_00266bb0;
    }
    local_13a0 = BN_bin2bn(auStack_9c8,iVar1,(BIGNUM *)0x0);
    iVar1 = SRP_create_verifier_BN(param_1,param_2,&local_13a0,&local_1398,pBVar8,pBVar3);
    if (iVar1 == 0) goto LAB_00266bb0;
    BN_bn2bin(local_1398,auStack_1390);
    iVar1 = BN_num_bits(local_1398);
    iVar1 = (iVar1 + 7) / 8 << 1;
    pvVar7 = CRYPTO_malloc(iVar1,"crypto/srp/srp_vfy.c",0x278);
    if (pvVar7 != (void *)0x0) {
      iVar2 = BN_num_bits(local_1398);
      FUN_00265eb4(pvVar7,auStack_1390,(iVar2 + 7) / 8);
      if (*param_3 == 0) {
        pvVar4 = CRYPTO_malloc(0x28,"crypto/srp/srp_vfy.c",0x27f);
        puVar6 = (undefined *)0x0;
        if (pvVar4 == (void *)0x0) goto LAB_00266d3c;
        FUN_00265eb4(pvVar4,auStack_9c8,0x14);
        *param_3 = (long)pvVar4;
      }
      *param_4 = pvVar7;
      pvVar7 = (void *)0x0;
      puVar6 = local_13a8;
      goto LAB_00266d3c;
    }
  }
  puVar6 = (undefined *)0x0;
LAB_00266d3c:
  BN_free(a_00);
  BN_free(a);
  CRYPTO_clear_free(pvVar7,(long)iVar1,"crypto/srp/srp_vfy.c",0x28d);
  BN_clear_free(local_13a0);
  BN_clear_free(local_1398);
  return puVar6;
}


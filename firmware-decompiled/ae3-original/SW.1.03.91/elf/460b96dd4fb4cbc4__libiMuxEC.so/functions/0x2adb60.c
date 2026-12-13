// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: FUN_002adb60
// address: 0x2adb60
// body: available
// range: 0x2adb60-0x2ade67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002adb60(uchar *param_1,int param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  BN_MONT_CTX *m_ctx;
  int line;
  code *pcVar4;
  ulong uVar5;
  BIGNUM BStack_48;
  BIGNUM BStack_30;
  BIGNUM BStack_18;
  
  if (((*(long *)(param_4 + 0x18) == 0) || (*(BIGNUM **)(param_4 + 0x20) == (BIGNUM *)0x0)) ||
     (*(long *)(param_4 + 0x28) == 0)) {
    ERR_put_error(10,0x71,0x65,"dsa_ossl.c",0x175);
    return 0xffffffff;
  }
  uVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x20));
  if ((uVar1 & 0xffffffbf) != 0xa0 && uVar1 != 0x100) {
    line = 0x17c;
    iVar2 = 0x66;
LAB_002add68:
    ERR_put_error(10,0x71,iVar2,"dsa_ossl.c",line);
    return 0xffffffff;
  }
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x18));
  if (10000 < iVar2) {
    line = 0x181;
    iVar2 = 0x67;
    goto LAB_002add68;
  }
  BN_init(&BStack_48);
  BN_init(&BStack_30);
  BN_init(&BStack_18);
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    uVar5 = 0xffffffff;
    ERR_put_error(10,0x71,3,"dsa_ossl.c",0x1c4);
    goto LAB_002adc24;
  }
  pBVar3 = (BIGNUM *)*param_3;
  if ((((pBVar3->top == 0) || (pBVar3->neg != 0)) ||
      ((iVar2 = BN_ucmp(pBVar3,*(BIGNUM **)(param_4 + 0x20)), -1 < iVar2 ||
       ((pBVar3 = (BIGNUM *)param_3[1], pBVar3->top == 0 || (pBVar3->neg != 0)))))) ||
     (iVar2 = BN_ucmp(pBVar3,*(BIGNUM **)(param_4 + 0x20)), -1 < iVar2)) {
    uVar5 = 0;
  }
  else {
    pBVar3 = BN_mod_inverse(&BStack_30,(BIGNUM *)param_3[1],*(BIGNUM **)(param_4 + 0x20),ctx);
    if (pBVar3 != (BIGNUM *)0x0) {
      iVar2 = (int)uVar1 >> 3;
      if (param_2 < (int)uVar1 >> 3) {
        iVar2 = param_2;
      }
      pBVar3 = BN_bin2bn(param_1,iVar2,&BStack_48);
      if (((pBVar3 != (BIGNUM *)0x0) &&
          (iVar2 = BN_mod_mul(&BStack_48,&BStack_48,&BStack_30,*(BIGNUM **)(param_4 + 0x20),ctx),
          iVar2 != 0)) &&
         (iVar2 = BN_mod_mul(&BStack_30,(BIGNUM *)*param_3,&BStack_30,*(BIGNUM **)(param_4 + 0x20),
                             ctx), iVar2 != 0)) {
        if ((*(uint *)(param_4 + 0x50) & 1) == 0) {
          m_ctx = (BN_MONT_CTX *)0x0;
        }
        else {
          m_ctx = BN_MONT_CTX_set_locked
                            ((BN_MONT_CTX **)(param_4 + 0x58),8,*(BIGNUM **)(param_4 + 0x18),ctx);
          if (m_ctx == (BN_MONT_CTX *)0x0) goto LAB_002adce8;
        }
        pcVar4 = *(code **)(*(long *)(param_4 + 0x78) + 0x20);
        if (pcVar4 == (code *)0x0) {
          iVar2 = BN_mod_exp2_mont(&BStack_18,*(BIGNUM **)(param_4 + 0x28),&BStack_48,
                                   *(BIGNUM **)(param_4 + 0x30),&BStack_30,
                                   *(BIGNUM **)(param_4 + 0x18),ctx,m_ctx);
        }
        else {
          iVar2 = (*pcVar4)(param_4,&BStack_18,*(BIGNUM **)(param_4 + 0x28),&BStack_48,
                            *(BIGNUM **)(param_4 + 0x30),&BStack_30,*(BIGNUM **)(param_4 + 0x18),ctx
                            ,m_ctx);
        }
        if ((iVar2 != 0) &&
           (iVar2 = BN_div((BIGNUM *)0x0,&BStack_48,&BStack_18,*(BIGNUM **)(param_4 + 0x20),ctx),
           iVar2 != 0)) {
          iVar2 = BN_ucmp(&BStack_48,(BIGNUM *)*param_3);
          uVar5 = (ulong)(iVar2 == 0);
          goto LAB_002adc1c;
        }
      }
    }
LAB_002adce8:
    uVar5 = 0xffffffff;
    ERR_put_error(10,0x71,3,"dsa_ossl.c",0x1c4);
  }
LAB_002adc1c:
  BN_CTX_free(ctx);
LAB_002adc24:
  BN_free(&BStack_48);
  BN_free(&BStack_30);
  BN_free(&BStack_18);
  return uVar5;
}


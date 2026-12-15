// 功能：功能未能确认；可见对 BN_CTX_new、RAND_bytes 的调用。
// rea decompile_all
// name: SRP_create_verifier_BN
// address: 0x281a48
// body: available
// range: 0x281a48-0x281ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
SRP_create_verifier_BN
          (long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,BIGNUM *param_5,
          BIGNUM *param_6)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *pBVar2;
  undefined8 uVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *p;
  uchar auStack_9c8 [2504];
  
  ctx = BN_CTX_new();
  if (param_1 == 0 || param_2 == 0) {
    pBVar5 = (BIGNUM *)*param_3;
    pBVar2 = (BIGNUM *)0x0;
    p = (BIGNUM *)0x0;
  }
  else {
    pBVar4 = (BIGNUM *)*param_3;
    pBVar5 = pBVar4;
    if (param_3 == (undefined8 *)0x0 || param_4 == (undefined8 *)0x0) {
      p = (BIGNUM *)0x0;
      pBVar2 = (BIGNUM *)0x0;
    }
    else {
      p = (BIGNUM *)0x0;
      pBVar2 = (BIGNUM *)0x0;
      if ((param_5 != (BIGNUM *)0x0 && param_6 != (BIGNUM *)0x0) && ctx != (BN_CTX *)0x0) {
        if (pBVar4 == (BIGNUM *)0x0) {
          iVar1 = RAND_bytes(auStack_9c8,0x14);
          if (iVar1 < 1) {
            pBVar5 = (BIGNUM *)*param_3;
            p = (BIGNUM *)0x0;
            pBVar2 = pBVar4;
            goto LAB_00281ab4;
          }
          pBVar4 = BN_bin2bn(auStack_9c8,0x14,(BIGNUM *)0x0);
        }
        p = (BIGNUM *)SRP_Calc_x(pBVar4,param_1,param_2);
        pBVar2 = BN_new();
        *param_4 = pBVar2;
        if (pBVar2 != (BIGNUM *)0x0) {
          iVar1 = BN_mod_exp(pBVar2,param_6,p,param_5,ctx);
          if (iVar1 != 0) {
            *param_3 = pBVar4;
            uVar3 = 1;
            goto LAB_00281ac4;
          }
          BN_clear_free((BIGNUM *)*param_4);
        }
        pBVar5 = (BIGNUM *)*param_3;
        pBVar2 = pBVar4;
      }
    }
  }
LAB_00281ab4:
  uVar3 = 0;
  if (pBVar2 != pBVar5) {
    BN_clear_free(pBVar2);
  }
LAB_00281ac4:
  BN_clear_free(p);
  BN_CTX_free(ctx);
  return uVar3;
}


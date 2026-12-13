// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_0029c934
// address: 0x29c934
// body: available
// range: 0x29c934-0x29c937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0029c934(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *r;
  undefined8 uVar4;
  
  BN_CTX_start(param_5);
  pBVar3 = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  if (param_1 == (BIGNUM *)0x0) {
    param_1 = BN_CTX_get(param_5);
  }
  if (param_2 == (BIGNUM *)0x0) {
    param_2 = BN_CTX_get(param_5);
  }
  if ((pBVar3 != (BIGNUM *)0x0 && r != (BIGNUM *)0x0) &&
     (param_1 != (BIGNUM *)0x0 && param_2 != (BIGNUM *)0x0)) {
    iVar1 = BN_ucmp(param_3,param_4);
    if (iVar1 < 0) {
      BN_set_word(param_1,0);
      pBVar3 = BN_copy(param_2,param_3);
      if (pBVar3 == (BIGNUM *)0x0) {
        BN_CTX_end(param_5);
        return 0;
      }
      BN_CTX_end(param_5);
      return 1;
    }
    iVar2 = BN_num_bits(param_3);
    iVar1 = *(int *)&param_4[2].d * 2;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar2 = iVar1;
    if (*(int *)((long)&param_4[2].d + 4) != iVar1) {
      iVar2 = BN_reciprocal(param_4 + 1,param_4,iVar1,param_5);
      *(int *)((long)&param_4[2].d + 4) = iVar2;
    }
    if ((((iVar2 != -1) && (iVar2 = BN_rshift(pBVar3,param_3,*(int *)&param_4[2].d), iVar2 != 0)) &&
        (iVar2 = BN_mul(r,pBVar3,param_4 + 1,param_5), iVar2 != 0)) &&
       (iVar1 = BN_rshift(param_1,r,iVar1 - *(int *)&param_4[2].d), iVar1 != 0)) {
      param_1->neg = 0;
      iVar1 = BN_mul(r,param_4,param_1,param_5);
      if ((iVar1 != 0) && (iVar1 = BN_usub(param_2,param_3,r), iVar1 != 0)) {
        iVar1 = 4;
        param_2->neg = 0;
        do {
          iVar2 = BN_ucmp(param_2,param_4);
          if (iVar2 < 0) {
            if (param_2->top == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = param_3->neg;
            }
            param_2->neg = iVar1;
            uVar4 = 1;
            param_1->neg = param_3->neg ^ param_4->neg;
            goto LAB_0029c9a4;
          }
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            uVar4 = 0;
            ERR_put_error(3,0x82,0x65,"bn_recp.c",0xce);
            goto LAB_0029c9a4;
          }
          iVar2 = BN_usub(param_2,param_2,param_4);
        } while ((iVar2 != 0) && (iVar2 = BN_add_word(param_1,1), iVar2 != 0));
      }
    }
  }
  uVar4 = 0;
LAB_0029c9a4:
  BN_CTX_end(param_5);
  return uVar4;
}


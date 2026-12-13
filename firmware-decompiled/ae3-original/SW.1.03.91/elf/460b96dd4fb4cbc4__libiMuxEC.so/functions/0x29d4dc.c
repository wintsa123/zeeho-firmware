// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_0029d4dc
// address: 0x29d4dc
// body: available
// range: 0x29d4dc-0x29d4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029d4dc(uint *param_1,BIGNUM *param_2,BN_CTX *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  BIGNUM *ret;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  undefined8 uVar6;
  int iStack_20;
  undefined4 uStack_1c;
  BIGNUM BStack_18;
  
  if (param_2->top == 0) {
    return 0;
  }
  BN_CTX_start(param_3);
  ret = BN_CTX_get(param_3);
  if (ret != (BIGNUM *)0x0) {
    pBVar4 = BN_copy((BIGNUM *)(param_1 + 8),param_2);
    if (pBVar4 != (BIGNUM *)0x0) {
      if (((uint)param_2->flags >> 2 & 1) != 0) {
        param_1[0xd] = param_1[0xd] | 4;
      }
      param_1[0xc] = 0;
      BN_init(&BStack_18);
      BStack_18.d = (ulong *)&iStack_20;
      BStack_18.dmax = 2;
      BStack_18.neg = 0;
      if (((uint)param_2->flags >> 2 & 1) != 0) {
        BStack_18.flags = BStack_18.flags | 4;
      }
      iVar2 = BN_num_bits(param_2);
      uVar3 = iVar2 + 0x3e;
      if (-1 < (int)(iVar2 + 0x1fU)) {
        uVar3 = iVar2 + 0x1fU;
      }
      pBVar4 = (BIGNUM *)(param_1 + 2);
      *param_1 = uVar3 & 0xffffffe0;
      BN_set_word(pBVar4,0);
      iVar2 = BN_set_bit(pBVar4,0x20);
      if (iVar2 != 0) {
        iStack_20 = (int)*param_2->d;
        uStack_1c = 0;
        BStack_18.top = (int)(iStack_20 != 0);
        pBVar5 = BN_mod_inverse(ret,pBVar4,&BStack_18,param_3);
        if ((pBVar5 != (BIGNUM *)0x0) && (iVar2 = BN_lshift(ret,ret,0x20), iVar2 != 0)) {
          if (ret->top == 0) {
            iVar2 = BN_set_word(ret,0xffffffff);
          }
          else {
            iVar2 = BN_sub_word(ret,1);
          }
          if ((iVar2 != 0) && (iVar2 = BN_div(ret,(BIGNUM *)0x0,ret,&BStack_18,param_3), iVar2 != 0)
             ) {
            uVar3 = 0;
            if (0 < ret->top) {
              uVar3 = (uint)*ret->d;
            }
            param_1[0x14] = uVar3;
            param_1[0x15] = 0;
            BN_set_word(pBVar4,0);
            iVar2 = BN_set_bit(pBVar4,*param_1 << 1);
            if ((iVar2 != 0) &&
               (iVar2 = BN_div((BIGNUM *)0x0,pBVar4,pBVar4,(BIGNUM *)(param_1 + 8),param_3),
               iVar2 != 0)) {
              uVar3 = param_1[4];
              uVar1 = param_1[10];
              if ((int)uVar3 < (int)uVar1) {
                memset((void *)(*(long *)(param_1 + 2) + (long)(int)uVar3 * 4),0,
                       ((ulong)((uVar1 - 1) - uVar3) + 1) * 4);
              }
              param_1[4] = uVar1;
              uVar6 = 1;
              goto LAB_0029d6a4;
            }
            goto LAB_0029d6a0;
          }
        }
      }
      uVar6 = 0;
      goto LAB_0029d6a4;
    }
  }
LAB_0029d6a0:
  uVar6 = 0;
LAB_0029d6a4:
  BN_CTX_end(param_3);
  return uVar6;
}


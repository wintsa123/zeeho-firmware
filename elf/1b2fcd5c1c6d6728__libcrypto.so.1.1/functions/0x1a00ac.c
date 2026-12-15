// 功能：功能未能确认；可见对 BN_num_bits、BN_abs_is_word 的调用。
// rea decompile_all
// name: FUN_001a00ac
// address: 0x1a00ac
// body: available
// range: 0x1a00ac-0x1a03b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a00ac(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BIGNUM *a;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  int iVar7;
  uint uVar8;
  BIGNUM **ppBVar9;
  bool bVar10;
  BN_RECP_CTX BStack_140;
  BIGNUM *local_100 [32];
  
  iVar1 = BN_num_bits(param_3);
  if (iVar1 == 0) {
    iVar1 = BN_abs_is_word(param_4,1);
    if (iVar1 == 0) {
      iVar1 = BN_set_word(param_1,1);
      return iVar1;
    }
    BN_set_word(param_1,0);
    return 1;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  pBVar5 = BN_CTX_get(param_5);
  local_100[0] = pBVar5;
  if (pBVar5 != (BIGNUM *)0x0) {
    FUN_001aa904(&BStack_140);
    if (param_4->neg == 0) {
      pBVar6 = param_4;
    }
    else {
      pBVar6 = BN_copy(a,param_4);
      if (pBVar6 == (BIGNUM *)0x0) goto LAB_001a016c;
      a->neg = 0;
      pBVar6 = a;
    }
    iVar2 = BN_RECP_CTX_set(&BStack_140,pBVar6,param_5);
    if ((0 < iVar2) && (iVar2 = BN_nnmod(pBVar5,param_2,param_4,param_5), iVar2 != 0)) {
      iVar2 = BN_is_zero(pBVar5);
      if (iVar2 == 0) {
        if (iVar1 < 0x2a0) {
          if (0xef < iVar1) {
            iVar2 = 5;
            goto LAB_001a0228;
          }
          if (0x4f < iVar1) {
            iVar2 = 4;
            goto LAB_001a0228;
          }
          if (0x17 < iVar1) {
            iVar2 = 3;
            goto LAB_001a0228;
          }
          iVar2 = 1;
        }
        else {
          iVar2 = 6;
LAB_001a0228:
          iVar3 = BN_mod_mul_reciprocal(a,pBVar5,pBVar5,&BStack_140,param_5);
          if (iVar3 == 0) goto LAB_001a016c;
          ppBVar9 = local_100 + 1;
          do {
            pBVar5 = BN_CTX_get(param_5);
            *ppBVar9 = pBVar5;
            if ((pBVar5 == (BIGNUM *)0x0) ||
               (iVar3 = BN_mod_mul_reciprocal(pBVar5,ppBVar9[-1],a,&BStack_140,param_5), iVar3 == 0)
               ) goto LAB_001a016c;
            ppBVar9 = ppBVar9 + 1;
          } while (local_100 + (ulong)((1 << (ulong)(iVar2 - 1U & 0x1f)) - 2) + 2 != ppBVar9);
        }
        iVar3 = BN_set_word(param_1,1);
        if (iVar3 == 0) goto LAB_001a016c;
        iVar1 = iVar1 + -1;
        bVar10 = true;
        while( true ) {
          while (iVar3 = BN_is_bit_set(param_3,iVar1), iVar3 != 0) {
            uVar8 = 1;
            iVar7 = 0;
            for (iVar3 = 1; (iVar3 != iVar2 && (-1 < iVar1 - iVar3)); iVar3 = iVar3 + 1) {
              iVar4 = BN_is_bit_set(param_3,iVar1 - iVar3);
              if (iVar4 != 0) {
                uVar8 = uVar8 << (ulong)(iVar3 - iVar7 & 0x1f) | 1;
                iVar7 = iVar3;
              }
            }
            iVar3 = 0;
            if (!bVar10) {
              do {
                iVar4 = BN_mod_mul_reciprocal(param_1,param_1,param_1,&BStack_140,param_5);
                if (iVar4 == 0) goto LAB_001a016c;
                iVar3 = iVar3 + 1;
              } while (iVar3 <= iVar7);
            }
            iVar3 = BN_mod_mul_reciprocal
                              (param_1,param_1,local_100[(int)uVar8 >> 1],&BStack_140,param_5);
            if (iVar3 == 0) goto LAB_001a016c;
            iVar1 = iVar1 - (iVar7 + 1);
            if (iVar1 < 0) goto LAB_001a01f0;
            bVar10 = false;
          }
          if ((!bVar10) &&
             (iVar3 = BN_mod_mul_reciprocal(param_1,param_1,param_1,&BStack_140,param_5), iVar3 == 0
             )) goto LAB_001a016c;
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
        }
      }
      else {
        BN_set_word(param_1,0);
      }
LAB_001a01f0:
      iVar1 = 1;
      goto LAB_001a0170;
    }
  }
LAB_001a016c:
  iVar1 = 0;
LAB_001a0170:
  BN_CTX_end(param_5);
  BN_RECP_CTX_free(&BStack_140);
  return iVar1;
}


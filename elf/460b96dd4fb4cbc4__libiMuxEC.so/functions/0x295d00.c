// 功能：功能未能确认；可见对 BN_num_bits、BN_set_word 的调用。
// rea decompile_all
// name: FUN_00295d00
// address: 0x295d00
// body: available
// range: 0x295d00-0x29609f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00295d00(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *a;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM **ppBVar8;
  bool bVar9;
  uint uVar10;
  int local_14c;
  BN_RECP_CTX BStack_140;
  BIGNUM *local_100 [32];
  
  local_14c = BN_num_bits(param_3);
  if (local_14c == 0) {
    if ((param_4->top == 1) && ((int)*param_4->d == 1)) {
      BN_set_word(param_1,0);
      iVar1 = 1;
    }
    else {
      iVar1 = BN_set_word(param_1,1);
    }
    return iVar1;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  pBVar6 = BN_CTX_get(param_5);
  local_100[0] = pBVar6;
  if (pBVar6 != (BIGNUM *)0x0 && a != (BIGNUM *)0x0) {
    BN_RECP_CTX_init(&BStack_140);
    if (param_4->neg == 0) {
      iVar1 = BN_RECP_CTX_set(&BStack_140,param_4,param_5);
    }
    else {
      pBVar7 = BN_copy(a,param_4);
      if (pBVar7 == (BIGNUM *)0x0) goto LAB_00295db8;
      a->neg = 0;
      iVar1 = BN_RECP_CTX_set(&BStack_140,a,param_5);
    }
    if ((0 < iVar1) && (iVar1 = BN_nnmod(pBVar6,param_2,param_4,param_5), iVar1 != 0)) {
      if (pBVar6->top == 0) {
        iVar1 = 1;
        BN_set_word(param_1,0);
        goto LAB_00295dbc;
      }
      if (local_14c < 0x2a0) {
        if (0xef < local_14c) {
          iVar4 = 0x10;
          iVar1 = 5;
          goto LAB_00295e78;
        }
        if (0x4f < local_14c) {
          iVar4 = 8;
          iVar1 = 4;
          goto LAB_00295e78;
        }
        if (0x17 < local_14c) {
          iVar4 = 4;
          iVar1 = 3;
          goto LAB_00295e78;
        }
        iVar1 = 1;
      }
      else {
        iVar4 = 0x20;
        iVar1 = 6;
LAB_00295e78:
        iVar2 = BN_mod_mul_reciprocal(a,pBVar6,pBVar6,&BStack_140,param_5);
        if (iVar2 == 0) goto LAB_00295db8;
        ppBVar8 = local_100;
        iVar2 = 1;
        do {
          ppBVar8 = ppBVar8 + 1;
          pBVar6 = BN_CTX_get(param_5);
          *ppBVar8 = pBVar6;
          iVar2 = iVar2 + 1;
          if (pBVar6 == (BIGNUM *)0x0) goto LAB_00295db8;
          iVar3 = BN_mod_mul_reciprocal(pBVar6,ppBVar8[-1],a,&BStack_140,param_5);
          if (iVar3 == 0) goto LAB_00295db8;
        } while (iVar2 < iVar4);
      }
      iVar4 = BN_set_word(param_1,1);
      if (iVar4 != 0) {
        local_14c = local_14c + -1;
        bVar9 = true;
        while( true ) {
          while (iVar4 = BN_is_bit_set(param_3,local_14c), iVar4 != 0) {
            if (iVar1 == 1) {
              iVar4 = 0;
              uVar10 = 1;
            }
            else {
              uVar10 = 1;
              iVar4 = 0;
              iVar2 = local_14c + -1;
              if (-1 < iVar2) {
                iVar3 = 1;
                iVar4 = 0;
                uVar10 = 1;
                do {
                  iVar5 = BN_is_bit_set(param_3,iVar2);
                  iVar2 = iVar2 + -1;
                  if (iVar5 != 0) {
                    uVar10 = uVar10 << (ulong)(iVar3 - iVar4 & 0x1f) | 1;
                    iVar4 = iVar3;
                  }
                  iVar3 = iVar3 + 1;
                } while ((iVar3 != iVar1) && (iVar2 != -1));
              }
            }
            iVar2 = 0;
            if (!bVar9) {
              do {
                iVar2 = iVar2 + 1;
                iVar3 = BN_mod_mul_reciprocal(param_1,param_1,param_1,&BStack_140,param_5);
                if (iVar3 == 0) goto LAB_00295db8;
              } while (iVar2 <= iVar4);
            }
            iVar2 = BN_mod_mul_reciprocal
                              (param_1,param_1,local_100[(int)uVar10 >> 1],&BStack_140,param_5);
            if (iVar2 == 0) goto LAB_00295db8;
            local_14c = local_14c - (iVar4 + 1);
            if (local_14c < 0) goto LAB_00295f18;
            bVar9 = false;
          }
          if ((!bVar9) &&
             (iVar4 = BN_mod_mul_reciprocal(param_1,param_1,param_1,&BStack_140,param_5), iVar4 == 0
             )) goto LAB_00295db8;
          if (local_14c == 0) break;
          local_14c = local_14c + -1;
        }
LAB_00295f18:
        iVar1 = 1;
        goto LAB_00295dbc;
      }
    }
  }
LAB_00295db8:
  iVar1 = 0;
LAB_00295dbc:
  BN_CTX_end(param_5);
  BN_RECP_CTX_free(&BStack_140);
  return iVar1;
}


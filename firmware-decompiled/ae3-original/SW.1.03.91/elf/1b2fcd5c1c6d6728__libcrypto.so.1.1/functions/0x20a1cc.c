// 功能：功能未能确认；可见对 ERR_clear_error、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_0020a1cc
// address: 0x20a1cc
// body: available
// range: 0x20a1cc-0x20a55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020a1cc(long *param_1,undefined8 param_2,BIGNUM *param_3,int param_4,BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  BIGNUM *r;
  BIGNUM *pBVar4;
  BIGNUM *r_00;
  BIGNUM *ret;
  ulong uVar5;
  BIGNUM *m;
  int line;
  code *pcVar6;
  BN_CTX *c;
  
  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    c = param_5;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_5);
  r = BN_CTX_get(param_5);
  pBVar4 = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  ret = BN_CTX_get(param_5);
  if ((ret != (BIGNUM *)0x0) &&
     (iVar2 = BN_nnmod(r_00,param_3,(BIGNUM *)param_1[8],param_5), iVar2 != 0)) {
    if (*(long *)(*param_1 + 0x128) == 0) {
      iVar2 = (**(code **)(*param_1 + 0x110))(param_1,pBVar4,param_3,param_5);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*param_1 + 0x108))(param_1,r,pBVar4,param_3,param_5);
LAB_0020a2ec:
        if (iVar2 != 0) {
          if ((int)param_1[0xe] == 0) {
            pcVar6 = *(code **)(*param_1 + 0x128);
            if (pcVar6 == (code *)0x0) {
              iVar2 = (**(code **)(*param_1 + 0x108))(param_1,pBVar4,param_1[0xc],r_00,param_5);
            }
            else {
              iVar2 = (*pcVar6)(param_1,pBVar4,param_1[0xc],param_5);
              if (iVar2 == 0) goto LAB_0020a250;
              iVar2 = BN_mod_mul(pBVar4,pBVar4,r_00,(BIGNUM *)param_1[8],param_5);
            }
            if (iVar2 != 0) {
              iVar2 = BN_mod_add_quick(r,r,pBVar4,(BIGNUM *)param_1[8]);
              goto LAB_0020a338;
            }
          }
          else {
            iVar2 = BN_mod_lshift1_quick(pBVar4,r_00,(BIGNUM *)param_1[8]);
            if ((iVar2 != 0) &&
               (iVar2 = BN_mod_add_quick(pBVar4,pBVar4,r_00,(BIGNUM *)param_1[8]), iVar2 != 0)) {
              iVar2 = BN_mod_sub_quick(r,r,pBVar4,(BIGNUM *)param_1[8]);
LAB_0020a338:
              if (iVar2 != 0) {
                if (*(code **)(*param_1 + 0x128) == (code *)0x0) {
                  m = (BIGNUM *)param_1[8];
                  pBVar4 = (BIGNUM *)param_1[0xd];
                }
                else {
                  iVar2 = (**(code **)(*param_1 + 0x128))
                                    (param_1,pBVar4,(BIGNUM *)param_1[0xd],param_5);
                  if (iVar2 == 0) goto LAB_0020a250;
                  m = (BIGNUM *)param_1[8];
                }
                iVar2 = BN_mod_add_quick(r,r,pBVar4,m);
                if (iVar2 != 0) {
                  pBVar4 = BN_mod_sqrt(ret,r,(BIGNUM *)param_1[8],param_5);
                  if (pBVar4 == (BIGNUM *)0x0) {
                    uVar5 = ERR_peek_last_error();
                    if ((((uint)(uVar5 >> 0x18) & 0xff) == 3) && (((uint)uVar5 & 0xfff) == 0x6f)) {
                      ERR_clear_error();
                      line = 0x6c;
LAB_0020a46c:
                      iVar2 = 0x6e;
                    }
                    else {
                      line = 0x6f;
                      iVar2 = 3;
                    }
                  }
                  else {
                    uVar3 = BN_is_odd(ret);
                    if (uVar3 != (param_4 != 0)) {
                      iVar2 = BN_is_zero(ret);
                      if (iVar2 == 0) {
                        iVar2 = BN_usub(ret,(BIGNUM *)param_1[8],ret);
                        if (iVar2 != 0) goto LAB_0020a4a8;
                      }
                      else {
                        iVar2 = BN_kronecker(r_00,(BIGNUM *)param_1[8],param_5);
                        if (iVar2 != -2) {
                          if (iVar2 != 1) {
                            line = 0x83;
                            goto LAB_0020a46c;
                          }
                          line = 0x7d;
                          iVar2 = 0x6d;
                          goto LAB_0020a480;
                        }
                      }
                      goto LAB_0020a250;
                    }
LAB_0020a4a8:
                    uVar3 = BN_is_odd(ret);
                    if (uVar3 == (param_4 != 0)) {
                      iVar2 = EC_POINT_set_affine_coordinates(param_1,param_2,r_00,ret,param_5);
                      bVar1 = iVar2 != 0;
                      goto LAB_0020a254;
                    }
                    line = 0x8b;
                    iVar2 = 0x44;
                  }
LAB_0020a480:
                  ERR_put_error(0x10,0xa9,iVar2,"crypto/ec/ecp_oct.c",line);
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar2 = BN_mod_sqr(pBVar4,param_3,(BIGNUM *)param_1[8],param_5);
      if (iVar2 != 0) {
        iVar2 = BN_mod_mul(r,pBVar4,param_3,(BIGNUM *)param_1[8],param_5);
        goto LAB_0020a2ec;
      }
    }
  }
LAB_0020a250:
  bVar1 = false;
LAB_0020a254:
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return bVar1;
}


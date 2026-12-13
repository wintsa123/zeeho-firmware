// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: FUN_00296f84
// address: 0x296f84
// body: available
// range: 0x296f84-0x296f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00296f84(BIGNUM *param_1,uint param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5,
                 BN_MONT_CTX *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  BIGNUM *pBVar7;
  BIGNUM *a;
  uint uVar8;
  uint uVar9;
  BIGNUM *pBStack_18;
  BN_MONT_CTX *pBStack_10;
  
  if ((((uint)param_3->flags >> 2 & 1) != 0) ||
     (uVar5 = param_4->flags & 4, ((uint)param_4->flags >> 2 & 1) != 0)) {
    ERR_put_error(3,0x75,0x42,"bn_exp.c",0x4d7);
    return 0;
  }
  if (param_4->top < 1) {
LAB_0029708c:
    ERR_put_error(3,0x75,0x66,"bn_exp.c",0x4df);
    return uVar5;
  }
  uVar1 = (uint)*param_4->d;
  if ((uVar1 & 1) == 0) goto LAB_0029708c;
  if (param_4->top == 1) {
    uVar9 = 0;
    if (uVar1 != 0) {
      uVar9 = param_2 / uVar1;
    }
    param_2 = param_2 - uVar9 * uVar1;
  }
  iVar4 = BN_num_bits(param_3);
  if (iVar4 == 0) {
    if ((param_4->top != 1) || ((int)*param_4->d != 1)) {
      uVar5 = BN_set_word(param_1,1);
      return uVar5;
    }
LAB_00297030:
    BN_set_word(param_1,0);
    return 1;
  }
  if (param_2 == 0) goto LAB_00297030;
  BN_CTX_start(param_5);
  pBVar7 = BN_CTX_get(param_5);
  a = BN_CTX_get(param_5);
  pBStack_18 = BN_CTX_get(param_5);
  if ((pBVar7 == (BIGNUM *)0x0 || a == (BIGNUM *)0x0) || pBStack_18 == (BIGNUM *)0x0)
  goto LAB_0029712c;
  pBStack_10 = param_6;
  if (param_6 == (BN_MONT_CTX *)0x0) {
    pBStack_10 = BN_MONT_CTX_new();
    if (pBStack_10 == (BN_MONT_CTX *)0x0) goto LAB_0029712c;
    iVar6 = BN_MONT_CTX_set(pBStack_10,param_4,param_5);
    if (iVar6 != 0) goto LAB_00297150;
    uVar5 = 0;
  }
  else {
LAB_00297150:
    iVar4 = iVar4 + -2;
    if (iVar4 < 0) {
      if (param_2 == 1) {
LAB_002973a0:
        iVar4 = BN_set_word(param_1,1);
        uVar5 = (uint)(iVar4 != 0);
      }
      else {
LAB_00297368:
        iVar4 = BN_set_word(a,(ulong)param_2);
        if (iVar4 != 0) {
          iVar4 = BN_mod_mul_montgomery(a,a,&pBStack_10->RR,pBStack_10,param_5);
          goto joined_r0x00297394;
        }
      }
    }
    else {
      bVar3 = true;
      uVar9 = param_2;
      do {
        uVar8 = uVar9 * uVar9;
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar8 / uVar9;
        }
        pBVar7 = a;
        if (uVar2 == uVar9) {
          if (!bVar3) goto LAB_002971a8;
        }
        else {
          uVar8 = uVar1 & 1;
          if (bVar3) {
            iVar6 = BN_set_word(a,(ulong)uVar9);
            if ((iVar6 == 0) ||
               (iVar6 = BN_mod_mul_montgomery(a,a,&pBStack_10->RR,pBStack_10,param_5), iVar6 == 0))
            goto LAB_00297328;
          }
          else {
            iVar6 = BN_mul_word(a,(ulong)uVar9);
            if ((iVar6 == 0) ||
               (iVar6 = BN_div((BIGNUM *)0x0,pBStack_18,a,param_4,param_5), iVar6 == 0))
            goto LAB_00297328;
            pBVar7 = pBStack_18;
            pBStack_18 = a;
          }
LAB_002971a8:
          iVar6 = BN_mod_mul_montgomery(pBVar7,pBVar7,pBVar7,pBStack_10,param_5);
          if (iVar6 == 0) goto LAB_00297328;
          bVar3 = false;
        }
        iVar6 = BN_is_bit_set(param_3,iVar4);
        a = pBVar7;
        uVar9 = uVar8;
        if (iVar6 != 0) {
          uVar9 = param_2 * uVar8;
          uVar2 = 0;
          if (param_2 != 0) {
            uVar2 = uVar9 / param_2;
          }
          if (uVar2 != uVar8) {
            if (bVar3) {
              iVar6 = BN_set_word(pBVar7,(ulong)uVar8);
              if ((iVar6 == 0) ||
                 (iVar6 = BN_mod_mul_montgomery(pBVar7,pBVar7,&pBStack_10->RR,pBStack_10,param_5),
                 iVar6 == 0)) goto LAB_00297328;
              bVar3 = false;
              uVar9 = param_2;
            }
            else {
              iVar6 = BN_mul_word(pBVar7,(ulong)uVar8);
              if ((iVar6 == 0) ||
                 (iVar6 = BN_div((BIGNUM *)0x0,pBStack_18,pBVar7,param_4,param_5), iVar6 == 0))
              goto LAB_00297328;
              a = pBStack_18;
              uVar9 = param_2;
              pBStack_18 = pBVar7;
            }
          }
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != -1);
      if (uVar9 == 1) {
        if (bVar3) goto LAB_002973a0;
      }
      else {
        param_2 = uVar9;
        if (bVar3) goto LAB_00297368;
        iVar4 = BN_mul_word(a,(ulong)uVar9);
        if (iVar4 == 0) goto LAB_00297328;
        iVar4 = BN_div((BIGNUM *)0x0,pBStack_18,a,param_4,param_5);
        a = pBStack_18;
joined_r0x00297394:
        if (iVar4 == 0) goto LAB_00297328;
      }
      iVar4 = BN_from_montgomery(param_1,a,pBStack_10,param_5);
      uVar5 = (uint)(iVar4 != 0);
    }
LAB_00297328:
    if (param_6 != (BN_MONT_CTX *)0x0) goto LAB_0029712c;
  }
  BN_MONT_CTX_free(pBStack_10);
LAB_0029712c:
  BN_CTX_end(param_5);
  return uVar5;
}


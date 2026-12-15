// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_0029bd8c
// address: 0x29bd8c
// body: available
// range: 0x29bd8c-0x29bd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0029bd8c(BIGNUM *param_1,int param_2,int param_3,BIGNUM *param_4,BIGNUM *param_5,
            BN_GENCB *param_6)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  int nchecks;
  int iVar4;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *pBVar5;
  BIGNUM *rnd;
  BIGNUM *r_00;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  int b;
  
  nchecks = 3;
  if (((((param_2 < 0xea3) && (nchecks = 4, param_2 < 0x541)) && (nchecks = 5, param_2 < 0x1dc)) &&
      ((nchecks = 6, param_2 < 400 && (nchecks = 7, param_2 < 0x15b)))) &&
     ((nchecks = 8, param_2 < 0x134 && (nchecks = 0x1b, param_2 < 0x37)))) {
    nchecks = 0x22;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  b = 0;
  r = BN_CTX_get(ctx);
  if (r != (BIGNUM *)0x0) {
    do {
      if (param_4 != (BIGNUM *)0x0) {
        if (param_3 == 0) {
          BN_CTX_start(ctx);
          pBVar5 = BN_CTX_get(ctx);
          if (pBVar5 == (BIGNUM *)0x0) goto LAB_0029c004;
          iVar3 = BN_rand(param_1,param_2,0,1);
          if (((iVar3 != 0) &&
              (iVar3 = BN_div((BIGNUM *)0x0,pBVar5,param_1,param_4,ctx), iVar3 != 0)) &&
             (iVar3 = BN_sub(param_1,param_1,pBVar5), iVar3 != 0)) {
            if (param_5 == (BIGNUM *)0x0) {
              iVar3 = BN_add_word(param_1,1);
            }
            else {
              iVar3 = BN_add(param_1,param_1,param_5);
            }
            if (iVar3 != 0) {
              do {
                lVar8 = 1;
                while( true ) {
                  lVar1 = lVar8 * 2;
                  lVar8 = lVar8 + 1;
                  uVar6 = BN_mod_word(param_1,(ulong)*(ushort *)(&DAT_0030c4f0 + lVar1));
                  if ((uint)uVar6 < 2) break;
                  if (lVar8 == 0x800) {
                    BN_CTX_end(ctx);
                    iVar3 = BN_GENCB_call(param_6,0,b);
                    if (iVar3 != 0) goto LAB_0029c040;
                    goto LAB_0029bf0c;
                  }
                }
                iVar3 = BN_add(param_1,param_1,param_4);
              } while (iVar3 != 0);
              goto LAB_0029bff0;
            }
          }
        }
        else {
          BN_CTX_start(ctx);
          pBVar5 = BN_CTX_get(ctx);
          rnd = BN_CTX_get(ctx);
          r_00 = BN_CTX_get(ctx);
          if (r_00 == (BIGNUM *)0x0) {
LAB_0029c004:
            uVar7 = 0;
            BN_CTX_end(ctx);
            goto LAB_0029be78;
          }
          iVar3 = BN_rshift1(r_00,param_4);
          if ((((iVar3 != 0) && (iVar3 = BN_rand(rnd,param_2 + -1,0,1), iVar3 != 0)) &&
              (iVar3 = BN_div((BIGNUM *)0x0,pBVar5,rnd,r_00,ctx), iVar3 != 0)) &&
             (iVar3 = BN_sub(rnd,rnd,pBVar5), iVar3 != 0)) {
            if (param_5 == (BIGNUM *)0x0) {
              iVar3 = BN_add_word(rnd,1);
            }
            else {
              iVar3 = BN_rshift1(pBVar5,param_5);
              if (iVar3 == 0) goto LAB_0029be6c;
              iVar3 = BN_add(rnd,rnd,pBVar5);
            }
            if (((iVar3 != 0) && (iVar3 = BN_lshift1(param_1,rnd), iVar3 != 0)) &&
               (iVar3 = BN_add_word(param_1,1), iVar3 != 0)) {
              do {
                lVar8 = 1;
                while( true ) {
                  uVar2 = *(ushort *)(&DAT_0030c4f0 + lVar8 * 2);
                  lVar8 = lVar8 + 1;
                  uVar6 = BN_mod_word(param_1,(ulong)(uint)uVar2);
                  if (((int)uVar6 == 0) ||
                     (uVar6 = BN_mod_word(rnd,(ulong)(uint)uVar2), (int)uVar6 == 0)) break;
                  if (lVar8 == 0x800) {
                    BN_CTX_end(ctx);
                    iVar3 = BN_GENCB_call(param_6,0,b);
                    if (iVar3 == 0) goto LAB_0029bf0c;
                    goto LAB_0029c06c;
                  }
                }
                iVar3 = BN_add(param_1,param_1,param_4);
              } while ((iVar3 != 0) && (iVar3 = BN_add(rnd,rnd,r_00), iVar3 != 0));
LAB_0029bff0:
              uVar7 = 0;
              BN_CTX_end(ctx);
              goto LAB_0029be78;
            }
          }
        }
LAB_0029be6c:
        uVar7 = 0;
        BN_CTX_end(ctx);
        goto LAB_0029be78;
      }
      iVar3 = FUN_0029b790(param_1,param_2);
      if ((iVar3 == 0) || (iVar3 = BN_GENCB_call(param_6,0,b), iVar3 == 0)) break;
      if (param_3 == 0) {
LAB_0029c040:
        iVar3 = BN_is_prime_fasttest_ex(param_1,nchecks,ctx,0,param_6);
        if (iVar3 == -1) break;
        if (iVar3 != 0) goto LAB_0029c0ec;
      }
      else {
LAB_0029c06c:
        iVar3 = BN_rshift1(r,param_1);
        if (iVar3 == 0) break;
        iVar3 = 0;
        while( true ) {
          iVar4 = BN_is_prime_fasttest_ex(param_1,1,ctx,0,param_6);
          iVar3 = iVar3 + 1;
          if (iVar4 == -1) goto LAB_0029bf0c;
          if (iVar4 == 0) break;
          iVar4 = BN_is_prime_fasttest_ex(r,1,ctx,0,param_6);
          if (iVar4 == -1) goto LAB_0029bf0c;
          if (iVar4 == 0) break;
          iVar4 = BN_GENCB_call(param_6,2,b);
          if (iVar4 == 0) goto LAB_0029bf0c;
          if (nchecks == iVar3) goto LAB_0029c0ec;
        }
      }
      b = b + 1;
    } while( true );
  }
LAB_0029bf0c:
  uVar7 = 0;
LAB_0029be78:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar7;
LAB_0029c0ec:
  uVar7 = 1;
  goto LAB_0029be78;
}


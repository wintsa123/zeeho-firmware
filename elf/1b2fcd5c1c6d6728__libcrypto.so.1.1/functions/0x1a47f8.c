// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_kronecker
// address: 0x1a47f8
// body: available
// range: 0x1a47f8-0x1a4a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_kronecker(BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *pBVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  a_01 = BN_CTX_get(ctx);
  if (a_01 == (BIGNUM *)0x0) {
    bVar1 = false;
  }
  else {
    pBVar4 = BN_copy(a_00,a);
    if ((pBVar4 != (BIGNUM *)0x0) && (pBVar4 = BN_copy(a_01,b), pBVar4 != (BIGNUM *)0x0)) {
      iVar2 = BN_is_zero(a_01);
      if (iVar2 != 0) {
        iVar2 = BN_abs_is_word(a_00,1);
        bVar1 = false;
        goto LAB_001a4884;
      }
      iVar2 = BN_is_odd(a_00);
      bVar1 = false;
      if ((iVar2 != 0) || (iVar2 = BN_is_odd(a_01), iVar2 != 0)) {
        uVar7 = 0;
        while (iVar2 = BN_is_bit_set(a_01,uVar7), iVar2 == 0) {
          uVar7 = uVar7 + 1;
        }
        iVar2 = BN_rshift(a_01,a_01,uVar7);
        if (iVar2 == 0) goto LAB_001a4a5c;
        if ((uVar7 & 1) == 0) {
          iVar2 = 1;
        }
        else {
          if (a_00->top == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *a_00->d & 7;
          }
          iVar2 = (&DAT_0029a928)[uVar5];
        }
        if ((a_01->neg != 0) && (a_01->neg = 0, a_00->neg != 0)) {
          iVar2 = -iVar2;
        }
        while( true ) {
          pBVar4 = a_00;
          iVar3 = BN_is_zero(pBVar4);
          uVar7 = 0;
          if (iVar3 != 0) break;
          while (iVar3 = BN_is_bit_set(pBVar4,uVar7), iVar3 == 0) {
            uVar7 = uVar7 + 1;
          }
          iVar3 = BN_rshift(pBVar4,pBVar4,uVar7);
          if (iVar3 == 0) {
LAB_001a4a64:
            bVar1 = true;
            goto LAB_001a4884;
          }
          if ((uVar7 & 1) != 0) {
            if (a_01->top == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *a_01->d & 7;
            }
            iVar2 = iVar2 * (&DAT_0029a928)[uVar5];
          }
          if (pBVar4->neg == 0) {
            if (pBVar4->top == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *pBVar4->d;
            }
          }
          else if (pBVar4->top == 0) {
            uVar5 = 0xffffffffffffffff;
          }
          else {
            uVar5 = ~*pBVar4->d;
          }
          if (a_01->top == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *a_01->d;
          }
          if ((uVar5 & 2 & uVar6) != 0) {
            iVar2 = -iVar2;
          }
          iVar3 = BN_nnmod(a_01,a_01,pBVar4,ctx);
          if (iVar3 == 0) goto LAB_001a4a64;
          pBVar4->neg = 0;
          a_00 = a_01;
          a_01 = pBVar4;
        }
        iVar3 = BN_is_one(a_01);
        if (iVar3 != 0) goto LAB_001a4884;
      }
      iVar2 = 0;
      goto LAB_001a4884;
    }
LAB_001a4a5c:
    bVar1 = true;
  }
  iVar2 = -2;
LAB_001a4884:
  BN_CTX_end(ctx);
  if (bVar1) {
    iVar2 = -2;
  }
  return iVar2;
}


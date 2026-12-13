// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_kronecker
// address: 0x2d3970
// body: available
// range: 0x2d3970-0x2d3c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_kronecker(BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *pBVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  a_01 = BN_CTX_get(ctx);
  if ((a_01 == (BIGNUM *)0x0) || (pBVar2 = BN_copy(a_00,a), pBVar2 == (BIGNUM *)0x0)) {
    BN_CTX_end(ctx);
    return -2;
  }
  pBVar2 = BN_copy(a_01,b);
  if (pBVar2 == (BIGNUM *)0x0) {
LAB_002d3ba4:
    BN_CTX_end(ctx);
    return -2;
  }
  if (a_01->top == 0) {
    if ((a_00->top == 1) && ((int)*a_00->d == 1)) {
      iVar5 = 1;
      goto LAB_002d3b68;
    }
  }
  else if (((0 < a_00->top) && ((*a_00->d & 1) != 0)) || ((0 < a_01->top && ((*a_01->d & 1) != 0))))
  {
    uVar3 = 0;
    while (iVar1 = BN_is_bit_set(a_01,uVar3), iVar1 == 0) {
      uVar3 = uVar3 + 1;
    }
    iVar1 = BN_rshift(a_01,a_01,uVar3);
    if (iVar1 == 0) goto LAB_002d3ba4;
    iVar4 = 1;
    iVar1 = a_00->top;
    if (((uVar3 & 1) != 0) && (iVar4 = 0, iVar1 != 0)) {
      iVar4 = *(int *)(&DAT_00311b90 + ((ulong)(uint)*a_00->d & 7) * 4);
    }
    iVar5 = iVar4;
    if (a_01->neg != 0) {
      a_01->neg = 0;
      iVar5 = -iVar4;
      if (a_00->neg == 0) {
        iVar5 = iVar4;
      }
    }
    pBVar2 = a_01;
    if (iVar1 != 0) {
      do {
        a_01 = a_00;
        uVar3 = 0;
        while (iVar1 = BN_is_bit_set(a_01,uVar3), iVar1 == 0) {
          uVar3 = uVar3 + 1;
        }
        iVar1 = BN_rshift(a_01,a_01,uVar3);
        if (iVar1 == 0) goto LAB_002d3ba4;
        if ((uVar3 & 1) != 0) {
          if (pBVar2->top == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 * *(int *)(&DAT_00311b90 + ((ulong)(uint)*pBVar2->d & 7) * 4);
          }
        }
        if (a_01->neg == 0) {
          if (a_01->top != 0) {
            uVar3 = (uint)*a_01->d;
            goto LAB_002d3ae8;
          }
        }
        else {
          uVar3 = 0xffffffff;
          if (a_01->top != 0) {
            uVar3 = ~(uint)*a_01->d;
          }
LAB_002d3ae8:
          if ((pBVar2->top != 0) && (((uint)*pBVar2->d & 2 & uVar3) != 0)) {
            iVar5 = -iVar5;
          }
        }
        iVar1 = BN_nnmod(pBVar2,pBVar2,a_01,ctx);
        if (iVar1 == 0) goto LAB_002d3ba4;
        iVar1 = pBVar2->top;
        a_01->neg = 0;
        if (iVar1 == 0) break;
        a_00 = pBVar2;
        pBVar2 = a_01;
      } while( true );
    }
    if (((a_01->top == 1) && ((int)*a_01->d == 1)) && (a_01->neg == 0)) goto LAB_002d3b68;
  }
  iVar5 = 0;
LAB_002d3b68:
  BN_CTX_end(ctx);
  return iVar5;
}


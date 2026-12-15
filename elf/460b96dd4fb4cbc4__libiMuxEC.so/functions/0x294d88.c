// 功能：功能未能确认；可见对 bn_expand2、bn_add_words 的调用。
// rea decompile_all
// name: BN_uadd
// address: 0x294d88
// body: available
// range: 0x294d88-0x29500b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_uadd(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  BIGNUM *pBVar6;
  int *piVar7;
  uint uVar8;
  ulong *bp;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int num;
  long lVar13;
  int iVar14;
  uint uVar15;
  BIGNUM *pBVar16;
  ulong *rp;
  ulong *ap;
  undefined8 uVar17;
  
  iVar2 = a->top;
  num = b->top;
  pBVar16 = a;
  iVar14 = iVar2;
  if (iVar2 < num) {
    pBVar16 = b;
    b = a;
    iVar14 = num;
    num = iVar2;
  }
  if ((r->dmax <= iVar14) && (pBVar6 = bn_expand2(r,iVar14 + 1), pBVar6 == (BIGNUM *)0x0)) {
    return 0;
  }
  bp = b->d;
  ap = pBVar16->d;
  rp = r->d;
  r->top = iVar14;
  uVar15 = iVar14 - num;
  lVar13 = (long)num;
  uVar5 = bn_add_words(rp,ap,bp,num);
  piVar9 = (int *)((long)rp + lVar13 * 4);
  piVar7 = (int *)((long)ap + lVar13 * 4);
  if ((int)uVar5 != 0) {
    if (uVar15 == 0) {
LAB_00294fc4:
      *piVar9 = 1;
      r->top = r->top + 1;
      goto LAB_00294f40;
    }
    iVar2 = *(int *)((long)ap + lVar13 * 4) + 1;
    *(int *)((long)rp + lVar13 * 4) = iVar2;
    while( true ) {
      piVar9 = piVar9 + 1;
      piVar7 = piVar7 + 1;
      uVar15 = uVar15 - 1;
      if (iVar2 != 0) break;
      if (uVar15 == 0) goto LAB_00294fc4;
      iVar2 = *piVar7 + 1;
      *piVar9 = iVar2;
    }
  }
  if (uVar15 != 0 && piVar7 != piVar9) {
    piVar11 = piVar9 + 4;
    piVar12 = piVar7 + 4;
    uVar10 = uVar15 - 1;
    if (((piVar7 < piVar11 && piVar9 <= piVar12) && (piVar11 <= piVar7 || piVar12 != piVar9) ||
        uVar15 < 0xb) ||
        (piVar11 <= piVar7 || (piVar9 > piVar12 || piVar12 == piVar9)) && uVar15 == 0xb) {
      lVar13 = 0;
      do {
        *(undefined4 *)((long)piVar9 + lVar13) = *(undefined4 *)((long)piVar7 + lVar13);
        lVar13 = lVar13 + 4;
      } while (lVar13 != (ulong)uVar10 * 4 + 4);
    }
    else {
      uVar1 = -(int)((ulong)piVar7 >> 2) & 3;
      if (uVar1 + 3 <= uVar10) {
        if (uVar1 == 0) {
          piVar11 = piVar9;
          piVar12 = piVar7;
        }
        else {
          *piVar9 = *piVar7;
          uVar10 = uVar15 - 2;
          piVar11 = piVar9 + 1;
          piVar12 = piVar7 + 1;
          if (uVar1 != 1) {
            piVar9[1] = piVar7[1];
            uVar10 = uVar15 - 3;
            piVar11 = piVar9 + 2;
            piVar12 = piVar7 + 2;
            if (uVar1 == 3) {
              uVar10 = uVar15 - 4;
              piVar9[2] = piVar7[2];
              piVar11 = piVar9 + 3;
              piVar12 = piVar7 + 3;
            }
          }
        }
        uVar15 = uVar15 - uVar1;
        lVar13 = 0;
        uVar8 = 0;
        do {
          puVar3 = (undefined8 *)((long)piVar7 + lVar13 + (ulong)uVar1 * 4);
          uVar17 = *puVar3;
          uVar8 = uVar8 + 1;
          puVar4 = (undefined8 *)((long)piVar9 + lVar13 + (ulong)uVar1 * 4);
          puVar4[1] = puVar3[1];
          *puVar4 = uVar17;
          lVar13 = lVar13 + 0x10;
        } while (uVar8 < uVar15 >> 2);
        uVar1 = uVar15 & 0xfffffffc;
        uVar10 = uVar10 - uVar1;
        piVar7 = piVar12 + uVar1;
        piVar9 = piVar11 + uVar1;
        if (uVar15 == uVar1) goto LAB_00294f40;
      }
      *piVar9 = *piVar7;
      if ((((uVar10 != 0) && (piVar9[1] = piVar7[1], uVar10 != 1)) &&
          (piVar9[2] = piVar7[2], uVar10 != 2)) &&
         ((piVar9[3] = piVar7[3], uVar10 != 3 && (piVar9[4] = piVar7[4], uVar10 != 4)))) {
        piVar9[5] = piVar7[5];
      }
    }
  }
LAB_00294f40:
  r->neg = 0;
  return 1;
}


// 功能：功能未能确认；可见对 ERR_put_error、BN_set_word 的调用。
// rea decompile_all
// name: BN_rshift
// address: 0x22b058
// body: available
// range: 0x22b058-0x22b357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_rshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  BIGNUM *pBVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  undefined8 uVar18;
  
  if (n < 0) {
    ERR_put_error(3,0x92,0x77,"bn_shift.c",0xb7);
    return 0;
  }
  iVar3 = n >> 5;
  if (a->top <= iVar3) {
    BN_set_word(r,0);
    return 1;
  }
  iVar7 = BN_num_bits(a);
  iVar1 = (iVar7 - n) + 0x1f;
  iVar7 = (iVar7 - n) + 0x3e;
  if (-1 < iVar1) {
    iVar7 = iVar1;
  }
  iVar7 = iVar7 >> 5;
  if (a == r) {
    if (n == 0) {
      return 1;
    }
  }
  else {
    r->neg = a->neg;
    if ((r->dmax < iVar7) && (pBVar9 = bn_expand2(r,iVar7), pBVar9 == (BIGNUM *)0x0)) {
      return 0;
    }
  }
  lVar11 = (long)iVar3;
  iVar1 = a->top;
  puVar15 = a->d;
  uVar2 = n & 0x1f;
  r->top = iVar7;
  lVar10 = lVar11 * 4;
  uVar8 = iVar1 - iVar3;
  puVar14 = (ulong *)((long)puVar15 + lVar10);
  puVar13 = r->d;
  if (uVar2 == 0) {
    if (uVar8 != 0) {
      puVar16 = puVar13 + 2;
      puVar17 = (ulong *)((long)puVar15 + lVar10 + 0x10);
      if (((puVar13 < puVar17 && puVar14 <= puVar16) && (puVar17 <= puVar13 || puVar16 != puVar14)
          || uVar8 < 0xb) ||
          (puVar17 <= puVar13 || (puVar14 > puVar16 || puVar16 == puVar14)) && uVar8 == 0xb) {
        lVar10 = 0;
        do {
          *(undefined4 *)((long)puVar13 + lVar10) = *(undefined4 *)((long)puVar14 + lVar10);
          lVar10 = lVar10 + 4;
        } while (lVar10 != ((ulong)(uVar8 - 1) + 1) * 4);
      }
      else {
        uVar12 = uVar8 - 1;
        uVar2 = -(int)((ulong)puVar14 >> 2) & 3;
        if (uVar2 + 3 <= uVar12) {
          if (uVar2 == 0) {
            puVar16 = puVar14;
            puVar17 = puVar13;
            uVar12 = uVar8;
          }
          else {
            *(uint *)puVar13 = *(uint *)((long)puVar15 + lVar11 * 4);
            puVar16 = (ulong *)((long)puVar14 + 4);
            puVar17 = (ulong *)((long)puVar13 + 4);
            if (uVar2 != 1) {
              *(uint *)((long)puVar13 + 4) = *(uint *)((long)puVar14 + 4);
              puVar16 = puVar14 + 1;
              puVar17 = puVar13 + 1;
              uVar12 = uVar8 - 2;
              if (uVar2 == 3) {
                *(uint *)(puVar13 + 1) = (uint)puVar14[1];
                puVar16 = (ulong *)((long)puVar14 + 0xc);
                puVar17 = (ulong *)((long)puVar13 + 0xc);
                uVar12 = uVar8 - 3;
              }
            }
          }
          uVar4 = uVar8 - uVar2;
          lVar11 = 0;
          uVar8 = 0;
          do {
            puVar5 = (undefined8 *)((long)puVar15 + lVar11 + lVar10 + (ulong)uVar2 * 4);
            uVar18 = *puVar5;
            uVar8 = uVar8 + 1;
            puVar6 = (undefined8 *)((long)puVar13 + lVar11 + (ulong)uVar2 * 4);
            puVar6[1] = puVar5[1];
            *puVar6 = uVar18;
            lVar11 = lVar11 + 0x10;
          } while (uVar8 < uVar4 >> 2);
          uVar2 = uVar4 & 0xfffffffc;
          uVar8 = uVar12 - uVar2;
          puVar13 = (ulong *)((long)puVar17 + (ulong)uVar2 * 4);
          puVar14 = (ulong *)((long)puVar16 + (ulong)uVar2 * 4);
          if (uVar4 == uVar2) {
            return 1;
          }
          uVar12 = uVar8 - 1;
        }
        *(uint *)puVar13 = (uint)*puVar14;
        if ((((uVar12 != 0) &&
             (*(uint *)((long)puVar13 + 4) = *(uint *)((long)puVar14 + 4), uVar8 != 2)) &&
            (*(uint *)(puVar13 + 1) = (uint)puVar14[1], uVar8 != 3)) &&
           ((*(uint *)((long)puVar13 + 0xc) = *(uint *)((long)puVar14 + 0xc), uVar8 != 4 &&
            (*(uint *)(puVar13 + 2) = (uint)puVar14[2], uVar8 != 5)))) {
          *(uint *)((long)puVar13 + 0x14) = *(uint *)((long)puVar14 + 0x14);
        }
      }
    }
  }
  else {
    uVar12 = *(uint *)((long)puVar15 + lVar11 * 4);
    if (uVar8 != 1) {
      lVar10 = 0;
      do {
        uVar4 = uVar12 >> (ulong)uVar2;
        uVar12 = *(uint *)((long)puVar14 + lVar10 + 4);
        *(uint *)((long)puVar13 + lVar10) = uVar12 << (ulong)(0x20 - uVar2 & 0x1f) | uVar4;
        lVar10 = lVar10 + 4;
      } while (lVar10 != (ulong)(uVar8 - 2) * 4 + 4);
      puVar13 = (ulong *)((long)puVar13 + ((ulong)(uVar8 - 2) + 1) * 4);
    }
    if (uVar12 >> (ulong)uVar2 != 0) {
      *(uint *)puVar13 = uVar12 >> (ulong)uVar2;
    }
  }
  return 1;
}


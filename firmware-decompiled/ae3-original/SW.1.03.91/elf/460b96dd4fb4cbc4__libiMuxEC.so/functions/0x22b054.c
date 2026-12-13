// 功能：功能未能确认；可见对 ERR_put_error、BN_set_word 的调用。
// rea decompile_all
// name: FUN_0022b054
// address: 0x22b054
// body: available
// range: 0x22b054-0x22b057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022b054(BIGNUM *param_1,BIGNUM *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  BIGNUM *pBVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  undefined8 uVar18;
  
  if ((int)param_3 < 0) {
    ERR_put_error(3,0x92,0x77,"bn_shift.c",0xb7);
    return 0;
  }
  iVar2 = (int)param_3 >> 5;
  if (param_2->top <= iVar2) {
    BN_set_word(param_1,0);
    return 1;
  }
  iVar6 = BN_num_bits(param_2);
  iVar1 = (iVar6 - param_3) + 0x1f;
  iVar6 = (iVar6 - param_3) + 0x3e;
  if (-1 < iVar1) {
    iVar6 = iVar1;
  }
  iVar6 = iVar6 >> 5;
  if (param_2 == param_1) {
    if (param_3 == 0) {
      return 1;
    }
  }
  else {
    param_1->neg = param_2->neg;
    if ((param_1->dmax < iVar6) && (pBVar8 = bn_expand2(param_1,iVar6), pBVar8 == (BIGNUM *)0x0)) {
      return 0;
    }
  }
  lVar11 = (long)iVar2;
  iVar1 = param_2->top;
  puVar15 = param_2->d;
  param_3 = param_3 & 0x1f;
  param_1->top = iVar6;
  lVar9 = lVar11 * 4;
  uVar7 = iVar1 - iVar2;
  puVar14 = (ulong *)((long)puVar15 + lVar9);
  puVar13 = param_1->d;
  if (param_3 == 0) {
    if (uVar7 != 0) {
      puVar16 = puVar13 + 2;
      puVar17 = (ulong *)((long)puVar15 + lVar9 + 0x10);
      if (((puVar13 < puVar17 && puVar14 <= puVar16) && (puVar17 <= puVar13 || puVar16 != puVar14)
          || uVar7 < 0xb) ||
          (puVar17 <= puVar13 || (puVar14 > puVar16 || puVar16 == puVar14)) && uVar7 == 0xb) {
        lVar9 = 0;
        do {
          *(undefined4 *)((long)puVar13 + lVar9) = *(undefined4 *)((long)puVar14 + lVar9);
          lVar9 = lVar9 + 4;
        } while (lVar9 != ((ulong)(uVar7 - 1) + 1) * 4);
      }
      else {
        uVar12 = uVar7 - 1;
        uVar10 = -(int)((ulong)puVar14 >> 2) & 3;
        if (uVar10 + 3 <= uVar12) {
          if (uVar10 == 0) {
            puVar16 = puVar14;
            puVar17 = puVar13;
            uVar12 = uVar7;
          }
          else {
            *(uint *)puVar13 = *(uint *)((long)puVar15 + lVar11 * 4);
            puVar16 = (ulong *)((long)puVar14 + 4);
            puVar17 = (ulong *)((long)puVar13 + 4);
            if (uVar10 != 1) {
              *(uint *)((long)puVar13 + 4) = *(uint *)((long)puVar14 + 4);
              puVar16 = puVar14 + 1;
              puVar17 = puVar13 + 1;
              uVar12 = uVar7 - 2;
              if (uVar10 == 3) {
                *(uint *)(puVar13 + 1) = (uint)puVar14[1];
                puVar16 = (ulong *)((long)puVar14 + 0xc);
                puVar17 = (ulong *)((long)puVar13 + 0xc);
                uVar12 = uVar7 - 3;
              }
            }
          }
          uVar3 = uVar7 - uVar10;
          lVar11 = 0;
          uVar7 = 0;
          do {
            puVar4 = (undefined8 *)((long)puVar15 + lVar11 + lVar9 + (ulong)uVar10 * 4);
            uVar18 = *puVar4;
            uVar7 = uVar7 + 1;
            puVar5 = (undefined8 *)((long)puVar13 + lVar11 + (ulong)uVar10 * 4);
            puVar5[1] = puVar4[1];
            *puVar5 = uVar18;
            lVar11 = lVar11 + 0x10;
          } while (uVar7 < uVar3 >> 2);
          uVar10 = uVar3 & 0xfffffffc;
          uVar7 = uVar12 - uVar10;
          puVar13 = (ulong *)((long)puVar17 + (ulong)uVar10 * 4);
          puVar14 = (ulong *)((long)puVar16 + (ulong)uVar10 * 4);
          if (uVar3 == uVar10) {
            return 1;
          }
          uVar12 = uVar7 - 1;
        }
        *(uint *)puVar13 = (uint)*puVar14;
        if ((((uVar12 != 0) &&
             (*(uint *)((long)puVar13 + 4) = *(uint *)((long)puVar14 + 4), uVar7 != 2)) &&
            (*(uint *)(puVar13 + 1) = (uint)puVar14[1], uVar7 != 3)) &&
           ((*(uint *)((long)puVar13 + 0xc) = *(uint *)((long)puVar14 + 0xc), uVar7 != 4 &&
            (*(uint *)(puVar13 + 2) = (uint)puVar14[2], uVar7 != 5)))) {
          *(uint *)((long)puVar13 + 0x14) = *(uint *)((long)puVar14 + 0x14);
        }
      }
    }
  }
  else {
    uVar10 = *(uint *)((long)puVar15 + lVar11 * 4);
    if (uVar7 != 1) {
      lVar9 = 0;
      do {
        uVar12 = uVar10 >> (ulong)param_3;
        uVar10 = *(uint *)((long)puVar14 + lVar9 + 4);
        *(uint *)((long)puVar13 + lVar9) = uVar10 << (ulong)(0x20 - param_3 & 0x1f) | uVar12;
        lVar9 = lVar9 + 4;
      } while (lVar9 != (ulong)(uVar7 - 2) * 4 + 4);
      puVar13 = (ulong *)((long)puVar13 + ((ulong)(uVar7 - 2) + 1) * 4);
    }
    if (uVar10 >> (ulong)param_3 != 0) {
      *(uint *)puVar13 = uVar10 >> (ulong)param_3;
    }
  }
  return 1;
}


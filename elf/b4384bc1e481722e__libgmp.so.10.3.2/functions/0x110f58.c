// 功能：功能未能确认；可见对 __gmpz_aorsmul_1、__gmpz_realloc 的调用。
// rea decompile_all
// name: FUN_00110f58
// address: 0x110f58
// body: available
// range: 0x110f58-0x111273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110f58(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_100 [128];
  long local_8;
  
  uVar7 = (ulong)*(int *)(param_2 + 4);
  uVar3 = (ulong)*(int *)(param_3 + 4);
  if (uVar7 == 0 || uVar3 == 0) {
    return;
  }
  uVar2 = -uVar3;
  if (-1 < (long)uVar3) {
    uVar2 = uVar3;
  }
  uVar13 = -uVar7;
  if (-1 < (long)uVar7) {
    uVar13 = uVar7;
  }
  uVar12 = uVar3;
  lVar5 = param_3;
  if ((long)uVar2 <= (long)uVar13) {
    uVar12 = uVar7;
    uVar7 = uVar3;
    lVar5 = param_2;
    param_2 = param_3;
  }
  uVar3 = -uVar7;
  if (-1 < (long)uVar7) {
    uVar3 = uVar7;
  }
  if (uVar3 == 1) {
    __gmpz_aorsmul_1(param_1,lVar5,**(undefined8 **)(param_2 + 8));
    return;
  }
  uVar13 = (ulong)param_1[1];
  uVar2 = -uVar12;
  if (-1 < (long)uVar12) {
    uVar2 = uVar12;
  }
  uVar9 = uVar3 + uVar2;
  uVar10 = -uVar13;
  if (-1 < (long)uVar13) {
    uVar10 = uVar13;
  }
  uVar12 = uVar12 ^ uVar13 ^ uVar7 ^ param_4;
  uVar7 = uVar10;
  if ((long)uVar10 < (long)uVar9) {
    uVar7 = uVar9;
  }
  if ((long)uVar7 < (long)*param_1) {
    puVar4 = *(undefined1 **)(param_1 + 2);
  }
  else {
    puVar4 = (undefined1 *)__gmpz_realloc(param_1,uVar7 + 1);
  }
  if (uVar13 == 0) {
    lVar5 = __gmpn_mul(puVar4,*(undefined8 *)(lVar5 + 8),uVar2,*(undefined8 *)(param_2 + 8),uVar3);
    iVar8 = (int)uVar9 - (uint)(lVar5 == 0);
    iVar1 = -iVar8;
    if (-1 < (long)uVar12) {
      iVar1 = iVar8;
    }
    param_1[1] = iVar1;
    return;
  }
  local_8 = 0;
  if (uVar9 * 8 < 0x7f01) {
    puVar6 = auStack_100 + (0x80 - (uVar9 * 8 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar5 = __gmpn_mul(puVar6,*(undefined8 *)(lVar5 + 8),uVar2,*(undefined8 *)(param_2 + 8),uVar3);
  uVar9 = uVar9 - (lVar5 == 0);
  if ((long)uVar12 < 0) {
    if ((long)uVar10 < (long)uVar9) {
LAB_001111d8:
      uVar13 = -uVar13;
      uVar7 = uVar10;
      uVar10 = uVar9;
      puVar11 = puVar6;
      puVar6 = puVar4;
LAB_001111f0:
      lVar5 = __gmpn_sub_n(puVar4,puVar11,puVar6,uVar7);
      if (lVar5 != 0) {
        uVar3 = uVar7;
        do {
          if ((long)uVar10 <= (long)uVar3) goto LAB_00111234;
          lVar5 = *(long *)(puVar11 + uVar3 * 8);
          uVar7 = uVar3 + 1;
          *(long *)(puVar4 + uVar3 * 8) = lVar5 + -1;
          uVar3 = uVar7;
        } while (lVar5 == 0);
      }
      if (puVar4 != puVar11) {
        for (; (long)uVar7 < (long)uVar10; uVar7 = uVar7 + 1) {
          *(undefined8 *)(puVar4 + uVar7 * 8) = *(undefined8 *)(puVar11 + uVar7 * 8);
        }
      }
    }
    else {
      if (uVar10 == uVar9) {
        uVar7 = uVar10;
        do {
          uVar3 = uVar7 - 1;
          if (uVar7 == 0) goto LAB_001111b8;
          uVar7 = uVar3;
        } while (*(ulong *)(puVar4 + uVar3 * 8) == *(ulong *)(puVar6 + uVar3 * 8));
        if (*(ulong *)(puVar4 + uVar3 * 8) < *(ulong *)(puVar6 + uVar3 * 8)) goto LAB_001111d8;
      }
LAB_001111b8:
      if (uVar9 != 0) {
        uVar7 = uVar9;
        puVar11 = puVar4;
        goto LAB_001111f0;
      }
    }
LAB_00111234:
    while ((0 < (long)uVar10 && (*(long *)(puVar4 + uVar10 * 8 + -8) == 0))) {
      uVar10 = uVar10 - 1;
    }
    goto LAB_00111180;
  }
  if ((long)uVar10 < (long)uVar9) {
    uVar7 = uVar10;
    uVar10 = uVar9;
    puVar11 = puVar6;
    puVar6 = puVar4;
LAB_001110f8:
    lVar5 = __gmpn_add_n(puVar4,puVar11,puVar6,uVar7);
    if (lVar5 != 0) {
      uVar3 = uVar7;
      do {
        if ((long)uVar10 <= (long)uVar3) {
          lVar5 = 1;
          goto LAB_00111178;
        }
        lVar5 = *(long *)(puVar11 + uVar3 * 8);
        uVar7 = uVar3 + 1;
        *(long *)(puVar4 + uVar3 * 8) = lVar5 + 1;
        uVar3 = uVar7;
      } while (lVar5 + 1 == 0);
    }
    if (puVar4 != puVar11) {
      for (; (long)uVar7 < (long)uVar10; uVar7 = uVar7 + 1) {
        *(undefined8 *)(puVar4 + uVar7 * 8) = *(undefined8 *)(puVar11 + uVar7 * 8);
      }
    }
  }
  else if (uVar9 != 0) {
    uVar7 = uVar9;
    puVar11 = puVar4;
    goto LAB_001110f8;
  }
  lVar5 = 0;
LAB_00111178:
  *(long *)(puVar4 + uVar10 * 8) = lVar5;
  uVar10 = uVar10 + lVar5;
LAB_00111180:
  iVar1 = -(int)uVar10;
  if (-1 < (long)uVar13) {
    iVar1 = (int)uVar10;
  }
  param_1[1] = iVar1;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


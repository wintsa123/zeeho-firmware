// 功能：功能未能确认；可见对 __gmpn_mulmod_bnm1_next_size、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: FUN_0012ef9c
// address: 0x12ef9c
// body: available
// range: 0x12ef9c-0x12f4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012ef9c(long *param_1,ulong *param_2,ulong *param_3,long param_4)

{
  long *plVar1;
  ulong *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong auStack_4b0 [128];
  long local_28;
  long local_20 [4];
  
  for (lVar14 = param_4; (0 < lVar14 && (param_2[lVar14 + -1] == 0)); lVar14 = lVar14 + -1) {
  }
  for (lVar4 = param_4; (0 < lVar4 && (param_3[lVar4 + -1] == 0)); lVar4 = lVar4 + -1) {
  }
  lVar15 = param_1[1];
  lVar12 = lVar15 * 8 + -8;
  lVar5 = 0;
  plVar3 = param_1;
  do {
    lVar11 = lVar15;
    lVar13 = lVar12;
    while ((0 < lVar11 &&
           (plVar1 = (long *)(plVar3[2] + lVar13), lVar13 = lVar13 + -8, *plVar1 == 0))) {
      lVar11 = lVar11 + -1;
    }
    *(long *)((long)local_20 + lVar5) = lVar11;
    lVar11 = lVar15;
    lVar13 = lVar12;
    while ((0 < lVar11 &&
           (plVar1 = (long *)(plVar3[3] + lVar13), lVar13 = lVar13 + -8, *plVar1 == 0))) {
      lVar11 = lVar11 + -1;
    }
    lVar13 = lVar5 + 0x10;
    *(long *)((long)local_20 + lVar5 + 8) = lVar11;
    lVar5 = lVar13;
    plVar3 = plVar3 + 2;
  } while (lVar13 != 0x20);
  local_28 = 0;
  if (local_20[1] == 0) {
    lVar12 = param_1[4];
    puVar9 = param_3;
    lVar5 = lVar4;
    param_3 = param_2;
    lVar4 = lVar14;
  }
  else {
    if (local_20[2] != 0) {
      lVar5 = lVar4 - local_20[2];
      if (lVar14 - local_20[0] < lVar4 - local_20[2]) {
        lVar5 = lVar14 - local_20[0];
      }
      lVar12 = lVar4 - local_20[3];
      if (lVar14 - local_20[1] < lVar4 - local_20[3]) {
        lVar12 = lVar14 - local_20[1];
      }
      lVar14 = lVar5 + 1;
      if (lVar5 + 1 < lVar12 + 1) {
        lVar14 = lVar12 + 1;
      }
      lVar5 = __gmpn_mulmod_bnm1_next_size(lVar14 + 1);
      lVar4 = lVar5 >> 1;
      if (lVar4 < lVar5) {
        if (lVar4 < lVar15) {
          lVar4 = lVar5;
        }
      }
      else {
        lVar4 = 0;
      }
      uVar10 = (lVar5 + 4 + lVar4 + lVar5 * 2) * 8;
      if (uVar10 < 0x7f01) {
        puVar9 = (ulong *)((long)auStack_4b0 + (0x400 - (uVar10 + 0x1e & 0xfffffffffffffff0)));
      }
      else {
        puVar9 = (ulong *)__gmp_tmp_reentrant_alloc(&local_28);
      }
      puVar8 = puVar9 + lVar5;
      puVar2 = puVar8 + lVar5;
      if (lVar5 < param_4) {
        param_4 = param_4 - lVar5;
        lVar4 = __gmpn_add_n(param_2,param_2,param_2 + lVar5,param_4);
        if (lVar4 != 0) {
          lVar4 = param_4;
          do {
            if (lVar5 <= lVar4) {
              uVar10 = 1;
              goto LAB_0012f1f4;
            }
            uVar10 = param_2[lVar4];
            param_2[lVar4] = uVar10 + 1;
            lVar4 = lVar4 + 1;
          } while (uVar10 + 1 == 0);
        }
        uVar10 = 0;
LAB_0012f1f4:
        uVar6 = *param_2;
        *param_2 = uVar10 + uVar6;
        if (uVar10 + uVar6 < uVar10) {
          puVar7 = param_2;
          do {
            puVar7 = puVar7 + 1;
            uVar10 = *puVar7;
            *puVar7 = uVar10 + 1;
          } while (uVar10 + 1 == 0);
        }
        lVar4 = __gmpn_add_n(param_3,param_3,param_3 + lVar5,param_4);
        if (lVar4 != 0) {
          do {
            if (lVar5 <= param_4) {
              uVar10 = 1;
              goto LAB_0012f258;
            }
            uVar10 = param_3[param_4];
            param_3[param_4] = uVar10 + 1;
            param_4 = param_4 + 1;
          } while (uVar10 + 1 == 0);
        }
        uVar10 = 0;
LAB_0012f258:
        uVar6 = *param_3;
        *param_3 = uVar10 + uVar6;
        if (uVar10 + uVar6 < uVar10) {
          puVar7 = param_3;
          do {
            puVar7 = puVar7 + 1;
            uVar10 = *puVar7;
            *puVar7 = uVar10 + 1;
          } while (uVar10 + 1 == 0);
        }
        param_4 = lVar5;
      }
      __gmpn_mulmod_bnm1(puVar9,lVar5,param_2,param_4,param_1[5],local_20[3],puVar2);
      __gmpn_mulmod_bnm1(puVar8,lVar5,param_3,param_4,param_1[3],local_20[1],puVar2);
      if ((local_20[3] + param_4 < lVar5) && (local_20[3] != lVar5 - param_4)) {
        lVar4 = 0;
        do {
          puVar9[local_20[3] + param_4 + lVar4] = 0;
          lVar4 = lVar4 + 1;
        } while ((lVar5 - param_4) - local_20[3] != lVar4);
      }
      if ((local_20[1] + param_4 < lVar5) && (local_20[1] != lVar5 - param_4)) {
        lVar4 = 0;
        do {
          puVar8[local_20[1] + param_4 + lVar4] = 0;
          lVar4 = lVar4 + 1;
        } while ((lVar5 - param_4) - local_20[1] != lVar4);
      }
      uVar10 = __gmpn_sub_n(puVar9,puVar9,puVar8,lVar5);
      uVar6 = *puVar9;
      *puVar9 = uVar6 - uVar10;
      if (uVar6 < uVar10) {
        puVar7 = puVar9;
        do {
          puVar7 = puVar7 + 1;
          uVar10 = *puVar7;
          *puVar7 = uVar10 - 1;
        } while (uVar10 == 0);
      }
      __gmpn_mulmod_bnm1(puVar8,lVar5,param_2,param_4,param_1[4],local_20[2],puVar2);
      __gmpn_copyi(param_2,puVar9,lVar14);
      __gmpn_mulmod_bnm1(puVar9,lVar5,param_3,param_4,param_1[2],local_20[0],puVar2);
      if ((param_4 + local_20[2] < lVar5) && (local_20[2] != lVar5 - param_4)) {
        lVar4 = 0;
        do {
          puVar8[param_4 + local_20[2] + lVar4] = 0;
          lVar4 = lVar4 + 1;
        } while ((lVar5 - param_4) - local_20[2] != lVar4);
      }
      if ((local_20[0] + param_4 < lVar5) && (local_20[0] != lVar5 - param_4)) {
        lVar4 = 0;
        do {
          puVar9[local_20[0] + param_4 + lVar4] = 0;
          lVar4 = lVar4 + 1;
        } while (lVar4 != (lVar5 - param_4) - local_20[0]);
      }
      uVar10 = __gmpn_sub_n(puVar9,puVar9,puVar8,lVar5);
      uVar6 = *puVar9;
      *puVar9 = uVar6 - uVar10;
      if (uVar6 < uVar10) {
        puVar8 = puVar9;
        do {
          puVar8 = puVar8 + 1;
          uVar10 = *puVar8;
          *puVar8 = uVar10 - 1;
        } while (uVar10 == 0);
      }
      __gmpn_copyi(param_3,puVar9,lVar14);
      do {
        lVar4 = lVar14;
        lVar14 = lVar4 + -1;
      } while (param_2[lVar14] == 0 && param_3[lVar14] == 0);
      goto LAB_0012f0a8;
    }
    lVar12 = param_1[3];
    puVar9 = param_2;
    lVar5 = lVar14;
    local_20[2] = local_20[1];
  }
  lVar4 = FUN_0012ee8c(puVar9,lVar5,param_3,lVar4,lVar12,local_20[2]);
LAB_0012f0a8:
  if (local_28 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return lVar4;
}


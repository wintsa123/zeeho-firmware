// 功能：功能未能确认；可见对 __gmpf_set、__gmpf_sub 的调用。
// rea decompile_all
// name: __gmpf_add
// address: 0x10e448
// body: available
// range: 0x10e448-0x10e783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_add(int *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined1 auStack_110 [128];
  long local_28;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  lVar8 = (long)param_2[1];
  if (lVar8 == 0) {
LAB_0010e474:
    if (param_3 != param_1) {
      __gmpf_set(param_1,param_3);
    }
    return;
  }
  uVar3 = param_3[1];
  lVar10 = (long)(int)uVar3;
  if (lVar10 == 0) {
    param_3 = param_2;
    goto LAB_0010e474;
  }
  local_10 = *(long *)(param_3 + 2);
  if ((int)(param_2[1] ^ uVar3) < 0) {
    uStack_8 = *(undefined8 *)(param_3 + 4);
    local_18 = CONCAT44(-uVar3,(undefined4)local_18);
    __gmpf_sub(param_1,param_2,&local_18);
    return;
  }
  local_18 = 0;
  if (*(long *)(param_2 + 2) < local_10) {
    piVar6 = param_3;
    lVar12 = lVar10;
    lVar10 = lVar8;
  }
  else {
    piVar6 = param_2;
    param_2 = param_3;
    lVar12 = lVar8;
  }
  local_28 = *(long *)(piVar6 + 2);
  puVar13 = *(undefined1 **)(piVar6 + 4);
  lVar5 = *(long *)(param_2 + 4);
  lVar14 = (long)*param_1;
  lVar11 = -lVar12;
  if (-1 < lVar12) {
    lVar11 = lVar12;
  }
  lVar7 = local_28 - *(long *)(param_2 + 2);
  lVar12 = -lVar10;
  if (-1 < lVar10) {
    lVar12 = lVar10;
  }
  puVar9 = *(undefined1 **)(param_1 + 4);
  if (lVar14 < lVar11) {
    puVar13 = puVar13 + (lVar11 - lVar14) * 8;
    lVar11 = lVar14;
  }
  lVar10 = lVar12 + lVar7;
  if (lVar14 < lVar10) {
    lVar12 = lVar14 - lVar7;
    lVar5 = lVar5 + (lVar10 - lVar14) * 8;
  }
  if ((ulong)(lVar14 * 8) < 0x7f01) {
    puVar4 = auStack_110 + (0x80 - (lVar14 * 8 + 0x1eU & 0xfffffffffffffff0));
  }
  else {
    puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18);
  }
  if (lVar14 <= lVar7) {
    if (puVar13 != puVar9) {
      __gmpn_copyi(puVar9,puVar13,lVar11);
    }
    goto LAB_0010e5a0;
  }
  lVar10 = lVar12 + lVar7;
  if (lVar7 < lVar11) {
    lVar7 = lVar11 - lVar7;
    if (lVar11 < lVar10) {
      __gmpn_copyi(puVar4,lVar5,lVar10 - lVar11);
      lVar12 = (lVar10 - lVar11) * 8;
      puVar1 = puVar4 + lVar12;
      if ((lVar7 != 0) && (lVar12 = __gmpn_add_n(puVar1,puVar13,lVar5 + lVar12,lVar7), lVar12 != 0))
      {
        lVar12 = lVar7;
        do {
          if (lVar11 <= lVar12) goto LAB_0010e77c;
          lVar5 = *(long *)(puVar13 + lVar12 * 8);
          lVar7 = lVar12 + 1;
          *(long *)(puVar1 + lVar12 * 8) = lVar5 + 1;
          lVar12 = lVar7;
        } while (lVar5 + 1 == 0);
      }
      if (puVar1 != puVar13) {
        for (; lVar7 < lVar11; lVar7 = lVar7 + 1) {
          *(undefined8 *)(puVar1 + lVar7 * 8) = *(undefined8 *)(puVar13 + lVar7 * 8);
        }
      }
    }
    else {
      lVar7 = lVar7 - lVar12;
      __gmpn_copyi(puVar4,puVar13,lVar7);
      puVar1 = puVar4 + lVar7 * 8;
      puVar13 = puVar13 + lVar7 * 8;
      lVar10 = lVar11;
      if ((lVar12 != 0) && (lVar5 = __gmpn_add_n(puVar1,puVar13,lVar5,lVar12), lVar5 != 0)) {
        lVar5 = lVar12;
        do {
          if (lVar11 - lVar7 <= lVar5) goto LAB_0010e77c;
          lVar14 = *(long *)(puVar13 + lVar5 * 8);
          lVar12 = lVar5 + 1;
          *(long *)(puVar1 + lVar5 * 8) = lVar14 + 1;
          lVar5 = lVar12;
        } while (lVar14 + 1 == 0);
      }
      if (puVar1 != puVar13) {
        for (; lVar12 < lVar11 - lVar7; lVar12 = lVar12 + 1) {
          *(undefined8 *)(puVar1 + lVar12 * 8) = *(undefined8 *)(puVar13 + lVar12 * 8);
        }
      }
    }
  }
  else {
    __gmpn_copyi(puVar4,lVar5,lVar12);
    if (lVar11 != lVar7) {
      lVar5 = 0;
      do {
        *(undefined8 *)(puVar4 + lVar5 * 8 + lVar12 * 8) = 0;
        lVar5 = lVar5 + 1;
      } while (lVar5 != lVar7 - lVar11);
    }
    __gmpn_copyi(puVar4 + (lVar10 - lVar11) * 8,puVar13,lVar11);
  }
  lVar12 = 0;
  goto LAB_0010e668;
LAB_0010e77c:
  lVar12 = 1;
LAB_0010e668:
  __gmpn_copyi(puVar9,puVar4,lVar10);
  lVar11 = lVar10 + lVar12;
  *(long *)(puVar9 + lVar10 * 8) = lVar12;
  local_28 = local_28 + lVar12;
LAB_0010e5a0:
  *(long *)(param_1 + 2) = local_28;
  iVar2 = -(int)lVar11;
  if (-1 < lVar8) {
    iVar2 = (int)lVar11;
  }
  param_1[1] = iVar2;
  if (local_18 == 0) {
    return;
  }
  __gmp_tmp_reentrant_free();
  return;
}


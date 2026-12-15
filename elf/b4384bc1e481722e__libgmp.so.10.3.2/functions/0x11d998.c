// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_tdiv_r
// address: 0x11d998
// body: available
// range: 0x11d998-0x11db8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_tdiv_r(int *param_1,int *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_f0 [128];
  long local_8;
  
  puVar4 = auStack_f0 + 0x80;
  lVar12 = (long)param_2[1];
  lVar2 = -lVar12;
  if (-1 < lVar12) {
    lVar2 = lVar12;
  }
  lVar10 = (long)*(int *)(param_3 + 4);
  lVar3 = -lVar10;
  if (-1 < lVar10) {
    lVar3 = lVar10;
  }
  lVar10 = lVar2 - lVar3;
  if (*(int *)(param_3 + 4) == 0) {
    auVar14 = __gmp_divide_by_zero();
    lVar10 = auVar14._8_8_;
    param_1 = auVar14._0_8_;
  }
  if (*param_1 < lVar3) {
    puVar6 = (undefined1 *)__gmpz_realloc(param_1,lVar3);
  }
  else {
    puVar6 = *(undefined1 **)(param_1 + 2);
  }
  if (lVar10 + 1 < 1) {
    if (param_2 != param_1) {
      __gmpn_copyi(puVar6,*(undefined8 *)(param_2 + 2),lVar2);
      param_1[1] = param_2[1];
    }
  }
  else {
    local_8 = 0;
    uVar9 = (lVar10 + 1) * 8;
    if (uVar9 < 0x7f01) {
      lVar10 = -(uVar9 + 0x1e & 0xfffffffffffffff0);
      puVar4 = auStack_f0 + lVar10 + 0x80;
      puVar7 = auStack_f0 + lVar10 + 0x80;
    }
    else {
      puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    puVar11 = *(undefined1 **)(param_2 + 2);
    puVar13 = *(undefined1 **)(param_3 + 8);
    puVar8 = puVar13;
    if (puVar6 == puVar13) {
      if ((ulong)(lVar3 * 8) < 0x7f01) {
        lVar10 = -(lVar3 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar8 = puVar4 + lVar10;
        puVar4 = puVar4 + lVar10;
      }
      else {
        puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar8,puVar13,lVar3);
    }
    puVar13 = puVar11;
    if (puVar6 == puVar11) {
      if ((ulong)(lVar2 * 8) < 0x7f01) {
        puVar13 = puVar4 + -(lVar2 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        puVar13 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar13,puVar11,lVar2);
    }
    lVar10 = lVar3 + -1;
    __gmpn_tdiv_qr(puVar7,puVar6,0,puVar13,lVar2,puVar8,lVar3);
    do {
      iVar5 = (int)lVar10 + 1;
      if (lVar10 == -1) {
        iVar5 = 0;
        break;
      }
      lVar10 = lVar10 + -1;
    } while (*(long *)(puVar6 + lVar10 * 8 + 8) == 0);
    iVar1 = -iVar5;
    if (-1 < lVar12) {
      iVar1 = iVar5;
    }
    param_1[1] = iVar1;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}


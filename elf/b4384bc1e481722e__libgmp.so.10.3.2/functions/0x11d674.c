// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_tdiv_qr
// address: 0x11d674
// body: available
// range: 0x11d674-0x11d8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_tdiv_qr(int *param_1,int *param_2,int *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *extraout_x1;
  long lVar13;
  int iVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 auStack_100 [128];
  long local_8;
  
  puVar6 = auStack_100 + 0x80;
  uVar3 = param_3[1];
  lVar15 = (long)(int)uVar3;
  uVar4 = *(uint *)(param_4 + 4);
  lVar2 = -lVar15;
  if (-1 < lVar15) {
    lVar2 = lVar15;
  }
  lVar9 = (long)(int)uVar4;
  lVar13 = -lVar9;
  if (-1 < lVar9) {
    lVar13 = lVar9;
  }
  if (lVar9 == 0) {
    __gmp_divide_by_zero();
    param_2 = extraout_x1;
  }
  lVar9 = (lVar2 - lVar13) + 1;
  if (*param_2 < lVar13) {
    puVar10 = (undefined1 *)__gmpz_realloc(param_2,lVar13);
  }
  else {
    puVar10 = *(undefined1 **)(param_2 + 2);
  }
  if (lVar9 < 1) {
    if (param_3 != param_2) {
      __gmpn_copyi(puVar10,*(undefined8 *)(param_3 + 2),lVar2);
      param_2[1] = param_3[1];
    }
    param_1[1] = 0;
  }
  else {
    if (*param_1 < lVar9) {
      puVar11 = (undefined1 *)__gmpz_realloc(param_1,lVar9);
    }
    else {
      puVar11 = *(undefined1 **)(param_1 + 2);
    }
    puVar17 = *(undefined1 **)(param_4 + 8);
    local_8 = 0;
    puVar16 = *(undefined1 **)(param_3 + 2);
    puVar7 = auStack_100 + 0x80;
    puVar12 = puVar17;
    if (puVar10 == puVar17 || puVar11 == puVar17) {
      if ((ulong)(lVar13 * 8) < 0x7f01) {
        lVar5 = -(lVar13 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar6 = auStack_100 + lVar5 + 0x80;
        puVar12 = auStack_100 + lVar5 + 0x80;
      }
      else {
        puVar12 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar12,puVar17,lVar13);
      puVar7 = puVar6;
    }
    puVar17 = puVar16;
    if (puVar10 == puVar16 || puVar11 == puVar16) {
      if ((ulong)(lVar2 * 8) < 0x7f01) {
        puVar17 = puVar7 + -(lVar2 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        puVar17 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar17,puVar16,lVar2);
    }
    __gmpn_tdiv_qr(puVar11,puVar10,0,puVar17,lVar2,puVar12,lVar13);
    lVar13 = lVar13 + -1;
    iVar14 = (int)lVar9 - (uint)(*(long *)(puVar11 + lVar9 * 8 + -8) == 0);
    do {
      iVar8 = (int)lVar13 + 1;
      if (lVar13 == -1) {
        iVar8 = 0;
        break;
      }
      lVar13 = lVar13 + -1;
    } while (*(long *)(puVar10 + lVar13 * 8 + 8) == 0);
    iVar1 = -iVar14;
    if (-1 < (int)(uVar3 ^ uVar4)) {
      iVar1 = iVar14;
    }
    iVar14 = -iVar8;
    if (-1 < lVar15) {
      iVar14 = iVar8;
    }
    param_1[1] = iVar1;
    param_2[1] = iVar14;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}


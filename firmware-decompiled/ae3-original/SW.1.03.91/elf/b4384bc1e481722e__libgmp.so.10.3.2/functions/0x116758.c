// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpz_gcdext
// address: 0x116758
// body: available
// range: 0x116758-0x116a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_gcdext(int *param_1,int *param_2,int *param_3,long param_4,long param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_130 [128];
  long local_40;
  long local_38;
  int local_30 [2];
  undefined1 *local_28;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 *local_18;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  undefined1 *local_8;
  
  puVar4 = auStack_130 + 0x80;
  iVar2 = *(int *)(param_4 + 4);
  iVar3 = *(int *)(param_5 + 4);
  iVar13 = -iVar2;
  if (-1 < iVar2) {
    iVar13 = iVar2;
  }
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  lVar14 = (long)iVar13;
  lVar9 = (long)iVar2;
  lVar10 = lVar9;
  piVar11 = param_3;
  lVar15 = param_4;
  if (lVar9 <= lVar14) {
    lVar10 = lVar14;
    piVar11 = param_2;
    param_2 = param_3;
    lVar14 = lVar9;
    lVar15 = param_5;
    param_5 = param_4;
  }
  if (lVar14 == 0) {
    if (*(int *)(param_5 + 4) < 0) {
      uVar12 = 0xffffffff;
    }
    else {
      uVar12 = (uint)(lVar10 != 0);
    }
    if (*param_1 < lVar10) {
      uVar5 = __gmpz_realloc(param_1,lVar10);
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 2);
    }
    __gmpn_copyi(uVar5,*(undefined8 *)(param_5 + 8),lVar10);
    param_1[1] = (int)lVar10;
    if (param_2 != (int *)0x0) {
      param_2[1] = 0;
    }
    if (piVar11 != (int *)0x0) {
      piVar11[1] = uVar12;
      **(undefined8 **)(piVar11 + 2) = 1;
    }
  }
  else {
    local_38 = 0;
    uVar8 = (lVar10 + lVar14) * 8;
    if (uVar8 < 0x7f01) {
      lVar9 = -(uVar8 + 0x1e & 0xfffffffffffffff0);
      puVar4 = auStack_130 + lVar9 + 0x80;
      puVar6 = auStack_130 + lVar9 + 0x80;
    }
    else {
      puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_38);
    }
    __gmpn_copyi(puVar6,*(undefined8 *)(param_5 + 8),lVar10);
    __gmpn_copyi(puVar6 + lVar10 * 8,*(undefined8 *)(lVar15 + 8),lVar14);
    if (lVar14 * 0x10 + 8U < 0x7f01) {
      lVar9 = -(lVar14 * 0x10 + 0x20);
      puVar7 = puVar4 + lVar9;
      puVar4 = puVar4 + lVar9;
    }
    else {
      puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_38);
    }
    puVar1 = puVar7 + lVar14 * 8;
    lVar9 = __gmpn_gcdext(puVar7,puVar1,&local_40,puVar6,lVar10,puVar6 + lVar10 * 8,lVar14);
    lVar14 = -local_40;
    if (-1 < local_40) {
      lVar14 = local_40;
    }
    if (*(int *)(param_5 + 4) < 0) {
      local_40 = -local_40;
    }
    iVar13 = (int)lVar9;
    if (param_2 != (int *)0x0) {
      local_c = (undefined4)local_40;
      local_30[0] = (int)lVar14 + 1 + (int)lVar10;
      uVar8 = (lVar10 + lVar14 + 1) * 8;
      local_1c = iVar13;
      local_18 = puVar7;
      local_8 = puVar1;
      if (uVar8 < 0x7f01) {
        local_28 = puVar4 + -(uVar8 + 0x1e & 0xfffffffffffffff0);
      }
      else {
        local_28 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_38);
      }
      __gmpz_mul(local_30,auStack_10,param_5);
      __gmpz_sub(local_30,auStack_20,local_30);
      __gmpz_divexact(param_2,local_30,lVar15);
    }
    if (piVar11 != (int *)0x0) {
      if (*piVar11 < lVar14) {
        uVar5 = __gmpz_realloc(piVar11,lVar14);
      }
      else {
        uVar5 = *(undefined8 *)(piVar11 + 2);
      }
      __gmpn_copyi(uVar5,puVar1,lVar14);
      piVar11[1] = (int)local_40;
    }
    if (*param_1 < lVar9) {
      uVar5 = __gmpz_realloc(param_1,lVar9);
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 2);
    }
    __gmpn_copyi(uVar5,puVar7,lVar9);
    param_1[1] = iVar13;
    if (local_38 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}


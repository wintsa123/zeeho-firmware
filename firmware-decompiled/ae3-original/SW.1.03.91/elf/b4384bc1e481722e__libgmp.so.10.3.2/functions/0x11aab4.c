// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpn_sec_powm_itch 的调用。
// rea decompile_all
// name: __gmpz_powm_sec
// address: 0x11aab4
// body: available
// range: 0x11aab4-0x11acd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_powm_sec(int *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  long lVar13;
  undefined1 auStack_f0 [128];
  long local_8;
  
  iVar2 = *(int *)(param_4 + 4);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar2 == 0) {
LAB_0011ab4c:
    __gmp_divide_by_zero();
  }
  else {
    puVar11 = *(ulong **)(param_4 + 8);
    uVar5 = *puVar11;
    if ((uVar5 & 1) == 0) goto LAB_0011ab4c;
    lVar9 = (long)*(int *)(param_3 + 4);
    if (0 < lVar9) {
      iVar3 = *(int *)(param_2 + 4);
      iVar2 = -iVar3;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      if (iVar3 == 0) {
        param_1[1] = 0;
        return;
      }
      lVar13 = (long)iVar1;
      local_8 = 0;
      lVar6 = __gmpn_sec_powm_itch((long)iVar2,lVar9 << 6,lVar13);
      uVar5 = (lVar6 + lVar13) * 8;
      if (uVar5 < 0x7f01) {
        puVar7 = auStack_f0 + (0x80 - (uVar5 + 0x1e & 0xfffffffffffffff0));
      }
      else {
        puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      puVar12 = *(ulong **)(param_3 + 8);
      __gmpn_sec_powm(puVar7,*(undefined8 *)(param_2 + 8),(long)iVar2,puVar12,lVar9 << 6,puVar11,
                      lVar13,puVar7 + lVar13 * 8);
      lVar9 = lVar13;
      do {
        if (*(long *)(puVar7 + lVar9 * 8 + -8) != 0) break;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      if (((*puVar12 & 1) != 0) && (*(int *)(param_2 + 4) < 0)) {
        if (lVar9 != 0) {
          puVar10 = *(undefined1 **)(param_4 + 8);
          lVar6 = __gmpn_sub_n(puVar7,puVar10,puVar7,lVar9);
          if (lVar6 != 0) {
            lVar6 = lVar9;
            do {
              if (lVar13 <= lVar6) goto LAB_0011ac84;
              lVar8 = *(long *)(puVar10 + lVar6 * 8);
              lVar9 = lVar6 + 1;
              *(long *)(puVar7 + lVar6 * 8) = lVar8 + -1;
              lVar6 = lVar9;
            } while (lVar8 == 0);
          }
          if (puVar10 != puVar7) {
            for (; lVar9 < lVar13; lVar9 = lVar9 + 1) {
              *(undefined8 *)(puVar7 + lVar9 * 8) = *(undefined8 *)(puVar10 + lVar9 * 8);
            }
          }
LAB_0011ac84:
          do {
            lVar9 = lVar13;
            if (*(long *)(puVar7 + lVar13 * 8 + -8) != 0) goto LAB_0011ac0c;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        lVar9 = 0;
      }
LAB_0011ac0c:
      if (*param_1 < lVar9) {
        __gmpz_realloc(param_1,lVar9);
      }
      param_1[1] = (int)lVar9;
      __gmpn_copyi(*(undefined8 *)(param_1 + 2),puVar7,lVar9);
      if (local_8 == 0) {
        return;
      }
      __gmp_tmp_reentrant_free();
      return;
    }
    if (lVar9 != 0) goto LAB_0011ab4c;
    if (iVar1 == 1) {
      uVar4 = (uint)(uVar5 != 1);
      goto LAB_0011ab1c;
    }
  }
  uVar4 = 1;
LAB_0011ab1c:
  param_1[1] = uVar4;
  **(undefined8 **)(param_1 + 2) = 1;
  return;
}


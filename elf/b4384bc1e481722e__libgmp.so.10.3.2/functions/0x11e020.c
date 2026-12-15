// 功能：功能未能确认；可见对 __gmp_divide_by_zero、LZCOUNT 的调用。
// rea decompile_all
// name: __gmpz_urandomm
// address: 0x11e020
// body: available
// range: 0x11e020-0x11e1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_urandomm(int *param_1,long param_2,int *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar5;
  long lVar4;
  long *plVar6;
  long extraout_x1;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  long alStack_460 [128];
  long local_8;
  
  iVar8 = param_3[1];
  iVar11 = -iVar8;
  if (-1 < iVar8) {
    iVar11 = iVar8;
  }
  if (iVar8 == 0) {
    __gmp_divide_by_zero();
    param_2 = extraout_x1;
  }
  lVar9 = (long)iVar11;
  plVar10 = *(long **)(param_3 + 2);
  uVar7 = lVar9 * 8;
  uVar2 = plVar10[lVar9 + -1];
  if ((uVar2 - 1 & uVar2) == 0) {
    for (plVar6 = plVar10; plVar6 < plVar10 + lVar9 + -1; plVar6 = plVar6 + 1) {
      if (*plVar6 != 0) goto LAB_0011e078;
    }
    iVar8 = 1;
  }
  else {
LAB_0011e078:
    iVar8 = 0;
  }
  lVar1 = (lVar9 * 0x40 - LZCOUNT(uVar2)) - (long)iVar8;
  if (lVar1 == 0) {
    param_1[1] = 0;
  }
  else {
    local_8 = 0;
    plVar6 = plVar10;
    if (param_3 == param_1) {
      if (uVar7 < 0x7f01) {
        plVar6 = (long *)((long)alStack_460 + (0x400 - (uVar7 + 0x1e & 0xfffffffffffffff0)));
      }
      else {
        plVar6 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(plVar6,plVar10,lVar9);
    }
    if (*param_1 < iVar11) {
      lVar3 = __gmpz_realloc(param_1,lVar9);
    }
    else {
      lVar3 = *(long *)(param_1 + 2);
    }
    *(undefined8 *)(lVar3 + (uVar7 - 8)) = 0;
    iVar11 = 0x50;
    do {
      (**(code **)(*(long *)(param_2 + 0x18) + 8))(param_2,lVar3,lVar1);
      lVar5 = lVar9;
      do {
        lVar4 = lVar5 + -1;
        if (lVar5 == 0) goto LAB_0011e15c;
        uVar2 = *(ulong *)(lVar3 + lVar4 * 8);
        lVar5 = lVar4;
      } while (uVar2 == plVar6[lVar4]);
      if (uVar2 < (ulong)plVar6[lVar4]) goto LAB_0011e1a8;
LAB_0011e15c:
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    __gmpn_sub_n(lVar3,lVar3,plVar6,lVar9);
LAB_0011e1a8:
    do {
      if (*(long *)(lVar3 + lVar9 * 8 + -8) != 0) break;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    param_1[1] = (int)lVar9;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}


// 功能：功能未能确认；可见对 __gmpz_realloc、LZCOUNT 的调用。
// rea decompile_all
// name: __gmpq_set_f
// address: 0x12054c
// body: available
// range: 0x12054c-0x120727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpq_set_f(int *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  
  lVar9 = (long)*(int *)(param_2 + 4);
  if (lVar9 == 0) {
    param_1[1] = 0;
    param_1[5] = 1;
    puVar2 = *(undefined8 **)(param_1 + 6);
  }
  else {
    puVar10 = *(ulong **)(param_2 + 0x10);
    lVar6 = -lVar9;
    if (-1 < lVar9) {
      lVar6 = lVar9;
    }
    uVar7 = *puVar10;
    while (uVar7 == 0) {
      lVar6 = lVar6 + -1;
      puVar10 = puVar10 + 1;
      uVar7 = *puVar10;
    }
    lVar5 = *(long *)(param_2 + 8);
    if (lVar5 < lVar6) {
      lVar5 = lVar6 - lVar5;
      if (*param_1 < lVar6) {
        lVar3 = __gmpz_realloc(param_1,lVar6);
      }
      else {
        lVar3 = *(long *)(param_1 + 2);
      }
      if (lVar5 < param_1[4]) {
        lVar4 = *(long *)(param_1 + 6);
      }
      else {
        lVar4 = __gmpz_realloc(param_1 + 4,lVar5 + 1);
      }
      if ((uVar7 & 1) == 0) {
        uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        lVar8 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
        __gmpn_rshift(lVar3,puVar10,lVar6,lVar8);
        lVar5 = lVar5 + -1;
        lVar6 = lVar6 - (ulong)(*(long *)(lVar3 + lVar6 * 8 + -8) == 0);
        if (lVar5 != 0) {
          lVar3 = 0;
          do {
            *(undefined8 *)(lVar4 + lVar3 * 8) = 0;
            lVar3 = lVar3 + 1;
          } while (lVar5 != lVar3);
        }
        *(ulong *)(lVar4 + lVar5 * 8) = 0x8000000000000000 >> ((ulong)((int)lVar8 - 1) & 0x3f);
      }
      else {
        __gmpn_copyi(lVar3,puVar10,lVar6);
        lVar3 = 0;
        do {
          *(undefined8 *)(lVar4 + lVar3 * 8) = 0;
          lVar3 = lVar3 + 1;
        } while (lVar3 != lVar5);
        *(undefined8 *)(lVar4 + lVar5 * 8) = 1;
      }
      iVar1 = -(int)lVar6;
      if (-1 < lVar9) {
        iVar1 = (int)lVar6;
      }
      param_1[1] = iVar1;
      param_1[5] = (int)lVar5 + 1;
      return;
    }
    if (*param_1 < lVar5) {
      lVar3 = __gmpz_realloc(param_1,lVar5);
    }
    else {
      lVar3 = *(long *)(param_1 + 2);
    }
    if (lVar6 != lVar5) {
      lVar4 = 0;
      do {
        *(undefined8 *)(lVar3 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar5 - lVar6 != lVar4);
    }
    __gmpn_copyi(lVar3 + (lVar5 - lVar6) * 8,puVar10,lVar6);
    iVar1 = -(int)lVar5;
    if (-1 < lVar9) {
      iVar1 = (int)lVar5;
    }
    param_1[1] = iVar1;
    param_1[5] = 1;
    puVar2 = *(undefined8 **)(param_1 + 6);
  }
  *puVar2 = 1;
  return;
}


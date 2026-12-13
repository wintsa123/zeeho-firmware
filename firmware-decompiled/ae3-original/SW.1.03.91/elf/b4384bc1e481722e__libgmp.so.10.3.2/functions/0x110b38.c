// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpz_add
// address: 0x110b38
// body: available
// range: 0x110b38-0x110d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_add(int *param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar9 = (ulong)*(int *)(param_2 + 4);
  uVar11 = (ulong)*(int *)(param_3 + 4);
  uVar2 = -uVar9;
  if (-1 < (long)uVar9) {
    uVar2 = uVar9;
  }
  uVar5 = -uVar11;
  if (-1 < (long)uVar11) {
    uVar5 = uVar11;
  }
  uVar7 = uVar2;
  lVar4 = param_2;
  uVar10 = uVar9;
  if ((long)uVar2 < (long)uVar5) {
    uVar7 = uVar5;
    uVar5 = uVar2;
    lVar4 = param_3;
    uVar10 = uVar11;
    uVar11 = uVar9;
    param_3 = param_2;
  }
  if ((long)*param_1 < (long)(uVar7 + 1)) {
    lVar1 = __gmpz_realloc(param_1);
  }
  else {
    lVar1 = *(long *)(param_1 + 2);
  }
  lVar8 = *(long *)(lVar4 + 8);
  lVar4 = *(long *)(param_3 + 8);
  if ((long)(uVar10 ^ uVar11) < 0) {
    if (uVar7 != uVar5) {
      if ((uVar5 != 0) && (lVar4 = __gmpn_sub_n(lVar1,lVar8,lVar4,uVar5), lVar4 != 0)) {
        uVar2 = uVar5;
        do {
          if ((long)uVar7 <= (long)uVar2) goto LAB_00110bf8;
          lVar4 = *(long *)(lVar8 + uVar2 * 8);
          uVar5 = uVar2 + 1;
          *(long *)(lVar1 + uVar2 * 8) = lVar4 + -1;
          uVar2 = uVar5;
        } while (lVar4 == 0);
      }
      if (lVar1 != lVar8) {
        for (; (long)uVar5 < (long)uVar7; uVar5 = uVar5 + 1) {
          *(undefined8 *)(lVar1 + uVar5 * 8) = *(undefined8 *)(lVar8 + uVar5 * 8);
        }
      }
LAB_00110bf8:
      lVar4 = uVar7 - 1;
      do {
        iVar6 = (int)lVar4 + 1;
        if (lVar4 == -1) break;
        lVar4 = lVar4 + -1;
      } while (*(long *)(lVar1 + lVar4 * 8 + 8) == 0);
      goto LAB_00110c18;
    }
    uVar2 = uVar7;
    do {
      uVar11 = uVar2 - 1;
      if (uVar2 == 0) goto LAB_00110cc4;
      uVar5 = *(ulong *)(lVar8 + uVar11 * 8);
      uVar9 = *(ulong *)(lVar4 + uVar11 * 8);
      uVar2 = uVar11;
    } while (uVar5 == uVar9);
    if (uVar9 <= uVar5) {
LAB_00110cc4:
      __gmpn_sub_n(lVar1,lVar8,lVar4,uVar7);
      lVar4 = uVar7 - 1;
      do {
        iVar6 = (int)lVar4 + 1;
        if (lVar4 == -1) {
          iVar6 = 0;
          break;
        }
        lVar4 = lVar4 + -1;
      } while (*(long *)(lVar1 + lVar4 * 8 + 8) == 0);
      goto LAB_00110c18;
    }
    __gmpn_sub_n(lVar1,lVar4,lVar8,uVar7);
    lVar4 = uVar7 - 1;
    do {
      iVar6 = (int)lVar4 + 1;
      if (lVar4 == -1) {
        iVar6 = 0;
        break;
      }
      lVar4 = lVar4 + -1;
    } while (*(long *)(lVar1 + lVar4 * 8 + 8) == 0);
    if ((long)uVar10 < 0) goto LAB_00110c1c;
  }
  else {
    if ((uVar5 != 0) && (lVar4 = __gmpn_add_n(lVar1,lVar8,lVar4,uVar5), lVar4 != 0)) {
      uVar2 = uVar5;
      do {
        if ((long)uVar7 <= (long)uVar2) {
          uVar3 = 1;
          goto LAB_00110d6c;
        }
        uVar5 = uVar2 + 1;
        lVar4 = *(long *)(lVar8 + uVar2 * 8) + 1;
        *(long *)(lVar1 + uVar2 * 8) = lVar4;
        uVar2 = uVar5;
      } while (lVar4 == 0);
    }
    if (lVar1 != lVar8) {
      for (; (long)uVar5 < (long)uVar7; uVar5 = uVar5 + 1) {
        *(undefined8 *)(lVar1 + uVar5 * 8) = *(undefined8 *)(lVar8 + uVar5 * 8);
      }
    }
    uVar3 = 0;
LAB_00110d6c:
    *(undefined8 *)(lVar1 + uVar7 * 8) = uVar3;
    iVar6 = (int)uVar7 + (int)uVar3;
LAB_00110c18:
    if (-1 < (long)uVar10) goto LAB_00110c1c;
  }
  iVar6 = -iVar6;
LAB_00110c1c:
  param_1[1] = iVar6;
  return;
}


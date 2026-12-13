// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpz_sub
// address: 0x11ce94
// body: available
// range: 0x11ce94-0x11d0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_sub(int *param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  uVar11 = (ulong)*(int *)(param_2 + 4);
  uVar9 = (ulong)-*(int *)(param_3 + 4);
  uVar2 = -uVar11;
  if (-1 < (long)uVar11) {
    uVar2 = uVar11;
  }
  uVar5 = -uVar9;
  if (-1 < (long)uVar9) {
    uVar5 = uVar9;
  }
  uVar8 = uVar2;
  uVar6 = uVar9;
  lVar4 = param_2;
  if ((long)uVar2 < (long)uVar5) {
    uVar8 = uVar5;
    uVar5 = uVar2;
    uVar6 = uVar11;
    lVar4 = param_3;
    uVar11 = uVar9;
    param_3 = param_2;
  }
  if ((long)*param_1 < (long)(uVar8 + 1)) {
    lVar1 = __gmpz_realloc(param_1);
  }
  else {
    lVar1 = *(long *)(param_1 + 2);
  }
  lVar10 = *(long *)(lVar4 + 8);
  lVar4 = *(long *)(param_3 + 8);
  if ((long)(uVar11 ^ uVar6) < 0) {
    if (uVar8 != uVar5) {
      if ((uVar5 != 0) && (lVar4 = __gmpn_sub_n(lVar1,lVar10,lVar4,uVar5), lVar4 != 0)) {
        uVar2 = uVar5;
        do {
          if ((long)uVar8 <= (long)uVar2) goto LAB_0011cf5c;
          lVar4 = *(long *)(lVar10 + uVar2 * 8);
          uVar5 = uVar2 + 1;
          *(long *)(lVar1 + uVar2 * 8) = lVar4 + -1;
          uVar2 = uVar5;
        } while (lVar4 == 0);
      }
      if (lVar1 != lVar10) {
        for (; (long)uVar5 < (long)uVar8; uVar5 = uVar5 + 1) {
          *(undefined8 *)(lVar1 + uVar5 * 8) = *(undefined8 *)(lVar10 + uVar5 * 8);
        }
      }
LAB_0011cf5c:
      lVar4 = uVar8 - 1;
      do {
        iVar7 = (int)lVar4 + 1;
        if (lVar4 == -1) break;
        lVar4 = lVar4 + -1;
      } while (*(long *)(lVar1 + lVar4 * 8 + 8) == 0);
      goto LAB_0011cf7c;
    }
    uVar2 = uVar8;
    do {
      uVar9 = uVar2 - 1;
      if (uVar2 == 0) goto LAB_0011d028;
      uVar6 = *(ulong *)(lVar10 + uVar9 * 8);
      uVar5 = *(ulong *)(lVar4 + uVar9 * 8);
      uVar2 = uVar9;
    } while (uVar6 == uVar5);
    if (uVar5 <= uVar6) {
LAB_0011d028:
      __gmpn_sub_n(lVar1,lVar10,lVar4,uVar8);
      lVar4 = uVar8 - 1;
      do {
        iVar7 = (int)lVar4 + 1;
        if (lVar4 == -1) {
          iVar7 = 0;
          break;
        }
        lVar4 = lVar4 + -1;
      } while (*(long *)(lVar1 + lVar4 * 8 + 8) == 0);
      goto LAB_0011cf7c;
    }
    __gmpn_sub_n(lVar1,lVar4,lVar10,uVar8);
    lVar4 = uVar8 - 1;
    do {
      iVar7 = (int)lVar4 + 1;
      if (lVar4 == -1) {
        iVar7 = 0;
        break;
      }
      lVar4 = lVar4 + -1;
    } while (*(long *)(lVar1 + lVar4 * 8 + 8) == 0);
    if ((long)uVar11 < 0) goto LAB_0011cf80;
  }
  else {
    if ((uVar5 != 0) && (lVar4 = __gmpn_add_n(lVar1,lVar10,lVar4,uVar5), lVar4 != 0)) {
      uVar2 = uVar5;
      do {
        if ((long)uVar8 <= (long)uVar2) {
          uVar3 = 1;
          goto LAB_0011d0d0;
        }
        uVar5 = uVar2 + 1;
        lVar4 = *(long *)(lVar10 + uVar2 * 8) + 1;
        *(long *)(lVar1 + uVar2 * 8) = lVar4;
        uVar2 = uVar5;
      } while (lVar4 == 0);
    }
    if (lVar1 != lVar10) {
      for (; (long)uVar5 < (long)uVar8; uVar5 = uVar5 + 1) {
        *(undefined8 *)(lVar1 + uVar5 * 8) = *(undefined8 *)(lVar10 + uVar5 * 8);
      }
    }
    uVar3 = 0;
LAB_0011d0d0:
    *(undefined8 *)(lVar1 + uVar8 * 8) = uVar3;
    iVar7 = (int)uVar8 + (int)uVar3;
LAB_0011cf7c:
    if (-1 < (long)uVar11) goto LAB_0011cf80;
  }
  iVar7 = -iVar7;
LAB_0011cf80:
  param_1[1] = iVar7;
  return;
}


// 功能：功能未能确认；可见对 __gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_combit
// address: 0x113b1c
// body: available
// range: 0x113b1c-0x113d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_combit(int *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  iVar2 = param_1[1];
  uVar9 = param_2 >> 6;
  lVar3 = *(long *)(param_1 + 2);
  lVar4 = uVar9 + 1;
  uVar10 = (ulong)iVar2;
  uVar11 = 1L << ((uint)param_2 & 0x3f);
  lVar12 = uVar9 * 8;
  if (lVar4 < (long)uVar10) {
    *(ulong *)(lVar3 + lVar12) = *(ulong *)(lVar3 + lVar12) ^ uVar11;
  }
  else {
    lVar13 = -uVar10;
    if (-uVar9 != uVar10 && (long)uVar9 <= lVar13) {
      if (uVar9 != 0) {
        uVar6 = uVar9;
        do {
          uVar6 = uVar6 - 1;
          if (*(long *)(lVar3 + uVar6 * 8) != 0) goto LAB_00113c68;
        } while (uVar6 != 0);
      }
      uVar6 = *(ulong *)(lVar3 + lVar12);
      plVar7 = (long *)(lVar3 + lVar12);
      if ((uVar11 - 1 & uVar6) == 0) {
        if ((uVar6 & uVar11) == 0) {
          *plVar7 = uVar6 - uVar11;
          if (uVar6 < uVar11) {
            do {
              plVar7 = plVar7 + 1;
              lVar4 = *plVar7;
              *plVar7 = lVar4 + -1;
            } while (lVar4 == 0);
          }
          iVar2 = (uint)(*(long *)(lVar3 + uVar10 * -8 + -8) == 0) - (int)lVar13;
        }
        else {
          if (*param_1 <= lVar13) {
            lVar3 = __gmpz_realloc(param_1,1 - uVar10);
          }
          plVar7 = (long *)(lVar3 + lVar12);
          *(undefined8 *)(lVar3 + uVar10 * -8) = 0;
          uVar9 = uVar11 + *(long *)(lVar3 + lVar12);
          *(ulong *)(lVar3 + lVar12) = uVar9;
          if (uVar9 < uVar11) {
            do {
              plVar7 = plVar7 + 1;
              lVar4 = *plVar7;
              *plVar7 = lVar4 + 1;
            } while (lVar4 + 1 == 0);
          }
          iVar2 = -((int)*(undefined8 *)(lVar3 + uVar10 * -8) + (int)lVar13);
        }
        param_1[1] = iVar2;
        return;
      }
    }
LAB_00113c68:
    uVar6 = -uVar10;
    if (-1 < (long)uVar10) {
      uVar6 = uVar10;
    }
    if ((long)uVar9 < (long)uVar6) {
      uVar8 = *(ulong *)(lVar3 + lVar12);
      *(ulong *)(lVar3 + lVar12) = uVar8 ^ uVar11;
      uVar10 = uVar9;
      if (uVar8 == uVar11) {
        uVar10 = uVar9 + 1;
      }
      if (uVar10 == uVar6) {
        lVar4 = uVar9 - 1;
        do {
          iVar5 = (int)lVar4 + 1;
          if (lVar4 == -1) {
            iVar5 = 0;
            break;
          }
          lVar4 = lVar4 + -1;
        } while (*(long *)(lVar3 + lVar4 * 8 + 8) == 0);
        iVar1 = -iVar5;
        if (-1 < iVar2) {
          iVar1 = iVar5;
        }
        param_1[1] = iVar1;
      }
    }
    else {
      if ((long)*param_1 <= (long)uVar9) {
        lVar3 = __gmpz_realloc(param_1,lVar4);
      }
      if (uVar9 != uVar6) {
        lVar13 = 0;
        do {
          *(undefined8 *)(lVar3 + uVar6 * 8 + lVar13 * 8) = 0;
          lVar13 = lVar13 + 1;
        } while (uVar9 - uVar6 != lVar13);
      }
      *(ulong *)(lVar3 + lVar12) = uVar11;
      iVar2 = -(int)lVar4;
      if (-1 < param_1[1]) {
        iVar2 = (int)lVar4;
      }
      param_1[1] = iVar2;
    }
  }
  return;
}


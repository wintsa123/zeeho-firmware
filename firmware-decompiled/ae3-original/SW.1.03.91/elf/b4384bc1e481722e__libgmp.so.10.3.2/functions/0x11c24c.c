// 功能：功能未能确认；可见对 __gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_rrandomb
// address: 0x11c24c
// body: available
// range: 0x11c24c-0x11c3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_rrandomb(int *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_8;
  
  uVar9 = param_3 + 0x3f >> 6;
  if (param_3 != 0) {
    if ((long)*param_1 < (long)uVar9) {
      lVar3 = __gmpz_realloc(param_1,uVar9);
    }
    else {
      lVar3 = *(long *)(param_1 + 2);
    }
    *(ulong *)(lVar3 + (uVar9 - 1) * 8) = 0xffffffffffffffff >> (-(int)param_3 & 0x3fU);
    for (lVar4 = uVar9 - 2; -1 < lVar4; lVar4 = lVar4 + -1) {
      *(undefined8 *)(lVar3 + lVar4 * 8) = 0xffffffffffffffff;
    }
    (**(code **)(*(long *)(param_2 + 0x18) + 8))(param_2,&local_8,0x20);
    uVar7 = (local_8 & 3) + 1;
    uVar1 = 0;
    if (uVar7 != 0) {
      uVar1 = (uint)(param_3 / uVar7);
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    uVar7 = (ulong)uVar1;
    do {
      (**(code **)(*(long *)(param_2 + 0x18) + 8))(param_2,&local_8,0x20);
      iVar2 = 0;
      if (uVar7 != 0) {
        iVar2 = (int)(local_8 / uVar7);
      }
      uVar8 = (ulong)(((int)local_8 - iVar2 * uVar1) + 1);
      if ((param_3 < uVar8) || (uVar8 = param_3 - uVar8, uVar8 == 0)) break;
      lVar4 = (uVar8 >> 6) * 8;
      *(ulong *)(lVar3 + lVar4) = *(ulong *)(lVar3 + lVar4) ^ 1L << ((uint)uVar8 & 0x3f);
      (**(code **)(*(long *)(param_2 + 0x18) + 8))(param_2,&local_8,0x20);
      iVar2 = 0;
      if (uVar7 != 0) {
        iVar2 = (int)(local_8 / uVar7);
      }
      uVar5 = (ulong)(((int)local_8 - iVar2 * uVar1) + 1);
      param_3 = uVar8 - uVar5;
      if (uVar8 < uVar5) {
        param_3 = 0;
      }
      uVar5 = 1L << ((uint)param_3 & 0x3f);
      lVar4 = (param_3 >> 6) * 8;
      plVar6 = (long *)(lVar3 + lVar4);
      uVar8 = uVar5 + *(long *)(lVar3 + lVar4);
      *(ulong *)(lVar3 + lVar4) = uVar8;
      if (uVar8 < uVar5) {
        do {
          plVar6 = plVar6 + 1;
          lVar4 = *plVar6;
          *plVar6 = lVar4 + 1;
        } while (lVar4 + 1 == 0);
      }
    } while (param_3 != 0);
  }
  param_1[1] = (int)uVar9;
  return;
}


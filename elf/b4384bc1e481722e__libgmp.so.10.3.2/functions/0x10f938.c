// 功能：功能未能确认。
// rea decompile_all
// name: __gmpf_cmp
// address: 0x10f938
// body: available
// range: 0x10f938-0x10fa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmpf_cmp(long param_1,long param_2)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  
  uVar3 = (ulong)(int)*(uint *)(param_1 + 4);
  iVar7 = 1;
  if (0x7fffffffffffffff < uVar3) {
    iVar7 = -1;
  }
  if (-1 < (int)(*(uint *)(param_1 + 4) ^ *(uint *)(param_2 + 4))) {
    lVar5 = (long)(int)*(uint *)(param_2 + 4);
    if (uVar3 == 0) {
      iVar7 = -(uint)(lVar5 != 0);
    }
    else if (lVar5 == 0) {
      iVar7 = 1;
    }
    else if (*(long *)(param_1 + 8) <= *(long *)(param_2 + 8)) {
      if (*(long *)(param_2 + 8) <= *(long *)(param_1 + 8)) {
        plVar8 = *(long **)(param_1 + 0x10);
        uVar4 = -uVar3;
        if (-1 < (long)uVar3) {
          uVar4 = uVar3;
        }
        plVar2 = *(long **)(param_2 + 0x10);
        lVar9 = *plVar8;
        lVar6 = -lVar5;
        if (-1 < lVar5) {
          lVar6 = lVar5;
        }
        while (lVar9 == 0) {
          uVar4 = uVar4 - 1;
          plVar8 = plVar8 + 1;
          lVar9 = *plVar8;
        }
        lVar5 = *plVar2;
        while (lVar5 == 0) {
          lVar6 = lVar6 + -1;
          plVar2 = plVar2 + 1;
          lVar5 = *plVar2;
        }
        if (lVar6 < (long)uVar4) {
          lVar5 = uVar4 - lVar6;
          do {
            lVar6 = lVar6 + -1;
            if (lVar6 < 0) {
              return iVar7;
            }
            bVar1 = (ulong)plVar2[lVar6] <= (ulong)plVar8[lVar5 + lVar6];
          } while (plVar8[lVar5 + lVar6] == plVar2[lVar6]);
        }
        else if ((long)uVar4 < lVar6) {
          lVar6 = lVar6 - uVar4;
          do {
            uVar4 = uVar4 - 1;
            if ((long)uVar4 < 0) goto LAB_0010f988;
            bVar1 = (ulong)plVar2[lVar6 + uVar4] <= (ulong)plVar8[uVar4];
          } while (plVar8[uVar4] == plVar2[lVar6 + uVar4]);
        }
        else {
          do {
            uVar4 = uVar4 - 1;
            if ((long)uVar4 < 0) {
              return 0;
            }
            bVar1 = (ulong)plVar2[uVar4] <= (ulong)plVar8[uVar4];
          } while (plVar8[uVar4] == plVar2[uVar4]);
        }
        if (bVar1) {
          return iVar7;
        }
      }
LAB_0010f988:
      iVar7 = -iVar7;
    }
  }
  return iVar7;
}


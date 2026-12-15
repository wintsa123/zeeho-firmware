// 功能：功能未能确认；通过 lVar8 + 0x2018 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0013d258
// address: 0x13d258
// body: available
// range: 0x13d258-0x13d377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013d258(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  
  lVar8 = *(long *)(param_1 + 0x3058);
  if (lVar8 == 0) {
LAB_0013d2fc:
    param_3 = 0;
  }
  else {
    for (lVar7 = 0; (int)lVar7 < *(int *)(param_1 + 0x2fc4); lVar7 = lVar7 + 1) {
      puVar9 = (undefined4 *)(param_2 + lVar7 * 4);
      lVar6 = *(long *)(param_1 + 0x3030) + lVar7 * *(long *)(lVar8 + 0x2000) +
              (long)*(int *)(param_1 + 0x304c) * *(long *)(param_1 + 0x3068);
      lVar4 = FUN_0012eaf4(param_1,lVar6,0);
      if (lVar4 != lVar6) {
        uVar3 = 0x26;
LAB_0013d2f8:
        *(undefined4 *)(param_1 + 0x2f88) = uVar3;
        goto LAB_0013d2fc;
      }
      lVar4 = 0;
      if ((long)*(int *)(param_1 + 0x2fc4) != 0) {
        lVar4 = param_3 / (long)*(int *)(param_1 + 0x2fc4);
      }
      for (; 0 < lVar4; lVar4 = lVar4 - lVar6) {
        lVar6 = lVar4;
        if (0x800 < lVar4) {
          lVar6 = 0x800;
        }
        lVar5 = (**(code **)(lVar8 + 0x2018))(param_1,lVar8,lVar6);
        if (lVar5 != lVar6) {
          uVar3 = 0x27;
          goto LAB_0013d2f8;
        }
        iVar1 = *(int *)(param_1 + 0x2fc4);
        lVar5 = 0;
        do {
          lVar2 = lVar5 * 4;
          lVar5 = lVar5 + 1;
          *puVar9 = *(undefined4 *)(lVar8 + lVar2);
          puVar9 = puVar9 + iVar1;
        } while ((int)lVar5 < (int)lVar6);
      }
    }
  }
  return param_3;
}


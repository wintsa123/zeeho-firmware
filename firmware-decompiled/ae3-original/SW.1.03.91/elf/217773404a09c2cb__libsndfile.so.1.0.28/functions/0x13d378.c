// 功能：功能未能确认；通过 lVar7 + 0x2010 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0013d378
// address: 0x13d378
// body: available
// range: 0x13d378-0x13d48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013d378(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  
  lVar7 = *(long *)(param_1 + 0x3058);
  if (lVar7 == 0) {
LAB_0013d418:
    param_3 = 0;
  }
  else {
    for (lVar6 = 0; (int)lVar6 < *(int *)(param_1 + 0x2fc4); lVar6 = lVar6 + 1) {
      puVar8 = (undefined4 *)(param_2 + lVar6 * 4);
      lVar5 = *(long *)(param_1 + 0x3030) +
              (long)(*(int *)(param_1 + 0x304c) * (int)lVar6) * *(long *)(param_1 + 0x3068);
      lVar3 = FUN_0012eaf4(param_1,lVar5,0);
      if (lVar3 != lVar5) {
        uVar2 = 0x26;
LAB_0013d414:
        *(undefined4 *)(param_1 + 0x2f88) = uVar2;
        goto LAB_0013d418;
      }
      lVar3 = 0;
      if ((long)*(int *)(param_1 + 0x2fc4) != 0) {
        lVar3 = param_3 / (long)*(int *)(param_1 + 0x2fc4);
      }
      for (; 0 < lVar3; lVar3 = lVar3 - lVar5) {
        lVar5 = lVar3;
        if (0x800 < lVar3) {
          lVar5 = 0x800;
        }
        lVar4 = (**(code **)(lVar7 + 0x2010))(param_1,lVar7,lVar5);
        if (lVar4 != lVar5) {
          uVar2 = 0x27;
          goto LAB_0013d414;
        }
        lVar4 = 0;
        do {
          lVar1 = lVar4 * 4;
          lVar4 = lVar4 + 1;
          *puVar8 = *(undefined4 *)(lVar7 + lVar1);
          puVar8 = puVar8 + *(int *)(param_1 + 0x2fc4);
        } while ((int)lVar4 < (int)lVar5);
      }
    }
  }
  return param_3;
}


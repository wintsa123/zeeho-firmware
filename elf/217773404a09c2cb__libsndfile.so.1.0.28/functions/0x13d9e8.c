// 功能：功能未能确认；可见将 0x29a 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_0013d9e8
// address: 0x13d9e8
// body: available
// range: 0x13d9e8-0x13db07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013d9e8(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x3050);
  if (lVar8 == 0) {
    lVar7 = 0;
    *(undefined4 *)(param_1 + 0x2f88) = 0x29a;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
    if (((uVar1 != 5) && (uVar1 != 0x50)) && (uVar1 != 1)) {
                    /* WARNING: Could not recover jumptable at 0x0013da74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar8 = (**(code **)(lVar8 + 0x50))();
      return lVar8;
    }
    lVar7 = 0;
    do {
      if (param_3 < 1) {
        return lVar7;
      }
      iVar4 = *(int *)(param_1 + 0x2fc4);
      lVar5 = param_3;
      if (0xfff < param_3) {
        lVar5 = 0x1000;
      }
      lVar6 = 0;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = (int)lVar5 / iVar4;
      }
      iVar2 = iVar4 * iVar2;
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = iVar2 / iVar4;
      }
      for (; (int)lVar6 < iVar4; lVar6 = lVar6 + 1) {
        for (lVar5 = lVar6; (int)lVar5 < iVar3 * iVar4; lVar5 = lVar5 + iVar4) {
          *(undefined2 *)(lVar8 + 0x70 + lVar5 * 2) = *(undefined2 *)(param_2 + lVar5 * 2);
        }
      }
      iVar4 = (**(code **)(lVar8 + 0x50))(param_1,lVar8 + 0x70,(long)iVar2);
      lVar7 = lVar7 + iVar4;
      param_3 = param_3 - iVar4;
    } while (iVar2 <= iVar4);
  }
  return lVar7;
}


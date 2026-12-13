// 功能：功能未能确认；可见将 0x29a 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_0013dd84
// address: 0x13dd84
// body: available
// range: 0x13dd84-0x13dec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013dd84(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x3050);
  if (lVar10 == 0) {
    lVar9 = 0;
    *(undefined4 *)(param_1 + 0x2f88) = 0x29a;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
    if (uVar1 != 5) {
      if (uVar1 < 6) {
        bVar4 = 1 < uVar1 - 1;
        bVar5 = uVar1 - 1 == 2;
      }
      else {
        bVar4 = uVar1 != 0x50;
        bVar5 = uVar1 == 0x51;
      }
      if (bVar4 && !bVar5) {
                    /* WARNING: Could not recover jumptable at 0x0013de1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar10 = (**(code **)(lVar10 + 0x68))(param_1,param_2,param_3);
        return lVar10;
      }
    }
    lVar9 = 0;
    do {
      if (param_3 < 1) {
        return lVar9;
      }
      if (param_3 < 0x400) {
        iVar8 = (int)(double)param_3;
      }
      else {
        iVar8 = 0x400;
      }
      iVar2 = *(int *)(param_1 + 0x2fc4);
      lVar7 = 0;
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar8 / iVar2;
      }
      iVar3 = iVar2 * iVar3;
      iVar8 = 0;
      if (iVar2 != 0) {
        iVar8 = iVar3 / iVar2;
      }
      for (; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
        for (lVar6 = lVar7; (int)lVar6 < iVar8 * iVar2; lVar6 = lVar6 + iVar2) {
          *(undefined8 *)(lVar10 + 0x70 + lVar6 * 8) = *(undefined8 *)(param_2 + lVar6 * 8);
        }
      }
      iVar8 = (**(code **)(lVar10 + 0x68))(param_1,lVar10 + 0x70,(long)iVar3);
      lVar9 = lVar9 + iVar8;
      param_3 = param_3 - iVar8;
    } while (iVar3 <= iVar8);
  }
  return lVar9;
}


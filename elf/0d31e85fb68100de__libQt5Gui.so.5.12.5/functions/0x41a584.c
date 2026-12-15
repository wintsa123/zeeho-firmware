// 功能：功能未能确认；可见返回表达式 iVar5 + iVar4。
// rea decompile_all
// name: FUN_0041a584
// address: 0x41a584
// body: available
// range: 0x41a584-0x41a71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041a584(undefined1 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  short sVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  
  uVar3 = (uint)CONCAT11(*param_1,param_1[1]);
  if (uVar3 < 2) {
    if (uVar3 == 0) {
      return param_2;
    }
    iVar1 = (int)CONCAT11(param_1[2],param_1[3]);
    sVar7 = CONCAT11(param_1[4],param_1[5]);
  }
  else {
    if (param_2 <= CONCAT11(param_1[2],param_1[3])) {
      return (param_2 - CONCAT11(param_1[2],param_1[3])) + (int)CONCAT11(param_1[4],param_1[5]);
    }
    puVar10 = param_1 + 6;
    uVar8 = 1;
    do {
      if (param_2 <= CONCAT11(*puVar10,puVar10[1])) break;
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar2;
      puVar10 = puVar10 + 4;
    } while (uVar2 < uVar3);
    lVar6 = uVar8 * 4;
    iVar1 = (int)CONCAT11(param_1[lVar6 + 2],param_1[lVar6 + 3]);
    if (param_2 < iVar1) {
      lVar9 = (ulong)((int)uVar8 - 1) * 4;
      sVar7 = CONCAT11(param_1[lVar9 + 2],param_1[lVar9 + 3]);
      iVar5 = (int)CONCAT11(param_1[lVar9 + 4],param_1[lVar9 + 5]);
      if (CONCAT11(param_1[lVar6 + 2],param_1[lVar6 + 3]) == sVar7) {
        return iVar5;
      }
      iVar1 = iVar1 - sVar7;
      iVar4 = 0;
      if (iVar1 != 0) {
        iVar4 = (iVar1 / 2 +
                (CONCAT11(param_1[lVar6 + 4],param_1[lVar6 + 5]) - iVar5) * (param_2 - sVar7)) /
                iVar1;
      }
      return iVar5 + iVar4;
    }
    sVar7 = CONCAT11(param_1[lVar6 + 4],param_1[lVar6 + 5]);
  }
  return (param_2 - iVar1) + (int)sVar7;
}


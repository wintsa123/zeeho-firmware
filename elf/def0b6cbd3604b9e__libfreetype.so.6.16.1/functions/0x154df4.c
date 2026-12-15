// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00154df4
// address: 0x154df4
// body: available
// range: 0x154df4-0x154eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00154df4(int *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_1 + 0x18);
  if (lVar8 != 0) {
    if (*(long *)(param_1 + 4) != 0) {
      iVar1 = *param_1;
      iVar2 = param_1[1];
      lVar7 = *(long *)(param_1 + 0x16);
      for (lVar6 = 0; (ulong)(iVar1 + iVar2 + 1) * 8 != lVar6; lVar6 = lVar6 + 8) {
        lVar5 = *(long *)(*(long *)(param_1 + 4) + lVar6);
        while (lVar5 != 0) {
          lVar9 = *(long *)(lVar5 + 0x10);
          *(undefined8 *)(lVar5 + 0x10) = 0;
          FUN_00153f98(lVar7 + 0x10,lVar5);
          pcVar4 = *(code **)(param_1 + 8);
          *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + -1;
          lVar3 = (*pcVar4)(lVar5,param_1);
          pcVar4 = *(code **)(param_1 + 0xe);
          *(long *)(lVar7 + 0x20) = *(long *)(lVar7 + 0x20) - lVar3;
          (*pcVar4)(lVar5,param_1);
          lVar5 = lVar9;
        }
        *(undefined8 *)(*(long *)(param_1 + 4) + lVar6) = 0;
      }
      FUN_00154138(param_1);
    }
    FUN_0011266c(lVar8,*(undefined8 *)(param_1 + 4));
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
  }
  return;
}


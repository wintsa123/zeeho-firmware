// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_001b4090
// address: 0x1b4090
// body: available
// range: 0x1b4090-0x1b4147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b4090(long param_1,int param_2,int param_3,long param_4,uint param_5,long param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (param_5 == 0) {
    if (param_2 < param_3) {
      param_3 = -1;
    }
  }
  else {
    uVar3 = param_5 - 1;
    for (pbVar6 = (byte *)(param_1 + (ulong)uVar3 + (long)param_3);
        pbVar6 < (byte *)(param_1 + param_2); pbVar6 = pbVar6 + uVar5) {
      uVar5 = (ulong)*(byte *)(param_6 + (ulong)*pbVar6);
      if (*(byte *)(param_6 + (ulong)*pbVar6) == 0) {
        uVar5 = (ulong)uVar3;
        pbVar7 = pbVar6;
        do {
          uVar4 = (int)pbVar6 - (int)pbVar7;
          if ((int)uVar5 == -1) break;
          pbVar1 = (byte *)(param_4 + uVar5);
          uVar5 = (ulong)((int)uVar5 - 1);
          bVar2 = *pbVar7;
          pbVar7 = pbVar7 + -1;
        } while (bVar2 == *pbVar1);
        if (uVar3 < uVar4) {
          return (1 - uVar4) + ((int)pbVar6 - (int)param_1);
        }
        uVar5 = (ulong)(param_5 - uVar4);
        if (param_5 != *(byte *)(param_6 + (ulong)pbVar6[-(ulong)uVar4])) {
          uVar5 = 1;
        }
      }
      if ((byte *)(param_1 + param_2) + -uVar5 < pbVar6) break;
    }
    param_3 = -1;
  }
  return param_3;
}


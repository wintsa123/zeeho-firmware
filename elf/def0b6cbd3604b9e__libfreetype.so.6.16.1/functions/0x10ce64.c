// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_0010ce64
// address: 0x10ce64
// body: available
// range: 0x10ce64-0x10cf27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ce64(long param_1,uint param_2,undefined8 param_3)

{
  ushort *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    lVar5 = 0;
    uVar6 = 0;
    while ((uint)lVar5 < param_2) {
      lVar3 = lVar5 * 2;
      lVar5 = lVar5 + 1;
      uVar2 = (uint)*(ushort *)(*(long *)(param_1 + 0x10) + lVar3);
      if (uVar2 < uVar6) {
        uVar2 = uVar6;
      }
      uVar6 = uVar2;
    }
    lVar5 = FUN_00113dec(param_3,2,0,uVar6 + 1,0,&local_4);
    *(long *)(param_1 + 0x18) = lVar5;
    if (local_4 == 0) {
      lVar4 = (ulong)param_2 - 1;
      lVar3 = lVar4 * 2;
      for (; lVar4 != -1; lVar4 = lVar4 + -1) {
        puVar1 = (ushort *)(*(long *)(param_1 + 0x10) + lVar3);
        lVar3 = lVar3 + -2;
        *(short *)(lVar5 + (ulong)*puVar1 * 2) = (short)lVar4;
      }
      *(uint *)(param_1 + 0x20) = uVar6;
      *(uint *)(param_1 + 0x24) = param_2;
    }
  }
  return local_4;
}


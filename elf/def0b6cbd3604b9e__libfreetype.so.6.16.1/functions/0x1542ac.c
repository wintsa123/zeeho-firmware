// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_001542ac
// address: 0x1542ac
// body: available
// range: 0x1542ac-0x154387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001542ac(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  
  puVar6 = *(uint **)(param_2 + ((ulong)*(ushort *)(param_1 + 0x20) + 6) * 8);
  lVar2 = (**(code **)(puVar6 + 8))(param_1,puVar6);
  *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) - lVar2;
  FUN_00153f98(param_2 + 0x10,param_1);
  uVar4 = *(ulong *)(param_1 + 0x18);
  uVar1 = *puVar6;
  lVar2 = *(long *)(puVar6 + 4);
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
  uVar5 = (ulong)(puVar6[1] & (uint)uVar4);
  if (uVar5 < uVar1) {
    uVar5 = puVar6[1] * 2 + 1 & uVar4;
  }
  plVar3 = (long *)(lVar2 + uVar5 * 8);
  do {
    lVar2 = *plVar3;
    if (lVar2 == 0) {
LAB_0015436c:
                    /* WARNING: Could not recover jumptable at 0x00154384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(puVar6 + 0xe))(param_1,puVar6);
      return;
    }
    if (param_1 == lVar2) {
      *plVar3 = *(long *)(param_1 + 0x10);
      lVar2 = *(long *)(puVar6 + 2);
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(long *)(puVar6 + 2) = lVar2 + 1;
      FUN_00154138(puVar6);
      goto LAB_0015436c;
    }
    plVar3 = (long *)(lVar2 + 0x10);
  } while( true );
}


// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0034828c
// address: 0x34828c
// body: available
// range: 0x34828c-0x3483bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0034828c(long param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  ulong *puVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  ulong local_10;
  int local_8;
  
  piVar3 = *(int **)(param_1 + 0x20);
  local_10 = *param_2;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], iVar1 != *piVar3)) {
    piVar3[1] = iVar1 + 1;
    lVar5 = *(long *)(piVar3 + 2);
    lVar4 = (long)iVar1 * 0x28;
    FUN_001b9930();
    puVar2 = (ulong *)(lVar5 + lVar4);
    local_8 = 0;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(local_10 + 4);
    FUN_002ee37c(&local_10);
    *(int *)((long)puVar2 + 0xc) = local_8;
    puVar2[3] = local_10;
    FUN_001b9930();
    *(ulong *)(lVar5 + lVar4) = *(ulong *)(lVar5 + lVar4) | 1;
    FUN_001be5ec(&local_10);
    puVar2[4] = *param_3;
    return puVar2;
  }
  FUN_001b9930();
  local_8 = 0;
  puVar2 = operator_new(0x30);
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(local_10 + 4);
  *puVar2 = 0;
  if (local_8 == 0) {
    FUN_002ee37c(&local_10);
  }
  *(int *)((long)puVar2 + 0xc) = local_8;
  *(undefined4 *)(puVar2 + 2) = 0;
  *puVar2 = *puVar2 | 1;
  puVar2[3] = local_10;
  FUN_001b9930();
  puVar2[4] = *param_3;
  puVar2[5] = 0;
  FUN_001be5ec(&local_10);
  puVar2[5] = *(ulong *)(param_1 + 0x18);
  *(ulong **)(param_1 + 0x18) = puVar2;
  return puVar2;
}


// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004225a0
// address: 0x4225a0
// body: available
// range: 0x4225a0-0x4226b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004225a0(long param_1,undefined4 *param_2)

{
  byte bVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_2;
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x424) != 0) {
    *(undefined1 *)param_2 = 0x6b;
    bVar1 = *(byte *)(*(long *)(param_1 + 0x10) + 0x428);
    *(byte *)((long)param_2 + 2) = bVar1;
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x42c) != 0) {
      *(byte *)((long)param_2 + 2) = bVar1 | 0x10;
    }
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x430) != 0) {
      *(byte *)((long)param_2 + 2) = *(byte *)((long)param_2 + 2) | 0x20;
    }
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x434) != 0) {
      *(byte *)((long)param_2 + 2) = *(byte *)((long)param_2 + 2) | 0x40;
    }
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x438) != 0) {
      *(byte *)((long)param_2 + 2) = *(byte *)((long)param_2 + 2) | 0x80;
    }
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x43c) == 0) {
      puVar4 = (undefined4 *)((long)param_2 + 3);
    }
    else {
      puVar4 = (undefined4 *)((long)param_2 + 5);
      *(undefined1 *)((long)param_2 + 3) = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x440);
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x441);
    }
    lVar2 = *(long *)(param_1 + 0x10);
    puVar3 = puVar4;
    if (((*(char *)(lVar2 + 0x444) != '\0' || *(char *)(lVar2 + 0x445) != '\0') ||
        (*(char *)(lVar2 + 0x442) != '\0' || *(char *)(lVar2 + 0x443) != '\0')) ||
        (*(char *)(lVar2 + 0x446) != '\0' || *(char *)(lVar2 + 0x447) != '\0')) {
      puVar3 = (undefined4 *)((long)puVar4 + 6);
      *puVar4 = *(undefined4 *)(lVar2 + 0x442);
      *(undefined4 *)((long)puVar4 + 2) = *(undefined4 *)(lVar2 + 0x444);
    }
    *(char *)((long)param_2 + 1) = ((char)puVar3 - ((char)param_2 + '\x01')) + -1;
  }
  return puVar3;
}


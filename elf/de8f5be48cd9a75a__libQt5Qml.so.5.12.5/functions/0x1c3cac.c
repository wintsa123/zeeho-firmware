// 功能：功能未能确认；函数体调用了 FUN_001c3c74。
// rea decompile_all
// name: FUN_001c3cac
// address: 0x1c3cac
// body: available
// range: 0x1c3cac-0x1c3e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c3cac(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar3 = param_2;
  while (lVar5 = lVar3 * 0x10, lVar3 < (long)(param_3 - 1) / 2) {
    lVar6 = (lVar3 + 1) * 2;
    lVar4 = lVar6 + -1;
    cVar2 = FUN_001c3c74(param_1 + (lVar3 + 1) * 0x20,param_1 + lVar4 * 0x10);
    lVar3 = lVar4;
    if (cVar2 == '\0') {
      lVar3 = lVar6;
    }
    *(undefined8 *)(param_1 + lVar5) = *(undefined8 *)(param_1 + lVar3 * 0x10);
    *(undefined4 *)(param_1 + lVar5 + 8) = *(undefined4 *)(param_1 + lVar3 * 0x10 + 8);
  }
  if (((param_3 & 1) == 0) && (lVar3 == (long)(param_3 - 2) / 2)) {
    lVar3 = lVar3 * 2 + 1;
    *(undefined8 *)(param_1 + lVar5) = *(undefined8 *)(param_1 + lVar3 * 0x10);
    *(undefined4 *)(param_1 + lVar5 + 8) = *(undefined4 *)(param_1 + lVar3 * 0x10 + 8);
  }
  local_10 = param_4;
  local_8 = param_5;
  while( true ) {
    lVar5 = (lVar3 + -1) / 2;
    puVar1 = (undefined8 *)(param_1 + lVar3 * 0x10);
    if (lVar3 <= param_2) break;
    lVar6 = lVar5 * 0x10;
    lVar4 = param_1 + lVar6;
    cVar2 = FUN_001c3c74(lVar4,&local_10);
    if (cVar2 == '\0') break;
    *(undefined8 *)(param_1 + lVar3 * 0x10) = *(undefined8 *)(param_1 + lVar6);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(lVar4 + 8);
    lVar3 = lVar5;
  }
  *puVar1 = local_10;
  *(undefined4 *)(puVar1 + 1) = (undefined4)local_8;
  return;
}


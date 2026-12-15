// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00118044
// address: 0x118044
// body: available
// range: 0x118044-0x1180eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118044(long param_1,long param_2,undefined8 *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  
  uVar6 = *param_3;
  lVar4 = (long)(int)((uint)*(byte *)(param_1 + 0x27) * param_4 + 4);
  lVar1 = *(long *)(param_2 + 0x18) + lVar4;
  *(char *)(*(long *)(param_2 + 0x18) + lVar4) = (char)((ulong)uVar6 >> 0x38);
  *(char *)(lVar1 + 1) = (char)((ulong)uVar6 >> 0x30);
  *(char *)(lVar1 + 2) = (char)((ulong)uVar6 >> 0x28);
  *(char *)(lVar1 + 3) = (char)((ulong)uVar6 >> 0x20);
  *(char *)(lVar1 + 4) = (char)((ulong)uVar6 >> 0x18);
  *(char *)(lVar1 + 5) = (char)((ulong)uVar6 >> 0x10);
  *(char *)(lVar1 + 6) = (char)((ulong)uVar6 >> 8);
  lVar4 = 0;
  *(char *)(lVar1 + 7) = (char)uVar6;
  puVar5 = (undefined1 *)(lVar1 + 8);
  while (iVar3 = (int)lVar4, lVar4 = lVar4 + 1, iVar3 < (int)(uint)*(byte *)(param_1 + 0x25)) {
    uVar2 = *(undefined4 *)((long)param_3 + lVar4 * 4 + 4);
    puVar5[3] = (char)uVar2;
    *puVar5 = (char)((uint)uVar2 >> 0x18);
    puVar5[1] = (char)((uint)uVar2 >> 0x10);
    puVar5[2] = (char)((uint)uVar2 >> 8);
    puVar5 = puVar5 + 4;
  }
  *(undefined4 *)(param_2 + 0x14) = 1;
  return;
}


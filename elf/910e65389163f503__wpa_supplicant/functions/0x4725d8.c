// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x108 处的操作。
// rea decompile_all
// name: FUN_004725d8
// address: 0x4725d8
// body: available
// range: 0x4725d8-0x4726c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004725d8(long *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (((param_3 != (undefined8 *)0x0) && (*(int *)(param_1[1] + 0x144) != 0)) &&
     (*(int *)(param_1[2] + 0x4fc) == 0)) {
    if (*(long *)(*param_1 + 0x890) == 0) {
LAB_00472684:
      if (*(long *)(param_2 + 0x108) == 0) {
        lVar4 = FUN_0041b438(0xc);
        *(long *)(param_2 + 0x108) = lVar4;
        if (lVar4 == 0) {
          return 1;
        }
      }
      *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x40000;
      puVar3 = *(undefined8 **)(param_2 + 0x108);
      *puVar3 = *param_3;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_3 + 1);
      return 0;
    }
    uVar2 = 0;
    do {
      uVar1 = 3 << (ulong)(uVar2 & 0x1f);
      if (((*(ushort *)(*(long *)(*param_1 + 0x890) + 0x3c) & uVar1) != 3) &&
         ((*(ushort *)((long)param_3 + 4) & uVar1) != 3)) goto LAB_00472684;
      uVar2 = uVar2 + 2;
    } while (uVar2 != 0x10);
    FUN_004161dc(2,"No matching VHT MCS found between AP TX and STA RX");
  }
  *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffbffff;
  free(*(void **)(param_2 + 0x108));
  *(undefined8 *)(param_2 + 0x108) = 0;
  return 0;
}


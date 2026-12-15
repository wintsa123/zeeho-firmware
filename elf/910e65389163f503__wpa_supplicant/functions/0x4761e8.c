// 功能：功能未能确认；可见将 0x2f25000 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_004761e8
// address: 0x4761e8
// body: available
// range: 0x4761e8-0x4762b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004761e8(long *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  puVar2 = param_2;
  if (*(int *)(param_1[2] + 0x364) != 0) {
    *param_2 = 0xdd;
    *(undefined4 *)(param_2 + 2) = 0x2f25000;
    *(undefined2 *)(param_2 + 6) = 0x101;
    bVar4 = (byte)param_1[0x13f] & 0xf;
    param_2[8] = bVar4;
    if ((*(int *)(param_1[2] + 0x368) != 0) &&
       (((uint)*(undefined8 *)(*param_1 + 0x858) >> 0x16 & 1) != 0)) {
      param_2[8] = bVar4 | 0x80;
    }
    param_2[9] = 0;
    bVar4 = 0;
    puVar1 = (undefined4 *)(param_1[1] + 0xd4);
    pbVar5 = param_2 + 10;
    do {
      bVar3 = (byte)puVar1[2] & 0xf;
      if (puVar1[4] != 0) {
        bVar3 = bVar3 | 0x10;
      }
      *pbVar5 = bVar4 | bVar3;
      bVar4 = bVar4 + 0x20;
      pbVar5[1] = (byte)*puVar1 & 0xf | (byte)(puVar1[1] << 4);
      *(short *)(pbVar5 + 2) = (short)puVar1[3];
      puVar1 = puVar1 + 5;
      pbVar5 = pbVar5 + 4;
    } while (bVar4 != 0x80);
    puVar2 = param_2 + 0x1a;
    param_2[1] = 0x18;
  }
  return puVar2;
}


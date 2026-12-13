// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_003252d8
// address: 0x3252d8
// body: available
// range: 0x3252d8-0x325463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003252d8(long *param_1,undefined8 *param_2)

{
  byte bVar1;
  uint *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  uVar5 = 1;
  if (*param_1 == 0xbab1e) {
    if (param_2 == (undefined8 *)0x0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 2;
      if ((*(int *)(param_2 + 0x2d7) == -0x3f212453) && (uVar5 = 7, param_2[0x18] == 0)) {
        uVar5 = 8;
        if ((char)param_1[0x30] == '\0') {
          FUN_00344f80(param_2 + 0x251,0);
          if ((undefined1 *)param_2[0xcc] != (undefined1 *)0x0) {
            *(undefined1 *)param_2[0xcc] = 0;
          }
          if (*(int *)(param_2 + 9) != 0) {
            FUN_00324290(param_2,0);
          }
          if ((param_2[0x16] == 0) || (*(int *)(param_2 + 0x17) == 0)) {
            param_2[0x16] = param_1 + 0x10;
            *(undefined4 *)(param_2 + 0x17) = 1;
          }
          puVar2 = (uint *)param_2[0x1a];
          if ((puVar2 == (uint *)0x0) || ((*puVar2 >> 5 & 1) == 0)) {
            param_2[0x215] = param_1 + 0x1e;
          }
          else {
            param_2[0x215] = puVar2 + 8;
          }
          lVar3 = param_1[1];
          *param_2 = 0;
          if (lVar3 == 0) {
            param_2[1] = 0;
            param_1[1] = (long)param_2;
            param_1[2] = (long)param_2;
          }
          else {
            puVar4 = (undefined8 *)param_1[2];
            *puVar4 = param_2;
            param_2[1] = puVar4;
            param_1[2] = (long)param_2;
          }
          param_2[0x18] = param_1;
          FUN_003250e8(param_2,0,7);
          param_1[0x2e] = 0;
          param_1[0x2f] = 0;
          lVar3 = param_2[0x215];
          bVar1 = *(byte *)((long)param_2 + 0xeeb);
          uVar6 = param_2[0xf1];
          uVar5 = param_2[0xf5];
          *(int *)(param_1 + 3) = (int)param_1[3] + 1;
          *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + 1;
          lVar3 = *(long *)(lVar3 + 0x50);
          *(undefined8 *)(lVar3 + 0x788) = uVar6;
          *(undefined8 *)(lVar3 + 0x7a8) = uVar5;
          *(byte *)(lVar3 + 0xeeb) =
               *(byte *)(lVar3 + 0xeeb) & 0xc0 |
               *(byte *)(lVar3 + 0xeeb) & 0x1f | (bVar1 >> 5 & 1) << 5;
          FUN_00325028(param_1);
          return 0;
        }
      }
    }
  }
  return uVar5;
}


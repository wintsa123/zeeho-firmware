// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00457868
// address: 0x457868
// body: available
// range: 0x457868-0x457963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00457868(long param_1,uint param_2,undefined2 *param_3,uint *param_4)

{
  long lVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  
  uVar7 = (ulong)param_2;
  puVar3 = param_3;
  if (0xd < param_2) {
    puVar5 = param_4;
    param_2 = FUN_004574e8();
    puVar3 = (undefined2 *)((long)param_3 + (ulong)*puVar5);
  }
  if (param_2 == 0) goto LAB_00457904;
  puVar2 = (undefined2 *)((long)puVar3 + 1);
  if (param_2 < 0xef && puVar3 == param_3) {
    uVar4 = param_2 + 0x11;
LAB_004578b8:
    *(char *)puVar3 = (char)uVar4;
    puVar3 = puVar2;
  }
  else {
    if (3 < param_2) {
      if (param_2 < 0x13) {
        uVar4 = param_2 - 3;
      }
      else {
        *(undefined1 *)puVar3 = 0;
        puVar3 = puVar2;
        for (uVar4 = param_2 - 0x12; puVar2 = (undefined2 *)((long)puVar3 + 1), 0xff < uVar4;
            uVar4 = uVar4 - 0xff) {
          *(undefined1 *)puVar3 = 0;
          puVar3 = puVar2;
        }
      }
      goto LAB_004578b8;
    }
    *(byte *)(puVar3 + -1) = (byte)param_2 | *(byte *)(puVar3 + -1);
  }
  lVar6 = 0;
  lVar1 = (ulong)(param_2 - 1) + 1;
  do {
    *(undefined1 *)((long)puVar3 + lVar6) = *(undefined1 *)(param_1 + (uVar7 - param_2) + lVar6);
    lVar6 = lVar6 + 1;
  } while (lVar1 != lVar6);
  puVar3 = (undefined2 *)((long)puVar3 + lVar1);
LAB_00457904:
  *(undefined1 *)(puVar3 + 1) = 0;
  *puVar3 = 0x11;
  *param_4 = ((int)puVar3 + 3) - (int)param_3;
  return 0;
}


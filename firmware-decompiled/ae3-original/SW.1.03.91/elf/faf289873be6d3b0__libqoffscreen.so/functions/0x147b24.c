// 功能：功能未能确认；可见将 1 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00147b24
// address: 0x147b24
// body: available
// range: 0x147b24-0x147c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00147b24(long *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  uVar3 = *(uint *)(param_1 + 6);
  uVar9 = param_2 << 1;
  uVar4 = (uVar3 + 1) * 2;
  uVar7 = (ulong)(uVar4 - 2);
  while( true ) {
    if (uVar3 <= param_2) {
      return 0xffffffff;
    }
    lVar8 = param_1[3] + (ulong)uVar9 + 0xe;
    *(uint *)((long)param_1 + 0x3c) =
         (uint)CONCAT11(*(undefined1 *)(param_1[3] + (ulong)uVar9 + 0xe),*(undefined1 *)(lVar8 + 1))
    ;
    lVar1 = lVar8 + (ulong)uVar4;
    *(uint *)(param_1 + 7) =
         (uint)CONCAT11(*(undefined1 *)(lVar8 + (ulong)uVar4),*(undefined1 *)(lVar1 + 1));
    lVar2 = lVar1 + uVar7;
    *(int *)(param_1 + 8) = (int)CONCAT11(*(undefined1 *)(lVar1 + uVar7),*(undefined1 *)(lVar2 + 1))
    ;
    lVar8 = lVar2 + uVar7;
    uVar6 = CONCAT11(*(undefined1 *)(lVar2 + uVar7),*(undefined1 *)(lVar8 + 1));
    uVar5 = (uint)uVar6;
    if ((((uVar3 - 1 <= param_2) && (param_1[7] == 0xffff0000ffff)) && (uVar5 != 0)) &&
       ((ulong)(*(long *)(*param_1 + 0x330) + *(long *)(*param_1 + 0x338)) <
        lVar8 + (ulong)uVar5 + 2)) break;
    uVar9 = uVar9 + 2;
    if (uVar5 != 0xffff) {
      lVar8 = lVar8 + (ulong)uVar6;
      if (uVar5 == 0) {
        lVar8 = 0;
      }
      goto LAB_00147bf8;
    }
    param_2 = param_2 + 1;
  }
  lVar8 = 0;
  *(undefined4 *)(param_1 + 8) = 1;
LAB_00147bf8:
  *(uint *)((long)param_1 + 0x34) = param_2;
  param_1[9] = lVar8;
  return 0;
}


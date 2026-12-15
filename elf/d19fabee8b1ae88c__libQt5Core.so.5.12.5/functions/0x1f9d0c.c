// 功能：功能未能确认；检查条件 param_5 != 1。
// rea decompile_all
// name: QtPrivate::compareStrings
// address: 0x1f9d0c
// body: available
// range: 0x1f9d0c-0x1f9d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::compareStrings(QStringView, QStringView, Qt::CaseSensitivity) */

ulong QtPrivate::compareStrings
                (ulong param_1,undefined2 *param_2,ulong param_3,undefined2 *param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined2 *puVar8;
  undefined2 *extraout_x8;
  long extraout_x8_00;
  undefined2 *puVar9;
  undefined2 *extraout_x9;
  undefined2 *puVar10;
  undefined2 *extraout_x10;
  undefined4 *puVar11;
  undefined4 *extraout_x11;
  undefined8 extraout_x12;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_5 != 1) {
    puVar8 = param_2 + param_1;
    puVar10 = param_4 + param_3;
    if (param_2 == param_4) {
      return (ulong)((long)puVar8 - (long)puVar10) >> 1 & 0xffffffff;
    }
    puVar9 = param_2 + param_3;
    if ((long)(param_1 * 2) <= (long)(param_3 * 2)) {
      puVar9 = puVar8;
    }
    puVar11 = &uStack_8;
    uStack_8 = 0;
    uStack_4 = 0;
    while( true ) {
      if (puVar9 <= param_2) {
        if (puVar8 == param_2) {
          uVar5 = (ulong)-(uint)(puVar10 != param_4);
        }
        else {
          uVar5 = 1;
        }
        return uVar5;
      }
      iVar3 = FUN_001f8554(*param_2,puVar11);
      iVar4 = FUN_001f8554(*extraout_x8,extraout_x12);
      if (iVar3 - iVar4 != 0) break;
      param_2 = param_2 + 1;
      param_4 = (undefined2 *)(extraout_x8_00 + 2);
      puVar9 = extraout_x9;
      puVar10 = extraout_x10;
      puVar11 = extraout_x11;
    }
    return (ulong)(uint)(iVar3 - iVar4);
  }
  if ((param_2 == param_4) && (param_1 == param_3)) {
    return 0;
  }
  lVar7 = 0;
  uVar5 = param_1;
  if (param_3 < param_1) {
    uVar5 = param_3;
  }
  do {
    if (param_2 + uVar5 <= (undefined2 *)((long)param_2 + lVar7)) {
      uVar6 = 0xffffffff;
      if (param_3 < param_1) {
        uVar6 = 1;
      }
      if (param_1 == param_3) {
        uVar6 = 0;
      }
      return (ulong)uVar6;
    }
    puVar1 = (ushort *)((long)param_2 + lVar7);
    puVar2 = (ushort *)((long)param_4 + lVar7);
    lVar7 = lVar7 + 2;
    uVar6 = (uint)*puVar1 - (uint)*puVar2;
  } while (uVar6 == 0);
  return (ulong)uVar6;
}


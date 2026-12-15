// 功能：功能未能确认；可见调用方 QAbstractItemModel::beginInsertRows。
// rea decompile_all
// name: FUN_002a26b0
// address: 0x2a26b0
// body: available
// range: 0x2a26b0-0x2a27bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a26b0(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar12 = *(uint *)(*param_1 + 8);
  cVar7 = FUN_0019a450();
  lVar8 = *param_1;
  uVar1 = iVar2 + 1;
  uVar12 = uVar12 & 0x7fffffff;
  if ((cVar7 == '\0') && (uVar1 <= uVar12)) {
    puVar9 = (undefined8 *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 0x28);
    if (puVar9 == (undefined8 *)0x0) goto LAB_002a2708;
    uVar6 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar6;
    uVar6 = param_2[3];
    puVar9[2] = param_2[2];
    puVar9[3] = uVar6;
    uVar10 = param_2[4];
  }
  else {
    uVar6 = *param_2;
    uVar4 = param_2[1];
    uVar10 = param_2[4];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    if (uVar12 > uVar1 || uVar1 == uVar12) {
      uVar11 = *(uint *)(lVar8 + 8) & 0x7fffffff;
    }
    else {
      uVar11 = *(int *)(lVar8 + 4) + 1;
    }
    FUN_002a2464(param_1,*(int *)(lVar8 + 4),uVar11,(ulong)(uVar12 <= uVar1 && uVar1 != uVar12) << 3
                );
    lVar8 = *param_1;
    puVar9 = (undefined8 *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 0x28);
    if (puVar9 == (undefined8 *)0x0) goto LAB_002a2708;
    *puVar9 = uVar6;
    puVar9[1] = uVar4;
    puVar9[2] = uVar3;
    puVar9[3] = uVar5;
  }
  puVar9[4] = uVar10;
LAB_002a2708:
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}


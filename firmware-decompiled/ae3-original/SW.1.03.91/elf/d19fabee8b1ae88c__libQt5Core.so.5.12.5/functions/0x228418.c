// 功能：功能未能确认；可见调用方 QDateTimeParser::parseFormat。
// rea decompile_all
// name: FUN_00228418
// address: 0x228418
// body: available
// range: 0x228418-0x2284f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00228418(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char cVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  
  iVar4 = *(int *)(*param_1 + 4);
  uVar14 = *(uint *)(*param_1 + 8);
  cVar10 = FUN_0019a450();
  uVar1 = iVar4 + 1;
  lVar11 = *param_1;
  uVar14 = uVar14 & 0x7fffffff;
  if ((cVar10 == '\0') && (uVar1 <= uVar14)) {
    puVar2 = (undefined8 *)(lVar11 + *(long *)(lVar11 + 0x10) + (long)*(int *)(lVar11 + 4) * 0x10);
    uVar9 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar9;
  }
  else {
    uVar5 = *(undefined4 *)param_2;
    uVar7 = *(undefined4 *)((long)param_2 + 4);
    uVar6 = *(undefined4 *)(param_2 + 1);
    uVar8 = *(undefined4 *)((long)param_2 + 0xc);
    if (uVar14 > uVar1 || uVar1 == uVar14) {
      uVar13 = *(uint *)(lVar11 + 8) & 0x7fffffff;
    }
    else {
      uVar13 = *(int *)(lVar11 + 4) + 1;
    }
    FUN_00228284(param_1,*(int *)(lVar11 + 4),uVar13,
                 (ulong)(uVar14 <= uVar1 && uVar1 != uVar14) << 3);
    lVar12 = *param_1;
    lVar11 = *(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 4) * 0x10;
    lVar3 = lVar12 + lVar11;
    *(undefined4 *)(lVar12 + lVar11) = uVar5;
    *(undefined4 *)(lVar3 + 4) = uVar7;
    *(undefined4 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0xc) = uVar8;
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}


// 功能：功能未能确认；可见对 QV4::ExecutionEngine::stackTrace、QString::number 的调用。
// rea decompile_all
// name: FUN_00328814
// address: 0x328814
// body: available
// range: 0x328814-0x328a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00328814(QString *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined **ppuVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  QArrayData *pQVar9;
  long lVar10;
  QArrayData *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined *local_38;
  undefined *puStack_30;
  undefined8 *local_28;
  QArrayData *local_20;
  QArrayData *pQStack_18;
  undefined **local_10;
  undefined **ppuStack_8;
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  lVar10 = 0;
  QV4::ExecutionEngine::stackTrace(param_2);
  while( true ) {
    if (*(int *)(local_50 + 4) <= (int)lVar10) break;
    pQVar9 = local_50 + *(long *)(local_50 + 0x10) + lVar10 * 0x18;
    local_48 = &QArrayData::shared_null;
    if (*(int *)(pQVar9 + 0x14) < 0) {
      local_38 = &DAT_0039ce28;
      QString::number(*(int *)(pQVar9 + 0x10),10);
      local_20 = pQVar9 + 8;
      pQStack_18 = pQVar9;
      local_10 = &puStack_30;
      QString::multiArg((int)&local_38,(QString **)0x3);
      puVar3 = local_48;
      local_48 = local_28;
      local_28 = puVar3;
      FUN_001be5ec(&local_28);
      FUN_001be5ec(&puStack_30);
      ppuVar5 = &local_38;
    }
    else {
      local_40 = &DAT_0039cdf0;
      QString::number(*(int *)(pQVar9 + 0x10),10);
      QString::number(*(int *)(pQVar9 + 0x14),10);
      local_20 = pQVar9 + 8;
      pQStack_18 = pQVar9;
      local_10 = &local_38;
      ppuStack_8 = &puStack_30;
      QString::multiArg((int)&local_40,(QString **)0x4);
      puVar3 = local_48;
      local_48 = local_28;
      local_28 = puVar3;
      FUN_001be5ec(&local_28);
      FUN_001be5ec(&puStack_30);
      FUN_001be5ec(&local_38);
      ppuVar5 = &local_40;
    }
    FUN_001be5ec(ppuVar5);
    if ((int)lVar10 != 0) {
      puVar6 = *(uint **)param_1;
      if ((1 < *puVar6) || ((puVar6[2] & 0x7fffffff) < puVar6[1] + 2)) {
        QString::reallocData((uint)param_1,(bool)((char)puVar6[1] + '\x02'));
      }
      lVar7 = *(long *)param_1;
      uVar1 = *(uint *)(lVar7 + 4);
      *(uint *)(lVar7 + 4) = uVar1 + 1;
      uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
      lVar7 = lVar7 + *(long *)(lVar7 + 0x10);
      *(undefined2 *)(lVar7 + uVar8) = 10;
      *(undefined2 *)(lVar7 + uVar8 + 2) = 0;
    }
    QString::append(param_1);
    lVar10 = lVar10 + 1;
    FUN_001be5ec(&local_48);
  }
  cVar4 = FUN_001b88e8();
  if (cVar4 == '\0') {
    lVar10 = *(long *)(local_50 + 0x10);
    iVar2 = *(int *)(local_50 + 4);
    for (pQVar9 = local_50 + lVar10; pQVar9 != local_50 + lVar10 + (long)iVar2 * 0x18;
        pQVar9 = pQVar9 + 0x18) {
      FUN_001be5ec(pQVar9 + 8);
      FUN_001be5ec(pQVar9);
    }
    QArrayData::deallocate(local_50,0x18,8);
  }
  return param_1;
}


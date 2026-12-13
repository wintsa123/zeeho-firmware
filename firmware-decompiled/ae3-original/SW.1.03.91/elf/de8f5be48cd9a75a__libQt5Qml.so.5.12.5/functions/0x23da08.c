// 功能：功能未能确认；可见对 QString::midRef、QString::append 的调用。
// rea decompile_all
// name: FUN_0023da08
// address: 0x23da08
// body: available
// range: 0x23da08-0x23dbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023da08(undefined8 *param_1,ExecutionEngine *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 ***pppuVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined2 **ppuVar6;
  undefined2 local_50 [4];
  undefined2 local_48 [4];
  undefined8 *local_40;
  undefined2 **local_38;
  undefined1 auStack_30 [16];
  undefined2 *local_20;
  undefined1 *puStack_18;
  undefined2 **local_10;
  undefined2 *local_8;
  
  if (param_3 == 1) {
    local_40 = (undefined8 *)&DAT_0038cc58;
  }
  else {
    if (param_3 != 2) {
      local_40 = &QArrayData::shared_null;
      goto LAB_0023da60;
    }
    local_40 = (undefined8 *)&DAT_0038cc80;
  }
  local_10 = (undefined2 **)&QArrayData::shared_null;
  FUN_001be5ec();
LAB_0023da60:
  iVar1 = FUN_00239c28(param_1);
  if (iVar1 == 0) {
    plVar5 = (long *)*param_1;
    if ((ulong)plVar5 >> 0x31 != 0) {
      plVar5 = (long *)0x0;
    }
    ppuVar6 = (undefined2 **)plVar5[1];
    if (ppuVar6 == (undefined2 **)0x0) {
      local_38 = (undefined2 **)&QArrayData::shared_null;
    }
    else {
      FUN_001b9930(ppuVar6);
      local_38 = ppuVar6;
    }
    pppuVar3 = &local_38;
    if (*(char *)(*(long *)(*plVar5 + 0x10) + 0xd) == '\0') {
      if (1 < *(int *)((long)local_38 + 4)) {
        local_50[0] = 0x5b;
        QString::midRef((int)pppuVar3,1);
        local_20 = local_50;
        local_48[0] = 0x5d;
        local_10 = &local_20;
        local_8 = local_48;
        puStack_18 = auStack_30;
        FUN_0023dcd0((QString *)&local_40,&local_10);
      }
    }
    else {
      ppuVar6 = (undefined2 **)plVar5[1];
      if (ppuVar6 == (undefined2 **)0x0) {
        local_10 = (undefined2 **)&QArrayData::shared_null;
      }
      else {
        FUN_001b9930(ppuVar6);
        local_10 = ppuVar6;
      }
      QString::append((QString *)&local_40);
      FUN_001be5ec(&local_10);
    }
  }
  else {
    pppuVar3 = &local_10;
    uVar2 = FUN_00224734(param_1);
    QString::number(uVar2,10);
    QString::append((QString *)&local_40);
  }
  FUN_001be5ec(pppuVar3);
  uVar4 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_40);
  FUN_001be5ec((QString *)&local_40);
  return uVar4;
}


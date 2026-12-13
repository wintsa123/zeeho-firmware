// 功能：功能未能确认；可见对 QMetaObject::className、QMetaObject::enumeratorCount 的调用。
// rea decompile_all
// name: FUN_002d972c
// address: 0x2d972c
// body: available
// range: 0x2d972c-0x2d9997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d972c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  undefined1 auVar10 [16];
  QString aQStack_50 [8];
  undefined8 *local_48;
  undefined1 local_40 [16];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 *local_10;
  undefined1 local_8;
  
  uVar4 = QMetaObject::className();
  FUN_001be5a8(&local_30,uVar4,0xffffffff);
  FUN_001cc110(param_4,&local_30);
  FUN_001be5ec(&local_30);
  plVar7 = *(long **)(param_2 + 0x20);
  if (plVar7 != (long *)0x0) {
    for (; lVar8 = *plVar7, lVar8 != 0; plVar7 = plVar7 + 1) {
      FUN_001ba004(&local_30,param_4);
      FUN_002d972c(param_1,lVar8,param_3,&local_30);
      FUN_001b9f7c(&local_30);
    }
  }
  for (iVar9 = 0; iVar2 = QMetaObject::enumeratorCount(), iVar9 < iVar2; iVar9 = iVar9 + 1) {
    auVar10 = QMetaObject::enumerator((int)param_2);
    local_40 = auVar10;
    for (iVar2 = 0; iVar3 = QMetaEnum::keyCount(), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      uVar4 = QMetaEnum::key((int)local_40);
      FUN_001be5a8(aQStack_50,uVar4,0xffffffff);
      local_30 = &QListData::shared_null;
      local_28 = &QArrayData::shared_null;
      local_20 = &QArrayData::shared_null;
      puStack_18 = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      uVar4 = QMetaObject::className();
      FUN_001be5a8(&local_48,uVar4,0xffffffff);
      puVar5 = local_48;
      local_48 = local_28;
      local_28 = puVar5;
      FUN_001be5ec(&local_48);
      uVar4 = QMetaEnum::name();
      FUN_001be5a8(&local_48,uVar4,0xffffffff);
      puVar5 = local_48;
      local_48 = local_20;
      local_20 = puVar5;
      FUN_001be5ec(&local_48);
      QString::operator=((QString *)&puStack_18,aQStack_50);
      local_8 = QMetaEnum::isScoped();
      if (local_30 != (undefined8 *)*param_4) {
        FUN_001ba004(&local_48,param_4);
        puVar5 = local_48;
        local_48 = local_30;
        local_30 = puVar5;
        FUN_001b9f7c(&local_48);
      }
      uVar4 = QMetaEnum::scope();
      FUN_001be5a8(&local_48,uVar4,0xffffffff);
      puVar5 = local_48;
      local_48 = local_10;
      local_10 = puVar5;
      FUN_001be5ec(&local_48);
      cVar1 = FUN_001bd1f8(*param_3);
      if (cVar1 == '\0') {
        puVar5 = (undefined8 *)QListData::append();
      }
      else {
        puVar5 = (undefined8 *)FUN_002e033c(param_3,0x7fffffff,1);
      }
      pvVar6 = operator_new(0x30);
      FUN_002df834(pvVar6,&local_30);
      *puVar5 = pvVar6;
      FUN_002df658(&local_30);
      FUN_001be5ec(aQStack_50);
    }
  }
  return;
}


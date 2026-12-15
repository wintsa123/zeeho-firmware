// 功能：功能未能确认；可见对 QStringRef::toString 的调用。
// rea decompile_all
// name: FUN_001df30c
// address: 0x1df30c
// body: available
// range: 0x1df30c-0x1df623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001df30c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_38;
  undefined1 local_30 [16];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_8 [2];
  
  local_38 = &QArrayData::shared_null;
  if (param_2[9] != 0) {
    QStringRef::toString();
    puVar1 = local_38;
    local_38 = local_20;
    local_20 = puVar1;
    FUN_001be5ec(&local_20);
    if (*(int *)((long)local_38 + 4) != 0) {
      FUN_001cc110(*(long *)(param_1 + 0x20) + 0x50,(QString *)&local_38);
    }
  }
  if (*(int *)((long)param_2 + 0x3c) != 0) {
    lVar3 = *(long *)(param_1 + 0x20);
    QStringRef::toString();
    FUN_001cc110(lVar3 + 0x50,&local_20);
    FUN_001be5ec(&local_20);
  }
  lVar3 = param_2[8];
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x2c) != 0) {
      local_20 = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      local_8[0] = 0;
      QString::operator=((QString *)&local_20,(QString *)&local_38);
      local_30._0_8_ = local_18;
      local_18 = (undefined8 *)&DAT_00384c98;
      FUN_001be5ec(local_30);
      QStringRef::toString();
      uVar2 = local_30._0_8_;
      local_30._0_8_ = local_10;
      local_10 = (undefined8 *)uVar2;
      FUN_001be5ec(local_30);
      local_30 = (**(code **)(*param_2 + 0x58))(param_2);
      FUN_001d2924(local_8,local_30);
      FUN_001e0008(*(long *)(param_1 + 0x20) + 0x58,(QString *)&local_20);
      FUN_001df838((QString *)&local_20);
    }
    if (*(long *)(lVar3 + 0x30) != 0) {
      local_20 = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      local_8[0] = 0;
      QString::operator=((QString *)&local_20,(QString *)&local_38);
      local_30._0_8_ = local_18;
      local_18 = (undefined8 *)&DAT_00384cc0;
      FUN_001be5ec(local_30);
      QStringRef::toString();
      uVar2 = local_30._0_8_;
      local_30._0_8_ = local_10;
      local_10 = (undefined8 *)uVar2;
      FUN_001be5ec(local_30);
      local_30 = (**(code **)(*param_2 + 0x58))(param_2);
      FUN_001d2924(local_8,local_30);
      FUN_001e0008(*(long *)(param_1 + 0x20) + 0x58,(QString *)&local_20);
      FUN_001df838((QString *)&local_20);
    }
    if (*(long *)(lVar3 + 0x38) != 0) {
      for (lVar3 = *(long *)(*(long *)(lVar3 + 0x38) + 0x30); lVar3 != 0;
          lVar3 = *(long *)(lVar3 + 0x28)) {
        local_20 = &QArrayData::shared_null;
        local_18 = &QArrayData::shared_null;
        local_10 = &QArrayData::shared_null;
        local_8[0] = 0;
        QString::operator=((QString *)&local_20,(QString *)&local_38);
        QStringRef::toString();
        uVar2 = local_30._0_8_;
        local_30._0_8_ = local_10;
        local_10 = (undefined8 *)uVar2;
        FUN_001be5ec(local_30);
        if (*(int *)(*(long *)(lVar3 + 0x20) + 0x3c) == 0) {
          QString::operator=((QString *)&local_18,(QString *)&local_10);
        }
        else {
          QStringRef::toString();
          uVar2 = local_30._0_8_;
          local_30._0_8_ = local_18;
          local_18 = (undefined8 *)uVar2;
          FUN_001be5ec(local_30);
        }
        local_30 = (**(code **)(*param_2 + 0x58))(param_2);
        FUN_001d2924(local_8,local_30);
        FUN_001e0008(*(long *)(param_1 + 0x20) + 0x58,(QString *)&local_20);
        FUN_001df838((QString *)&local_20);
      }
    }
  }
  FUN_001be5ec((QString *)&local_38);
  return 0;
}


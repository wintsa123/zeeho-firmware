// 功能：功能未能确认；可见对 QMetaObject::cast、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_0011e340
// address: 0x11e340
// body: available
// range: 0x11e340-0x11e4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e340(undefined8 param_1,long param_2)

{
  char cVar1;
  long lVar2;
  Data *pDVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_28 [2];
  long local_18;
  Data *local_10;
  Data *local_8;
  
  local_28[0] = param_2;
  lVar2 = QMetaObject::cast((QObject *)&PTR_PTR_0014e3a0);
  if (lVar2 != 0) {
    local_18 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0014e778);
    if (local_18 == 0) {
      pDVar3 = operator_new(0x48);
      FUN_0012074c(pDVar3,lVar2,0xffffffff);
      *(undefined ***)pDVar3 = &PTR_LAB_0014e7d0;
      *(undefined8 **)(pDVar3 + 0x40) = &QListData::shared_null;
      local_10 = pDVar3;
      local_8 = pDVar3;
      FUN_0011fde8(lVar2 + 0x50,&local_8);
      FUN_0011faf8(lVar2 + 0x58,local_28,&local_10);
      (**(code **)(*(long *)local_10 + 0x68))(local_10,lVar2);
      *(int *)(lVar2 + 0x94) = *(int *)(lVar2 + 0x94) + 1;
      FUN_0011f818(&local_8,*(long *)(local_28[0] + 8) + 0x18);
      lVar4 = FUN_0011f48c(&local_8);
      lVar5 = FUN_0011f4a0(&local_8);
      for (; lVar4 != lVar5; lVar4 = lVar4 + 8) {
        lVar6 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0014e778);
        if (lVar6 != 0) {
          FUN_0011f978(local_10,0xffffffff,lVar6);
          FUN_0011e0b4(lVar2,lVar6,0xffffffff);
        }
      }
      cVar1 = FUN_001177c4(local_8);
      if (cVar1 == '\0') {
        QListData::dispose(local_8);
      }
    }
    else {
      FUN_0011fde8(lVar2 + 0x50,&local_18);
      FUN_0011e0b4(lVar2,local_18,0xffffffff);
    }
  }
  return;
}


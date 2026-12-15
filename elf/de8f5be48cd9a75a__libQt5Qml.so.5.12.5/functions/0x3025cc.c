// 功能：功能未能确认；可见对 QUrl::toString、QQmlMetaType::typeModule 的调用。
// rea decompile_all
// name: FUN_003025cc
// address: 0x3025cc
// body: available
// range: 0x3025cc-0x3027c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003025cc(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  QString *pQVar7;
  long lVar8;
  int local_30;
  int local_2c;
  long local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  code *local_10;
  code *local_8;
  
  iVar3 = FUN_001c02bc();
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return;
    }
    puVar4 = (undefined8 *)FUN_001c02cc(param_1,iVar3);
    pQVar7 = (QString *)*puVar4;
    lVar8 = *(long *)(pQVar7 + 0x28);
    local_30 = *(int *)(pQVar7 + 0x18);
    local_2c = *(int *)(pQVar7 + 0x1c);
    lVar6 = *(long *)(lVar8 + 8) + 8;
    lVar5 = lVar6;
    do {
      if (lVar5 == lVar6 + (ulong)*(uint *)(lVar8 + 0x20) * 8) {
        local_28 = lVar8;
        break;
      }
      plVar1 = (long *)(lVar5 + -8);
      lVar5 = lVar5 + 8;
      local_28 = *plVar1;
    } while (lVar8 == *plVar1);
    while (lVar6 = local_28, local_28 != lVar8) {
      if (*(char *)(local_28 + 0x31) != '\0') {
        QUrl::toString((QString *)&local_20,param_3,0);
        cVar2 = FUN_00301684(pQVar7 + 8,lVar6 + 0x20,(QString *)&local_20);
        FUN_001be5ec((QString *)&local_20);
        if ((cVar2 != '\0') &&
           ((local_30 == -1 ||
            ((*(int *)(local_28 + 0x28) <= local_30 &&
             (*(int *)(local_28 + 0x2c) <= local_2c || *(int *)(local_28 + 0x28) != local_30)))))) {
          local_20 = &QArrayData::shared_null;
          puStack_18 = &QArrayData::shared_null;
          QString::operator=((QString *)&local_20,(QString *)(local_28 + 0x18));
          QString::operator=((QString *)&puStack_18,(QString *)(param_1 + 8));
          local_10 = *(code **)(local_28 + 0x28);
          FUN_0030a354(param_2,(QString *)&local_20);
          FUN_003099c0((QString *)&local_20);
        }
      }
      FUN_00309a78(&local_28);
    }
    lVar6 = QQmlMetaType::typeModule(pQVar7,*(int *)(pQVar7 + 0x18));
    if (lVar6 != 0) {
      local_10 = (code *)0x0;
      local_20 = operator_new(0x18);
      *local_20 = param_2;
      local_20[1] = param_1;
      local_20[2] = &local_30;
      local_8 = FUN_003027c8;
      local_10 = FUN_00300aa8;
      FUN_002d9ff0(lVar6,(QString *)&local_20);
      if (local_10 != (code *)0x0) {
        (*local_10)((QString *)&local_20,(QString *)&local_20,3);
      }
    }
  } while( true );
}


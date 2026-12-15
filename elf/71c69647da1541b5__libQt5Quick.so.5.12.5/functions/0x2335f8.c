// 功能：功能未能确认；可见对 QVariant::cmp、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_002335f8
// address: 0x2335f8
// body: available
// range: 0x2335f8-0x23379f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002335f8(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long *plVar10;
  byte *pbVar11;
  QQmlProperty aQStack_40 [8];
  undefined8 local_38;
  undefined4 local_30;
  long *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  pbVar11 = *(byte **)*param_2;
  if (*(long *)(pbVar11 + 0x40) == 0) {
    uVar5 = FUN_00229d14(param_1 + 1);
    lVar6 = FUN_00229d28(param_1 + 1);
    lVar7 = FUN_002344c0(uVar5,lVar6,(QQmlProperty *)(pbVar11 + 8),0);
    if (lVar6 == lVar7) {
      bVar3 = 0;
    }
    else {
      bVar3 = QVariant::cmp((QVariant *)(pbVar11 + 0x20));
      if (bVar3 == 0) {
        lVar6 = *(long *)(*param_1 + 0x10);
        QQmlProperty::QQmlProperty(aQStack_40);
        local_38 = 0;
        local_30 = 0x80000000;
        local_28 = (long *)0x0;
        local_18 = &QArrayData::shared_null;
        QQmlProperty::operator=(aQStack_40,(QQmlProperty *)(pbVar11 + 8));
        local_20 = *(undefined8 *)(pbVar11 + 0x48);
        QString::operator=((QString *)&local_18,(QString *)(pbVar11 + 0x50));
        local_10 = *(undefined8 *)(pbVar11 + 0x40);
        QVariant::operator=((QVariant *)&local_38,(QVariant *)(pbVar11 + 0x20));
        plVar10 = *(long **)(pbVar11 + 0x38);
        plVar2 = local_28;
        if (plVar10 != local_28) {
          if (plVar10 != (long *)0x0) {
            *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
          }
          plVar2 = plVar10;
          if (local_28 != (long *)0x0) {
            iVar1 = (int)local_28[1] + -1;
            *(int *)(local_28 + 1) = iVar1;
            if (iVar1 == 0) {
              lVar7 = *local_28;
              local_28 = plVar10;
              (**(code **)(lVar7 + 8))();
              plVar2 = local_28;
            }
          }
        }
        local_28 = plVar2;
        local_8 = 0;
        cVar4 = FUN_00229bf8(*(undefined8 *)(lVar6 + 0x18));
        if (cVar4 == '\0') {
          puVar8 = (undefined8 *)QListData::append();
        }
        else {
          puVar8 = (undefined8 *)FUN_00232840(lVar6 + 0x18,0x7fffffff,1);
        }
        pvVar9 = operator_new(0x40);
        FUN_002321b4(pvVar9,aQStack_40);
        *puVar8 = pvVar9;
        FUN_00232220(aQStack_40);
        bVar3 = 1;
      }
    }
  }
  else {
    bVar3 = *pbVar11 >> 1 & 1;
  }
  return bVar3;
}


// 功能：功能未能确认；可见对 QtQml::qmlAttachedPropertiesFunction、QtQml::qmlAttachedPropertiesObject 的调用。
// rea decompile_all
// name: FUN_00112eb0
// address: 0x112eb0
// body: available
// range: 0x112eb0-0x1130db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112eb0(undefined1 param_1 [16],double param_2,QObject *param_3,ulong param_4)

{
  QObject *pQVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  ulong local_28;
  undefined8 local_20;
  double dStack_18;
  undefined8 local_10;
  double dStack_8;
  
  lVar7 = *(long *)(*(long *)(param_3 + 8) + 0x148);
  if (*(int *)(lVar7 + 0x20) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)(param_4 >> 0x1f) ^ (uint)param_4 ^ *(uint *)(lVar7 + 0x24);
  }
  local_28 = param_4;
  plVar4 = (long *)FUN_001100dc(*(long *)(param_3 + 8) + 0x148,&local_28,uVar6);
  if (*plVar4 == lVar7) {
    iVar3 = FUN_00112c6c(param_3,local_28);
    if ((-1 < iVar3) && (pQVar1 = param_3 + 0x38, iVar3 < *(int *)(*(long *)(param_3 + 0x38) + 4)))
    {
      puVar5 = (undefined8 *)FUN_00113668(pQVar1,iVar3);
      *puVar5 = 0xbff0000000000000;
      puVar5[1] = 0xbff0000000000000;
      lVar7 = FUN_00113668(pQVar1,iVar3);
      *(undefined8 *)(lVar7 + 0x10) = 0xbff0000000000000;
      *(undefined8 *)(lVar7 + 0x18) = 0xbff0000000000000;
      lVar7 = FUN_00113668(pQVar1,iVar3);
      *(undefined8 *)(lVar7 + 0x20) = 0xbff0000000000000;
      *(undefined8 *)(lVar7 + 0x28) = 0xbff0000000000000;
    }
    *(undefined8 *)(param_3 + 0x40) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x48) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x50) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x58) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x60) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x68) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x70) = 0xbff0000000000000;
    *(undefined8 *)(param_3 + 0x78) = 0xbff0000000000000;
    FUN_0010f298(param_3,param_3);
    if (((DAT_00129590 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00129590), iVar3 != 0)) {
      DAT_00129598 = (_func_QObject_ptr_QObject_ptr *)
                     QtQml::qmlAttachedPropertiesFunction
                               ((QObject *)0x0,(QMetaObject *)&PTR_staticMetaObject_00128c48);
      __cxa_guard_release(&DAT_00129590);
    }
    lVar7 = QtQml::qmlAttachedPropertiesObject(param_3,DAT_00129598,true);
    local_20 = (**(code **)(*(long *)param_3 + 0x168))(param_3,0);
    dStack_18 = param_2;
    dVar8 = (double)(**(code **)(*(long *)param_3 + 0x168))(param_3,1);
    dVar9 = param_2;
    local_10 = (**(code **)(*(long *)param_3 + 0x168))(param_3,2);
    bVar2 = *(byte *)(lVar7 + 0x89);
    *(byte *)(lVar7 + 0x89) = bVar2 & 0xfe;
    dStack_8 = dVar9;
    FUN_0010ec10(lVar7,&local_20);
    FUN_0010ecb4(lVar7,&local_10);
    *(byte *)(lVar7 + 0x89) = *(byte *)(lVar7 + 0x89) & 0xfe | bVar2 & 1;
    dVar9 = (double)QQuickItem::implicitWidth();
    if ((dVar9 == dVar8) && (dVar9 = (double)QQuickItem::implicitHeight(), dVar9 == param_2)) {
      QQuickItem::parentItem();
      plVar4 = (long *)QMetaObject::cast((QObject *)&PTR_staticMetaObject_00128c48);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x178))(plVar4,param_3);
      }
    }
    else {
      QQuickItem::setImplicitSize(dVar8,param_2);
    }
  }
  else {
    (**(code **)(*(long *)param_3 + 0x180))(param_3);
  }
  return;
}


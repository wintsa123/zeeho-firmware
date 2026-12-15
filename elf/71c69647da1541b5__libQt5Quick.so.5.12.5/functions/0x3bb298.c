// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_003bb298
// address: 0x3bb298
// body: available
// range: 0x3bb298-0x3bb42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bb298(QQuickEventPoint *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  double dVar2;
  double *pdVar3;
  int *piVar4;
  undefined4 uVar5;
  double dVar6;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0xb) {
    piVar4 = (int *)*param_4;
    if (param_3 != 0) {
      *piVar4 = -1;
      return;
    }
    if (DAT_004510bc == 0) {
      QMetaObject::normalizedType("QQuickPointerEvent *");
      iVar1 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_002d19a0,&LAB_002d19a4,8,0x10c,
                         &QQuickPointerEvent::staticMetaObject);
      FUN_0021778c(auStack_8);
      DAT_004510bc = iVar1;
    }
    *piVar4 = DAT_004510bc;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 9) {
      QQuickEventPoint::setAccepted(param_1,*(bool *)*param_4);
      return;
    }
    if (param_3 == 10) {
      QQuickEventPoint::setExclusiveGrabber(param_1,*(QObject **)*param_4);
      return;
    }
    return;
  }
  pdVar3 = (double *)*param_4;
  switch(param_3) {
  case 0:
    dVar2 = (double)QQuickEventPoint::pointerEvent(param_1);
    goto LAB_003bb36c;
  case 1:
    dVar6 = *(double *)(param_1 + 0x10);
    dVar2 = *(double *)(param_1 + 0x18);
    goto LAB_003bb378;
  case 2:
    dVar6 = *(double *)(param_1 + 0x20);
    dVar2 = *(double *)(param_1 + 0x28);
    goto LAB_003bb378;
  case 3:
    dVar6 = *(double *)(param_1 + 0x30);
    dVar2 = *(double *)(param_1 + 0x38);
    goto LAB_003bb378;
  case 4:
    dVar6 = *(double *)(param_1 + 0x40);
    dVar2 = *(double *)(param_1 + 0x48);
LAB_003bb378:
    *pdVar3 = dVar6;
    pdVar3[1] = dVar2;
    break;
  case 5:
    uVar5 = *(undefined4 *)(param_1 + 0x88);
    goto LAB_003bb39c;
  case 6:
    uVar5 = *(undefined4 *)(param_1 + 0x58);
LAB_003bb39c:
    *(undefined4 *)pdVar3 = uVar5;
    break;
  case 7:
    *pdVar3 = (double)(ulong)(*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x80)) / 1000.0;
    break;
  case 8:
    uVar5 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)pdVar3 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)((long)pdVar3 + 4) = uVar5;
    break;
  case 9:
    *(byte *)pdVar3 = (byte)param_1[0x8c] & 1;
    break;
  case 10:
    dVar2 = (double)QQuickEventPoint::exclusiveGrabber(param_1);
LAB_003bb36c:
    *pdVar3 = dVar2;
  }
  return;
}


// 功能：功能未能确认；可见对 QObject::property、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_00197a00
// address: 0x197a00
// body: available
// range: 0x197a00-0x197bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00197a00(long param_1)

{
  Data *pDVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  QMetaObject *this;
  Data *pDVar6;
  char *pcVar7;
  Data *pDVar8;
  Data *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar5 = FUN_00198614(param_1 + 0x108);
  if ((lVar5 == 0) || (*(int *)(*(long *)(param_1 + 0x128) + 4) == 0)) {
    *(undefined8 *)(param_1 + 0x120) = 0xffffffff00000000;
  }
  else {
    QObject::property(*(char **)(param_1 + 0x118));
                    /* try { // try from 00197a70 to 00197a73 has its CatchHandler @ 00197bd4 */
    uVar3 = QVariant::userType((QVariant *)&local_20);
    *(undefined4 *)(param_1 + 0x120) = uVar3;
    QVariant::~QVariant((QVariant *)&local_20);
    this = (QMetaObject *)(**(code **)**(undefined8 **)(param_1 + 0x118))();
    uVar3 = QMetaObject::indexOfProperty
                      (this,(char *)(*(long *)(param_1 + 0x128) +
                                    *(long *)(*(long *)(param_1 + 0x128) + 0x10)));
    *(undefined4 *)(param_1 + 0x124) = uVar3;
    if (*(int *)(param_1 + 0x120) != 0) {
      FUN_00195a70(param_1);
    }
    if (*(int *)(param_1 + 0x124) == -1) {
      *(undefined4 *)(param_1 + 0x120) = 0;
      QObject::dynamicPropertyNames();
      pDVar8 = local_20;
      pDVar1 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
      pDVar6 = (Data *)FUN_00198a14(local_20 + (long)*(int *)(local_20 + 8) * 8 + 0x10,pDVar1,
                                    param_1 + 0x128,0);
      cVar2 = FUN_001945f4(pDVar8);
      if (cVar2 == '\0') {
        iVar4 = *(int *)(local_20 + 8);
        pDVar8 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
        while (local_20 + (long)iVar4 * 8 + 0x10 != pDVar8) {
          pDVar8 = pDVar8 + -8;
          FUN_00198484(pDVar8);
        }
        QListData::dispose(local_20);
      }
      if (pDVar1 != pDVar6) {
        return;
      }
      pcVar7 = 
      "QPropertyAnimation: you\'re trying to animate a non-existing property %s of your QObject";
      lVar5 = *(long *)(param_1 + 0x128) + *(long *)(*(long *)(param_1 + 0x128) + 0x10);
    }
    else {
      iVar4 = (**(code **)**(undefined8 **)(param_1 + 0x118))();
      QMetaObject::property(iVar4);
      cVar2 = QMetaProperty::isWritable((QMetaProperty *)&local_20);
      if (cVar2 != '\0') {
        return;
      }
      pcVar7 = 
      "QPropertyAnimation: you\'re trying to animate the non-writable property %s of your QObject";
      lVar5 = *(long *)(param_1 + 0x128) + *(long *)(*(long *)(param_1 + 0x128) + 0x10);
    }
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = (Data *)0x2;
    QMessageLogger::warning((char *)&local_20,pcVar7,lVar5);
  }
  return;
}


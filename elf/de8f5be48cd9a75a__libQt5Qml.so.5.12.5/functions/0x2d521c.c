// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_002d521c
// address: 0x2d521c
// body: available
// range: 0x2d521c-0x2d54b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002d521c(long param_1,undefined8 param_2,int param_3,int param_4,void **param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  void *__s;
  QObject *pQVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  
  if (param_3 - 1U < 2) {
    plVar12 = *(long **)(param_1 + 0x38);
    lVar8 = FUN_002d54b4(plVar12);
    if (*(int *)(lVar8 + 0x10) <= param_4) {
      lVar11 = *plVar12;
      uVar1 = *(int *)(lVar11 + 0xc) - *(int *)(lVar11 + 8);
      lVar8 = 0;
      while ((int)lVar8 < (int)uVar1) {
        lVar13 = *(long *)(lVar11 + 0x10 + (long)*(int *)(lVar11 + 8) * 8 + lVar8 * 8);
        if (*(int *)(lVar13 + 0x10) <= param_4) {
          if (*(long *)(param_1 + 0x40) == 0) {
            __s = operator_new__(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
            iVar7 = *(int *)(**(long **)(param_1 + 0x38) + 0xc);
            iVar2 = *(int *)(**(long **)(param_1 + 0x38) + 8);
            *(void **)(param_1 + 0x40) = __s;
            uVar1 = iVar7 - iVar2;
            memset(__s,0,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
          }
          lVar8 = lVar8 * 8;
          if (*(long *)(*(long *)(param_1 + 0x40) + lVar8) == 0) {
            pQVar9 = (QObject *)(**(code **)(lVar13 + 8))(*(undefined8 *)(param_1 + 0x50));
            iVar2 = (*(code *)**(undefined8 **)pQVar9)();
            *(QObject **)(*(long *)(param_1 + 0x40) + lVar8) = pQVar9;
            iVar3 = QMetaObject::methodOffset();
            iVar4 = QMetaObject::methodOffset();
            iVar5 = QMetaObject::methodCount();
            for (iVar7 = 0; iVar7 < iVar5 - iVar4; iVar7 = iVar7 + 1) {
              QMetaObject::method(iVar2);
              iVar6 = QMetaMethod::methodType();
              if (iVar6 == 1) {
                QQmlPropertyPrivate::connect
                          (pQVar9,iVar4 + iVar7,*(QObject **)(param_1 + 0x50),iVar3 + iVar7,0,
                           (int *)0x0);
              }
            }
          }
          (**(code **)**(undefined8 **)(*(long *)(param_1 + 0x40) + lVar8))();
          iVar7 = QMetaObject::propertyOffset();
          plVar12 = *(long **)(*(long *)(param_1 + 0x40) + lVar8);
          uVar10 = (**(code **)(*plVar12 + 0x10))
                             (plVar12,param_3,(param_4 - *(int *)(lVar13 + 0x10)) + iVar7,param_5);
          return uVar10;
        }
        lVar8 = lVar8 + 1;
      }
    }
  }
  else if ((param_3 == 0) &&
          (lVar8 = FUN_002d54b4(*(undefined8 *)(param_1 + 0x38)), *(int *)(lVar8 + 0x14) <= param_4)
          ) {
    iVar7 = (**(code **)**(undefined8 **)(param_1 + 0x50))();
    QMetaObject::method(iVar7);
    iVar7 = QMetaMethod::methodType();
    if (iVar7 == 1) {
      QMetaObject::activate(*(QObject **)(param_1 + 0x50),param_4,param_5);
      return 0xffffffff;
    }
  }
  plVar12 = *(long **)(param_1 + 0x48);
  if (plVar12 == (long *)0x0) {
    uVar10 = (**(code **)(**(long **)(param_1 + 0x50) + 0x10))
                       (*(long **)(param_1 + 0x50),param_3,param_4,param_5);
  }
  else {
    uVar10 = (**(code **)(*plVar12 + 0x20))(plVar12,param_2,param_3,param_4,param_5);
  }
  return uVar10;
}


// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: QQmlPropertyCache::property
// address: 0x2f912c
// body: available
// range: 0x2f912c-0x2f912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::property(QJSEngine*, QObject*, QLatin1String const&, QQmlContextData*,
   QQmlPropertyData&) */

QQmlPropertyData *
QQmlPropertyCache::property
          (QJSEngine *param_1,QObject *param_2,QLatin1String *param_3,QQmlContextData *param_4,
          QQmlPropertyData *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  QQmlPropertyData *pQVar9;
  long *plVar10;
  ulong *puVar11;
  char *pcVar12;
  undefined1 auVar13 [16];
  long lStack_48;
  QObject aQStack_40 [32];
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  lVar7 = FUN_001c05e8(param_2,0);
  if ((lVar7 == 0) || (lVar7 = *(long *)(lVar7 + 0x78), lVar7 == 0)) {
    if ((param_1 == (QJSEngine *)0x0) ||
       (lVar7 = FUN_002fb27c(*(undefined8 *)(param_1 + 8),param_2,0xffffffff), lVar7 == 0)) {
      plVar10 = (long *)(*(code *)**(undefined8 **)param_2)(param_2);
      pcVar12 = *(char **)(param_3 + 8);
      FUN_00259f00(&uStack_20);
      if (((DAT_00405d50 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00405d50), iVar5 != 0)) {
        DAT_00405d58 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
        __cxa_guard_release(&DAT_00405d50);
      }
      if (((DAT_00405d60 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00405d60), iVar5 != 0)) {
        DAT_00405d68 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
        __cxa_guard_release(&DAT_00405d60);
      }
      if (((DAT_00405d70 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00405d70), iVar5 != 0)) {
        DAT_00405d78 = QMetaObject::indexOfSlot((char *)&QObject::staticMetaObject);
        __cxa_guard_release(&DAT_00405d70);
      }
      lVar7 = *plVar10;
      iVar5 = QMetaObject::methodCount();
      do {
        do {
          do {
            iVar5 = iVar5 + -1;
            if (iVar5 < 0) {
              goto LAB_002fc420;
            }
          } while ((lVar7 != 0 || plVar10 == &QObject::staticMetaObject) &&
                  (((iVar5 == DAT_00405d58 || (iVar5 == DAT_00405d68)) || (iVar5 == DAT_00405d78))))
          ;
          auVar13 = QMetaObject::method((int)plVar10);
          aQStack_40._0_16_ = auVar13;
          iVar6 = QMetaMethod::access();
        } while (iVar6 == 0);
        QMetaMethod::name();
        if (pcVar12 == (char *)0x0) {
          iVar6 = *(int *)(lStack_48 + 4);
        }
        else {
          iVar6 = qstrcmp((QByteArray *)&lStack_48,pcVar12);
        }
        FUN_001b9960((QByteArray *)&lStack_48);
      } while (iVar6 != 0);
      FUN_002f84b0(&uStack_20,(undefined1 (*) [16])aQStack_40);
LAB_002fc4f4:
      *(undefined8 *)param_5 = uStack_20;
      *(ulong *)(param_5 + 8) = CONCAT44(uStack_14,uStack_18);
      *(undefined8 *)(param_5 + 0x10) = uStack_10;
      *(undefined8 *)(param_5 + 0x18) = uStack_8;
      if ((short)((ulong)uStack_20 >> 0x20) == -1) {
        param_5 = (QQmlPropertyData *)0x0;
      }
      return param_5;
    }
    lVar8 = FUN_001c05e8(param_2,1);
    FUN_001c0a20(lVar7 + 8);
    *(long *)(lVar8 + 0x78) = lVar7;
  }
  if (*(int *)(lVar7 + 0x48) == 0) {
    puVar11 = (ulong *)0x0;
  }
  else {
    uStack_20 = *(undefined8 *)(param_3 + 8);
    uStack_18 = *(undefined4 *)param_3;
    lVar8 = *(long *)(lVar7 + 0x40);
    uStack_14 = 0;
    FUN_002df2cc(&uStack_20);
    uVar1 = *(uint *)(lVar7 + 0x48);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uStack_14 / uVar1;
    }
    puVar11 = *(ulong **)(lVar8 + (ulong)(uStack_14 - uVar2 * uVar1) * 8);
  }
  uStack_18 = *(undefined4 *)param_3;
  uStack_20 = *(undefined8 *)(param_3 + 8);
  uStack_14 = 0;
  while ((puVar11 != (ulong *)0x0 && (cVar4 = FUN_002fb1c8(puVar11,&uStack_20), cVar4 == '\0'))) {
    puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffffc);
  }
  auVar13 = FUN_002ce27c(lVar7 + 0x40,puVar11);
  pQVar9 = (QQmlPropertyData *)findProperty(lVar7,auVar13._0_8_,auVar13._8_8_,param_2,param_4);
  return pQVar9;
LAB_002fc420:
  iVar5 = QMetaObject::indexOfProperty((char *)plVar10);
  if (iVar5 == -1) goto LAB_002fc4f4;
  QMetaObject::property((int)plVar10);
  cVar4 = QMetaProperty::isScriptable(aQStack_40);
  bVar3 = false;
  if (cVar4 != '\0') {
    FUN_002f76b0(&uStack_20,aQStack_40);
    goto LAB_002fc4f4;
  }
  while( true ) {
    iVar6 = QMetaObject::propertyOffset();
    if (iVar6 < iVar5) break;
    plVar10 = (long *)*plVar10;
    bVar3 = true;
    if (plVar10 == (long *)0x0) goto LAB_002fc4f4;
  }
  if (!bVar3) goto LAB_002fc4f4;
  goto LAB_002fc420;
}


// 功能：功能未能确认；可见对 QQmlType::isSingleton、QQmlType::singletonInstanceInfo 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::lookupSingletonProperty
// address: 0x317ec4
// body: available
// range: 0x317ec4-0x318083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlTypeWrapper::lookupSingletonProperty(QV4::Lookup*, QV4::ExecutionEngine*, QV4::Value
   const&) */

undefined8
QV4::QQmlTypeWrapper::lookupSingletonProperty
          (Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  SingletonInstanceInfo *this;
  QObject *pQVar5;
  long lVar6;
  ulong *puVar7;
  QQmlEngine *pQVar8;
  undefined8 uVar9;
  long local_38;
  Lookup *local_30;
  ExecutionEngine *pEStack_28;
  Value *local_20;
  Lookup *local_18;
  ExecutionEngine *pEStack_10;
  Value *local_8;
  
  plVar3 = *(long **)param_3;
  local_30 = param_1;
  pEStack_28 = param_2;
  local_20 = param_3;
  if ((((ulong)plVar3 >> 0x31 != 0) || (plVar3 == (long *)0x0)) ||
     (*(long *)(param_1 + 0x10) != *plVar3)) {
    uVar4 = FUN_00317994(&local_30);
    return uVar4;
  }
  FUN_003179e4((QQmlType *)&local_38);
  if ((local_38 != 0) && (cVar2 = QQmlType::isSingleton((QQmlType *)&local_38), cVar2 != '\0')) {
    if (*(long *)(param_2 + 0x3f8) == 0) {
      pQVar8 = (QQmlEngine *)0x0;
    }
    else {
      pQVar8 = *(QQmlEngine **)(*(long *)(param_2 + 0x3f8) + 8);
    }
    this = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo((QQmlType *)&local_38);
    QQmlType::SingletonInstanceInfo::init(this,pQVar8);
    pQVar5 = (QObject *)QQmlType::SingletonInstanceInfo::qobjectApi(this,pQVar8);
    if (pQVar5 != (QObject *)0x0) {
      uVar9 = *(undefined8 *)(param_2 + 8);
      plVar3 = (long *)QObjectWrapper::wrap(param_2,pQVar5);
      puVar7 = *(ulong **)(param_2 + 8);
      *(ulong **)(param_2 + 8) = puVar7 + 1;
      *puVar7 = (ulong)plVar3;
      local_18 = local_30;
      pEStack_10 = pEStack_28;
      local_8 = local_20;
      if ((((ulong)plVar3 >> 0x31 == 0) && (plVar3 != (long *)0x0)) &&
         (*plVar3 == *(long *)(param_1 + 8))) {
        pQVar5 = (QObject *)FUN_002427c4(plVar3 + 3);
        cVar2 = FUN_00242774();
        uVar4 = 0;
        if (cVar2 == '\0') {
          lVar6 = FUN_001c05e8(pQVar5,0);
          if (lVar6 != 0) {
            lVar6 = *(long *)(lVar6 + 0x78);
            if (lVar6 == *(long *)(param_1 + 0x18)) {
LAB_0031806c:
              uVar4 = QObjectWrapper::getProperty
                                (param_2,pQVar5,*(QQmlPropertyData **)(param_1 + 0x20));
              goto LAB_0031807c;
            }
            uVar1 = *(uint *)*(QQmlPropertyData **)(param_1 + 0x20);
            if (((uVar1 >> 0xf & 1) == 0) ||
               (((uVar1 >> 0x10 & 0x1e) != 2 && ((uVar1 >> 0x1a & 1) == 0)))) {
              for (; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x10)) {
                if (*(long *)(param_1 + 0x18) == lVar6) goto LAB_0031806c;
              }
            }
          }
          goto LAB_00318018;
        }
      }
      else {
LAB_00318018:
        uVar4 = FUN_00317994(&local_18);
      }
LAB_0031807c:
      *(undefined8 *)(param_2 + 8) = uVar9;
      goto LAB_00317f2c;
    }
  }
  uVar4 = FUN_00317994(&local_30);
LAB_00317f2c:
  QQmlType::~QQmlType((QQmlType *)&local_38);
  return uVar4;
}


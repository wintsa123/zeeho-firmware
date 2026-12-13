// 功能：功能未能确认；可见对 QMetaObject::propertyCount、QMetaObject::property 的调用。
// rea decompile_all
// name: QQmlBinding::dependencies
// address: 0x3127d8
// body: available
// range: 0x3127d8-0x31295f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::dependencies() const */

void QQmlBinding::dependencies(void)

{
  int iVar1;
  int iVar2;
  long in_x0;
  QMetaObject *pQVar3;
  char *__s;
  size_t sVar4;
  undefined8 *in_x8;
  QObject *pQVar5;
  ulong uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  QString aQStack_50 [8];
  QQmlProperty aQStack_48 [40];
  undefined1 local_20 [16];
  
  *in_x8 = &QArrayData::shared_null;
  if ((*(ulong *)(in_x0 + 0x60) & 0xfffffffffffffffc) != 0) {
    for (uVar6 = *(ulong *)(in_x0 + 0x10) & 0xfffffffffffffffc; uVar6 != 0;
        uVar6 = *(ulong *)(uVar6 + 0x28)) {
      if (*(int *)(uVar6 + 0x18) >> 5 != -1) {
        pQVar5 = *(QObject **)(uVar6 + 0x10);
        if (((ulong)pQVar5 & 1) != 0) {
          pQVar5 = *(QObject **)((ulong)pQVar5 & 0xfffffffffffffffe);
        }
        if ((pQVar5 != (QObject *)0x0) &&
           (pQVar3 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar5)(pQVar5),
           pQVar3 != (QMetaObject *)0x0)) {
          for (iVar7 = 0; iVar1 = QMetaObject::propertyCount(), iVar7 < iVar1; iVar7 = iVar7 + 1) {
            QMetaObject::property((int)pQVar3);
            iVar1 = QMetaProperty::notifySignalIndex();
            auVar8 = QMetaObjectPrivate::signal(pQVar3,*(int *)(uVar6 + 0x18) >> 5);
            local_20 = auVar8;
            iVar2 = QMetaMethod::methodIndex();
            if (iVar1 == iVar2) {
              iVar1 = (*(code *)**(undefined8 **)pQVar5)(pQVar5);
              QMetaObject::property(iVar1);
              __s = (char *)QMetaProperty::name();
              if (__s == (char *)0x0) {
                iVar1 = -1;
              }
              else {
                sVar4 = strlen(__s);
                iVar1 = (int)sVar4;
              }
              QString::fromUtf8_helper(__s,iVar1);
              QQmlProperty::QQmlProperty(aQStack_48,pQVar5,aQStack_50);
              FUN_00313c70();
              QQmlProperty::~QQmlProperty(aQStack_48);
              FUN_001be5ec(aQStack_50);
            }
          }
        }
      }
    }
  }
  return;
}


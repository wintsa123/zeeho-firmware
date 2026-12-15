// 功能：QObject：设置 Property。
// rea decompile_all
// name: QObject::setProperty
// address: 0x2e8d90
// body: available
// range: 0x2e8d90-0x2e8fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::setProperty(char const*, QVariant const&) */

undefined1 __thiscall QObject::setProperty(QObject *this,char *param_1,QVariant *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QMetaObject *this_00;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  QByteArray aQStack_28 [8];
  QByteArray aQStack_20 [32];
  
  lVar9 = *(long *)(this + 8);
  this_00 = (QMetaObject *)(*(code *)**(undefined8 **)this)();
  if (this_00 == (QMetaObject *)0x0 || param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar3 = QMetaObject::indexOfProperty(this_00,param_1);
    if (iVar3 < 0) {
      if (*(long *)(lVar9 + 0x30) == 0) {
        puVar6 = operator_new(0x30);
        *puVar6 = &QArrayData::shared_null;
        puVar6[1] = &QListData::shared_null;
        puVar6[2] = &QArrayData::shared_null;
        puVar6[3] = &QArrayData::shared_null;
        puVar6[4] = &QListData::shared_null;
        puVar6[5] = &QArrayData::shared_null;
        *(undefined8 **)(lVar9 + 0x30) = puVar6;
      }
      lVar7 = *(long *)(lVar9 + 0x30);
      QByteArray::QByteArray(aQStack_20,param_1,-1);
      uVar4 = FUN_002e95c0(lVar7 + 8,aQStack_20,0);
      FUN_00198484(aQStack_20);
      uVar2 = 0;
      if ((*(uint *)(param_2 + 8) & 0x3fffffff) == 0) {
        if (uVar4 == 0xffffffff) {
          return 0;
        }
        FUN_002e97f4(*(long *)(lVar9 + 0x30) + 8,uVar4);
        FUN_002ea844(*(long *)(lVar9 + 0x30) + 0x10,(ulong)uVar4);
      }
      else if (uVar4 == 0xffffffff) {
        lVar7 = *(long *)(lVar9 + 0x30);
        QByteArray::QByteArray(aQStack_20,param_1,-1);
                    /* try { // try from 002e8ecc to 002e8ecf has its CatchHandler @ 002e8fd4 */
        FUN_001b3dfc(lVar7 + 8,aQStack_20);
        FUN_00198484(aQStack_20);
        FUN_002e9e3c(*(long *)(lVar9 + 0x30) + 0x10,param_2);
      }
      else {
        iVar3 = ::QVariant::userType(param_2);
        uVar8 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4;
        lVar7 = *(long *)(*(long *)(lVar9 + 0x30) + 0x10);
        iVar5 = ::QVariant::userType((QVariant *)(lVar7 + uVar8 + *(long *)(lVar7 + 0x10)));
        if ((iVar3 == iVar5) &&
           (lVar7 = *(long *)(*(long *)(lVar9 + 0x30) + 0x10),
           cVar1 = ::QVariant::cmp(param_2,(QVariant *)(lVar7 + uVar8 + *(long *)(lVar7 + 0x10))),
           cVar1 != '\0')) {
          return 0;
        }
        lVar9 = *(long *)(lVar9 + 0x30);
        FUN_002ea7d4(lVar9 + 0x10);
        lVar9 = *(long *)(lVar9 + 0x10);
        ::QVariant::operator=((QVariant *)(lVar9 + uVar8 + *(long *)(lVar9 + 0x10)),param_2);
      }
      QByteArray::QByteArray(aQStack_28,param_1,-1);
                    /* try { // try from 002e8e9c to 002e8e9f has its CatchHandler @ 002e8fe8 */
      QDynamicPropertyChangeEvent::QDynamicPropertyChangeEvent
                ((QDynamicPropertyChangeEvent *)aQStack_20,aQStack_28);
      FUN_00198484(aQStack_28);
                    /* try { // try from 002e8f94 to 002e8f97 has its CatchHandler @ 002e8ffc */
      QCoreApplication::sendEvent(this,(QEvent *)aQStack_20);
      QDynamicPropertyChangeEvent::~QDynamicPropertyChangeEvent
                ((QDynamicPropertyChangeEvent *)aQStack_20);
    }
    else {
      QMetaObject::property((int)this_00);
      uVar2 = QMetaProperty::write((QMetaProperty *)aQStack_20,this,param_2);
    }
  }
  return uVar2;
}


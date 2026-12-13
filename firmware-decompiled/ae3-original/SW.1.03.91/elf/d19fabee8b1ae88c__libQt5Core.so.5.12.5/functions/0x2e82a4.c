// 功能：QObjectPrivate：设置 Parent_helper。
// rea decompile_all
// name: QObjectPrivate::setParent_helper
// address: 0x2e82a4
// body: available
// range: 0x2e82a4-0x2e84b3 inclusive
// range: 0x2e84cc-0x2e84d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::setParent_helper(QObject*) */

void __thiscall QObjectPrivate::setParent_helper(QObjectPrivate *this,QObject *param_1)

{
  QListData *this_00;
  QObject *pQVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)(this + 8);
  pQVar1 = *(QObject **)(this + 0x10);
  if (pQVar1 == param_1) {
    return;
  }
  local_28 = lVar6;
  if (pQVar1 == (QObject *)0x0) goto LAB_002e8374;
  lVar10 = *(long *)(pQVar1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x20);
  if ((((bVar2 >> 3 & 1) != 0) && (((byte)this[0x20] >> 2 & 1) != 0)) &&
     (*(long *)(lVar10 + 0x60) == lVar6)) goto LAB_002e8374;
  this_00 = (QListData *)(lVar10 + 0x18);
  iVar3 = FUN_001943e0(this_00);
  if (iVar3 < 1) {
LAB_002e84cc:
    if ((bVar2 & 8) == 0) {
LAB_002e83f4:
      if ((((byte)this[0x20] >> 4 & 1) != 0) && ((*(byte *)(lVar10 + 0x20) >> 5 & 1) != 0)) {
        QChildEvent::QChildEvent((QChildEvent *)&local_20,0x47,local_28);
                    /* try { // try from 002e8420 to 002e8423 has its CatchHandler @ 002e84b4 */
        QCoreApplication::sendEvent(*(QObject **)(this + 0x10),(QEvent *)&local_20);
        QChildEvent::~QChildEvent((QChildEvent *)&local_20);
      }
      goto LAB_002e8374;
    }
    uVar11 = 0xffffffff;
  }
  else {
    plVar4 = (long *)FUN_0019a460(this_00,0xffffffff);
    plVar5 = (long *)FUN_00194424(this_00);
    do {
      plVar4 = plVar4 + 1;
      if (plVar5 == plVar4) goto LAB_002e84cc;
    } while (lVar6 != *plVar4);
    lVar6 = FUN_00194410(this_00);
    uVar9 = (long)plVar4 - lVar6 >> 3;
    uVar11 = uVar9 & 0xffffffff;
    if ((bVar2 & 8) == 0) {
      iVar8 = (int)uVar9;
      if ((-1 < iVar8) && (iVar8 < iVar3)) {
        FUN_002ea508(this_00);
        QListData::remove(this_00,iVar8);
      }
      goto LAB_002e83f4;
    }
  }
  FUN_002ea508(this_00);
  puVar7 = (undefined8 *)FUN_0019a460(this_00,uVar11);
  *puVar7 = 0;
LAB_002e8374:
  *(QObject **)(this + 0x10) = param_1;
  if (param_1 != (QObject *)0x0) {
    if (*(long *)(this + 0x38) != *(long *)(*(long *)(param_1 + 8) + 0x38)) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QObject::setParent: Cannot set parent, new parent is in a different thread");
      *(undefined8 *)(this + 0x10) = 0;
      return;
    }
    FUN_002beab0(*(long *)(param_1 + 8) + 0x18,&local_28);
    if (((((byte)this[0x20] >> 4 & 1) != 0) &&
        ((*(byte *)(*(long *)(*(long *)(this + 0x10) + 8) + 0x20) >> 5 & 1) != 0)) &&
       (((byte)this[0x20] & 1) == 0)) {
      QChildEvent::QChildEvent((QChildEvent *)&local_20,0x44,local_28);
                    /* try { // try from 002e8474 to 002e8477 has its CatchHandler @ 002e84c8 */
      QCoreApplication::sendEvent(*(QObject **)(this + 0x10),(QEvent *)&local_20);
      QChildEvent::~QChildEvent((QChildEvent *)&local_20);
    }
  }
  if (((((byte)this[0x20] & 0xc) == 0) && (*(long *)(this + 0x60) != 0)) &&
     (QAbstractDeclarativeData::parentChanged != (code *)0x0)) {
    (*QAbstractDeclarativeData::parentChanged)(*(long *)(this + 0x60),local_28,param_1);
  }
  return;
}


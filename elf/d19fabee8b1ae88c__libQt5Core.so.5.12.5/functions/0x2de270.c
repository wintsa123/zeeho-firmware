// 功能：功能未能确认；可见对 QByteArray::clear、QDataStream::status 的调用。
// rea decompile_all
// name: QMetaObjectBuilder::deserialize
// address: 0x2de270
// body: available
// range: 0x2de270-0x2de7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::deserialize(QDataStream&, QMap<QByteArray, QMetaObject const*> const&) */

void __thiscall
QMetaObjectBuilder::deserialize(QMetaObjectBuilder *this,QDataStream *param_1,QMap *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QMetaObject *pQVar5;
  QByteArray *pQVar6;
  long lVar7;
  long lVar8;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_18 = &QArrayData::shared_null;
                    /* try { // try from 002de2a8 to 002de463 has its CatchHandler @ 002de810 */
  QByteArray::clear(*(QByteArray **)(this + 8));
  *(undefined1 **)(*(long *)(this + 8) + 8) = QObject::staticMetaObject;
  FUN_002d9f28();
  FUN_002d9f28(*(long *)(this + 8) + 0x68);
  FUN_002dec8c(*(long *)(this + 8) + 0x18);
  lVar7 = *(long *)(this + 8);
  lVar1 = *(long *)(lVar7 + 0x50);
  lVar8 = *(long *)(lVar7 + 0x48);
  for (lVar4 = lVar8; lVar1 != lVar4; lVar4 = lVar4 + 0x20) {
    FUN_002deb10(lVar4);
  }
  *(long *)(lVar7 + 0x50) = lVar8;
  lVar7 = *(long *)(this + 8);
  lVar1 = *(long *)(lVar7 + 0x78);
  lVar8 = *(long *)(lVar7 + 0x70);
  for (lVar4 = lVar8; lVar1 != lVar4; lVar4 = lVar4 + 0x28) {
    FUN_002df1bc(lVar4);
  }
  lVar4 = *(long *)(this + 8);
  *(long *)(lVar7 + 0x78) = lVar8;
  FUN_002dec8c(lVar4 + 0x30);
  local_10 = &QListData::shared_null;
  local_8 = *(undefined4 **)(*(long *)(this + 8) + 0x88);
  *(undefined4 **)(*(long *)(this + 8) + 0x88) = &QListData::shared_null;
  FUN_002dec08((QByteArray *)&local_8);
  FUN_002dec08(&local_10);
  pQVar6 = *(QByteArray **)(this + 8);
  *(undefined8 *)(pQVar6 + 0x10) = 0;
  ::operator>>(param_1,pQVar6);
  ::operator>>(param_1,(QByteArray *)&local_18);
  if (local_18[1] == 0) {
    *(undefined8 *)(*(long *)(this + 8) + 8) = 0;
  }
  else {
    lVar4 = FUN_002da2a8(param_2,(QByteArray *)&local_18);
    if (lVar4 == 0) goto LAB_002de438;
    *(long *)(*(long *)(this + 8) + 8) = lVar4;
  }
  QDataStream::operator>>(param_1,&local_2c);
  QDataStream::operator>>(param_1,&local_28);
  QDataStream::operator>>(param_1,&local_24);
  QDataStream::operator>>(param_1,&local_20);
  QDataStream::operator>>(param_1,&local_1c);
  QDataStream::operator>>(param_1,(int *)&local_10);
  if (((((-1 < local_2c) && (-1 < local_28)) && (-1 < local_24)) &&
      ((-1 < local_20 && (-1 < local_1c)))) && (-1 < (int)local_10)) {
    for (iVar3 = 0; iVar3 < local_2c; iVar3 = iVar3 + 1) {
      iVar2 = QDataStream::status(param_1);
      if (iVar2 != 0) goto LAB_002de64c;
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 002de474 to 002de493 has its CatchHandler @ 002de7f0 */
      ::operator>>(param_1,(QByteArray *)&local_18);
      ::operator>>(param_1,(QByteArray *)&local_8);
      addClassInfo(this,(QByteArray *)&local_18,(QByteArray *)&local_8);
      FUN_00198484((QByteArray *)&local_8);
    }
    lVar4 = 0;
    do {
      if (local_28 <= (int)lVar4) {
        lVar4 = 0;
        goto LAB_002de558;
      }
                    /* try { // try from 002de4bc to 002de56b has its CatchHandler @ 002de810 */
      iVar3 = QDataStream::status(param_1);
      if (iVar3 != 0) goto LAB_002de64c;
      ::operator>>(param_1,(QByteArray *)&local_18);
      addMethod(this,(QByteArray *)&local_18);
      lVar8 = *(long *)(*(long *)(this + 8) + 0x18) + lVar4 * 0x28;
      ::operator>>(param_1,(QByteArray *)(lVar8 + 8));
      FUN_002d9f64(param_1,lVar8 + 0x10);
      ::operator>>(param_1,(QByteArray *)(lVar8 + 0x18));
      QDataStream::operator>>(param_1,(int *)(lVar8 + 0x20));
      if ((*(uint *)(lVar8 + 0x20) >> 7 & 1) != 0) {
        QDataStream::operator>>(param_1,(int *)(lVar8 + 0x24));
      }
      lVar4 = lVar4 + 1;
    } while ((*(uint *)(lVar8 + 0x20) >> 2 & 3) != 3);
  }
  goto LAB_002de438;
LAB_002de558:
  if (local_24 <= (int)lVar4) goto LAB_002de670;
  iVar3 = QDataStream::status(param_1);
  if (iVar3 != 0) goto LAB_002de64c;
  local_8 = &QArrayData::shared_null;
                    /* try { // try from 002de57c to 002de63f has its CatchHandler @ 002de80c */
  ::operator>>(param_1,(QByteArray *)&local_18);
  ::operator>>(param_1,(QByteArray *)&local_8);
  addProperty(this,(QByteArray *)&local_18,(QByteArray *)&local_8,-1);
  lVar8 = *(long *)(*(long *)(this + 8) + 0x48) + lVar4 * 0x20;
  QDataStream::operator>>(param_1,(int *)(lVar8 + 0x10));
  QDataStream::operator>>(param_1,(int *)(lVar8 + 0x14));
  iVar3 = *(int *)(lVar8 + 0x14);
  if (((iVar3 < -1) ||
      (lVar1 = *(long *)(*(long *)(this + 8) + 0x18),
      (int)(*(long *)(*(long *)(this + 8) + 0x20) - lVar1 >> 3) * -0x33333333 <= iVar3)) ||
     ((-1 < iVar3 && ((*(uint *)(lVar1 + (long)iVar3 * 0x28 + 0x20) >> 2 & 3) != 1)))) {
    QDataStream::setStatus(param_1,2);
    FUN_00198484((QByteArray *)&local_8);
    goto LAB_002de64c;
  }
  if ((*(uint *)(lVar8 + 0x10) >> 0x17 & 1) != 0) {
    QDataStream::operator>>(param_1,(int *)(lVar8 + 0x18));
  }
  lVar4 = lVar4 + 1;
  FUN_00198484(&local_8);
  goto LAB_002de558;
LAB_002de670:
  lVar4 = 0;
  do {
    if (local_20 <= (int)lVar4) {
      lVar4 = 0;
      goto LAB_002de710;
    }
                    /* try { // try from 002de688 to 002de7eb has its CatchHandler @ 002de810 */
    iVar3 = QDataStream::status(param_1);
    if (iVar3 != 0) goto LAB_002de64c;
    ::operator>>(param_1,(QByteArray *)&local_18);
    addEnumerator(this,(QByteArray *)&local_18);
    lVar8 = *(long *)(*(long *)(this + 8) + 0x70) + lVar4 * 0x28;
    QDataStream::operator>>(param_1,(bool *)(lVar8 + 0x10));
    QDataStream::operator>>(param_1,(bool *)(lVar8 + 0x11));
    FUN_002d9f64(param_1,lVar8 + 0x18);
    FUN_0020bcc0(param_1,lVar8 + 0x20);
    iVar3 = FUN_001943e0(lVar8 + 0x18);
    lVar4 = lVar4 + 1;
  } while (*(int *)(*(long *)(lVar8 + 0x20) + 4) == iVar3);
  goto LAB_002de438;
LAB_002de798:
  if ((int)local_10 <= iVar3) goto LAB_002de7e0;
  iVar2 = QDataStream::status(param_1);
  if (iVar2 != 0) goto LAB_002de64c;
  ::operator>>(param_1,(QByteArray *)&local_18);
  pQVar5 = (QMetaObject *)FUN_002da2a8(param_2,(QByteArray *)&local_18);
  if (pQVar5 == (QMetaObject *)0x0) goto LAB_002de438;
  addRelatedMetaObject(this,pQVar5);
  iVar3 = iVar3 + 1;
  goto LAB_002de798;
LAB_002de7e0:
  ::operator>>(param_1,(QByteArray *)&local_18);
  goto LAB_002de64c;
  while( true ) {
    iVar3 = QDataStream::status(param_1);
    if (iVar3 != 0) goto LAB_002de64c;
    ::operator>>(param_1,(QByteArray *)&local_18);
    addConstructor(this,(QByteArray *)&local_18);
    lVar8 = *(long *)(*(long *)(this + 8) + 0x30) + lVar4 * 0x28;
    ::operator>>(param_1,(QByteArray *)(lVar8 + 8));
    FUN_002d9f64(param_1,lVar8 + 0x10);
    ::operator>>(param_1,(QByteArray *)(lVar8 + 0x18));
    QDataStream::operator>>(param_1,(int *)(lVar8 + 0x20));
    lVar4 = lVar4 + 1;
    if ((*(uint *)(lVar8 + 0x20) >> 2 & 3) != 3) break;
LAB_002de710:
    if (local_1c <= (int)lVar4) {
      iVar3 = 0;
      goto LAB_002de798;
    }
  }
LAB_002de438:
  QDataStream::setStatus(param_1,2);
LAB_002de64c:
  FUN_00198484((QByteArray *)&local_18);
  return;
}


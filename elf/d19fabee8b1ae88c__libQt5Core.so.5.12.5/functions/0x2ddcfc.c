// 功能：功能未能确认；可见对 QMetaObject::className、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: QMetaObjectBuilder::serialize
// address: 0x2ddcfc
// body: available
// range: 0x2ddcfc-0x2de0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::serialize(QDataStream&) const */

void __thiscall QMetaObjectBuilder::serialize(QMetaObjectBuilder *this,QDataStream *param_1)

{
  QByteArray *pQVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  QByteArray *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined4 *local_8;
  
  ::operator<<(param_1,*(QByteArray **)(this + 8));
  if (*(QMetaObject **)(*(long *)(this + 8) + 8) == (QMetaObject *)0x0) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 002ddd70 to 002ddd73 has its CatchHandler @ 002de0c4 */
    ::operator<<(param_1,(QByteArray *)&local_8);
  }
  else {
    pcVar4 = (char *)QMetaObject::className(*(QMetaObject **)(*(long *)(this + 8) + 8));
    QByteArray::QByteArray((QByteArray *)&local_8,pcVar4,-1);
                    /* try { // try from 002ddd54 to 002ddd57 has its CatchHandler @ 002de0b0 */
    ::operator<<(param_1,(QByteArray *)&local_8);
  }
  FUN_00198484((QByteArray *)&local_8);
  iVar2 = FUN_001943e0(*(long *)(this + 8) + 0x60);
  QDataStream::operator<<(param_1,iVar2);
  QDataStream::operator<<
            (param_1,(int)(*(long *)(*(long *)(this + 8) + 0x20) -
                           *(long *)(*(long *)(this + 8) + 0x18) >> 3) * -0x33333333);
  QDataStream::operator<<
            (param_1,(int)((ulong)(*(long *)(*(long *)(this + 8) + 0x50) -
                                  *(long *)(*(long *)(this + 8) + 0x48)) >> 5));
  QDataStream::operator<<
            (param_1,(int)(*(long *)(*(long *)(this + 8) + 0x78) -
                           *(long *)(*(long *)(this + 8) + 0x70) >> 3) * -0x33333333);
  QDataStream::operator<<
            (param_1,(int)(*(long *)(*(long *)(this + 8) + 0x38) -
                           *(long *)(*(long *)(this + 8) + 0x30) >> 3) * -0x33333333);
  iVar2 = FUN_001943e0(*(long *)(this + 8) + 0x88);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = 0;
  while( true ) {
    lVar7 = *(long *)(this + 8);
    iVar3 = FUN_001943e0(lVar7 + 0x60);
    if (iVar3 <= iVar2) break;
    pQVar5 = (QByteArray *)FUN_002df6a4(lVar7 + 0x60,iVar2);
    ::operator<<(param_1,pQVar5);
    pQVar5 = (QByteArray *)FUN_002df6a4(*(long *)(this + 8) + 0x68,iVar2);
    ::operator<<(param_1,pQVar5);
    iVar2 = iVar2 + 1;
  }
  pQVar1 = *(QByteArray **)(lVar7 + 0x20);
  for (pQVar5 = *(QByteArray **)(lVar7 + 0x18); pQVar1 != pQVar5; pQVar5 = pQVar5 + 0x28) {
    ::operator<<(param_1,pQVar5);
    ::operator<<(param_1,pQVar5 + 8);
    FUN_002df144(param_1,pQVar5 + 0x10);
    ::operator<<(param_1,pQVar5 + 0x18);
    QDataStream::operator<<(param_1,*(int *)(pQVar5 + 0x20));
    if (*(int *)(pQVar5 + 0x24) != 0) {
      QDataStream::operator<<(param_1,*(int *)(pQVar5 + 0x24));
    }
  }
  pQVar1 = *(QByteArray **)(*(long *)(this + 8) + 0x50);
  for (pQVar5 = *(QByteArray **)(*(long *)(this + 8) + 0x48); pQVar5 != pQVar1;
      pQVar5 = pQVar5 + 0x20) {
    ::operator<<(param_1,pQVar5);
    ::operator<<(param_1,pQVar5 + 8);
    QDataStream::operator<<(param_1,*(int *)(pQVar5 + 0x10));
    QDataStream::operator<<(param_1,*(int *)(pQVar5 + 0x14));
    if (*(int *)(pQVar5 + 0x18) != 0) {
      QDataStream::operator<<(param_1,*(int *)(pQVar5 + 0x18));
    }
  }
  pQVar1 = *(QByteArray **)(*(long *)(this + 8) + 0x78);
  for (pQVar5 = *(QByteArray **)(*(long *)(this + 8) + 0x70); pQVar1 != pQVar5;
      pQVar5 = pQVar5 + 0x28) {
    ::operator<<(param_1,pQVar5);
    QDataStream::operator<<(param_1,(bool)pQVar5[0x10]);
    QDataStream::operator<<(param_1,(bool)pQVar5[0x11]);
    FUN_002df144(param_1,pQVar5 + 0x18);
    QDataStream::operator<<(param_1,*(int *)(*(long *)(pQVar5 + 0x20) + 4));
    lVar7 = *(long *)(pQVar5 + 0x20);
    lVar8 = *(long *)(lVar7 + 0x10);
    iVar2 = *(int *)(lVar7 + 4);
    for (piVar9 = (int *)(lVar7 + lVar8); (int *)(lVar7 + lVar8 + (long)iVar2 * 4) != piVar9;
        piVar9 = piVar9 + 1) {
      QDataStream::operator<<(param_1,*piVar9);
    }
  }
  pQVar1 = *(QByteArray **)(*(long *)(this + 8) + 0x38);
  for (pQVar5 = *(QByteArray **)(*(long *)(this + 8) + 0x30); pQVar1 != pQVar5;
      pQVar5 = pQVar5 + 0x28) {
    ::operator<<(param_1,pQVar5);
    ::operator<<(param_1,pQVar5 + 8);
    FUN_002df144(param_1,pQVar5 + 0x10);
    ::operator<<(param_1,pQVar5 + 0x18);
    QDataStream::operator<<(param_1,*(int *)(pQVar5 + 0x20));
  }
  iVar2 = 0;
  while( true ) {
    lVar7 = *(long *)(this + 8);
    iVar3 = FUN_001943e0(lVar7 + 0x88);
    if (iVar3 <= iVar2) break;
    puVar6 = (undefined8 *)FUN_002dee24(lVar7 + 0x88,iVar2);
    pcVar4 = (char *)QMetaObject::className((QMetaObject *)*puVar6);
    QByteArray::QByteArray((QByteArray *)&local_8,pcVar4,-1);
                    /* try { // try from 002de064 to 002de067 has its CatchHandler @ 002de0c8 */
    ::operator<<(param_1,(QByteArray *)&local_8);
    iVar2 = iVar2 + 1;
    FUN_00198484((QByteArray *)&local_8);
  }
  local_8 = &QArrayData::shared_null;
                    /* try { // try from 002de08c to 002de08f has its CatchHandler @ 002de0cc */
  ::operator<<(param_1,(QByteArray *)&local_8);
  FUN_00198484((QByteArray *)&local_8);
  return;
}


// 功能：功能未能确认；可见对 QDataStream::atEnd、qBadAlloc 的调用。
// rea decompile_all
// name: QAbstractItemModel::decodeData
// address: 0x29f130
// body: available
// range: 0x29f130-0x29f6b7 inclusive
// range: 0x29f71c-0x29f76b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::decodeData(int, int, QModelIndex const&, QDataStream&) */

undefined8 __thiscall
QAbstractItemModel::decodeData
          (QAbstractItemModel *this,int param_1,int param_2,QModelIndex *param_3,
          QDataStream *param_4)

{
  uint uVar1;
  QPersistentModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  QDataStream *this_00;
  undefined8 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  QModelIndex *pQVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  QPersistentModelIndex *pQVar17;
  code *pcVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  int local_5c;
  undefined4 *local_48;
  undefined4 *puStack_40;
  undefined4 *local_38;
  long local_30;
  int local_28 [2];
  undefined4 *local_20;
  undefined1 *local_18 [3];
  
  iVar19 = 0x7fffffff;
  iVar21 = 0x7fffffff;
  iVar6 = 0;
  iVar13 = 0;
  local_48 = &QArrayData::shared_null;
  puStack_40 = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
                    /* try { // try from 0029f19c to 0029f19f has its CatchHandler @ 0029f714 */
  while (cVar5 = QDataStream::atEnd(param_4), cVar5 == '\0') {
    local_18[0] = QMapDataBase::shared_null;
                    /* try { // try from 0029f1b4 to 0029f1eb has its CatchHandler @ 0029f6b8 */
    this_00 = (QDataStream *)QDataStream::operator>>(param_4,local_28);
    uVar7 = QDataStream::operator>>(this_00,(int *)&local_20);
    FUN_002a2300(uVar7,local_18);
    FUN_001f3d3c(&local_48,local_28);
    FUN_001f3d3c(&puStack_40,&local_20);
    FUN_002a215c(&local_38,local_18);
    if (local_28[0] < iVar21) {
      iVar21 = local_28[0];
    }
    if ((int)local_20 < iVar19) {
      iVar19 = (int)local_20;
    }
    if (iVar13 < local_28[0]) {
      iVar13 = local_28[0];
    }
    if (iVar6 < (int)local_20) {
      iVar6 = (int)local_20;
    }
    FUN_002a0b14(local_18);
  }
  uVar1 = iVar13 + 1;
  local_30 = FUN_001f327c((long)(int)uVar1,0);
  iVar13 = (iVar6 - iVar19) + 1;
  if (local_30 == 0) {
                    /* try { // try from 0029f298 to 0029f29b has its CatchHandler @ 0029f714 */
    qBadAlloc();
  }
  *(uint *)(local_30 + 4) = uVar1;
  memset((void *)(local_30 + *(long *)(local_30 + 0x10)),0,
         -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  for (iVar6 = 0; iVar6 < (int)local_48[1]; iVar6 = iVar6 + 1) {
    puVar8 = (undefined4 *)FUN_001f3238(&local_48,iVar6);
                    /* try { // try from 0029f290 to 0029f293 has its CatchHandler @ 0029f70c */
    puVar8 = (undefined4 *)FUN_001f3e4c(&local_30,*puVar8);
    *puVar8 = 1;
  }
  iVar14 = 0;
  for (iVar6 = 0; iVar6 < *(int *)(local_30 + 4); iVar6 = iVar6 + 1) {
    piVar9 = (int *)FUN_001f3238(&local_30,iVar6);
    if (*piVar9 == 1) {
                    /* try { // try from 0029f2e8 to 0029f363 has its CatchHandler @ 0029f70c */
      piVar9 = (int *)FUN_001f3e4c(&local_30,iVar6);
      *piVar9 = iVar14;
      iVar14 = iVar14 + 1;
    }
  }
  for (iVar6 = 0; iVar6 < (int)local_48[1]; iVar6 = iVar6 + 1) {
    puVar8 = (undefined4 *)FUN_001f3238(&local_48,iVar6);
    piVar9 = (int *)FUN_001f3238(&local_30,*puVar8);
    iVar16 = *piVar9;
    piVar9 = (int *)FUN_001f3e4c(&local_48,iVar6);
    *piVar9 = iVar21 + iVar16;
  }
  QBitArray::QBitArray((QBitArray *)local_28,iVar14 * iVar13,false);
                    /* try { // try from 0029f374 to 0029f453 has its CatchHandler @ 0029f704 */
  iVar6 = (**(code **)(*(long *)this + 0x80))(this,param_3);
  if (iVar6 == 0) {
    (**(code **)(*(long *)this + 0xf8))(this,0,iVar13,param_3);
    iVar6 = (**(code **)(*(long *)this + 0x80))(this,param_3);
  }
  (**(code **)(*(long *)this + 0xf0))(this,param_1,iVar14,param_3);
  if (param_1 < 0) {
    param_1 = 0;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar16 = local_38[1];
  if (iVar16 < 1) {
    local_20 = &QArrayData::shared_null;
  }
  else {
    local_20 = (undefined4 *)QArrayData::allocate(8,8,(long)iVar16,0);
    if (local_20 == (undefined4 *)0x0) {
      qBadAlloc();
    }
    local_20[1] = iVar16;
    pQVar2 = (QPersistentModelIndex *)((long)local_20 + *(long *)(local_20 + 4) + (long)iVar16 * 8);
    for (pQVar17 = (QPersistentModelIndex *)((long)local_20 + *(long *)(local_20 + 4));
        pQVar17 != pQVar2; pQVar17 = pQVar17 + 8) {
      if (pQVar17 != (QPersistentModelIndex *)0x0) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar17);
      }
    }
    for (uVar20 = 0; (int)uVar20 < (int)local_38[1]; uVar20 = uVar20 + 1) {
      piVar9 = (int *)FUN_001f3238(&local_48,uVar20 & 0xffffffff);
      piVar10 = (int *)FUN_001f3238(&puStack_40,uVar20 & 0xffffffff);
      iVar4 = *piVar10 - iVar19;
      iVar16 = iVar4 + param_2;
      if (iVar16 < iVar6) {
        iVar3 = *piVar9;
        iVar22 = iVar4 + iVar13 * (iVar3 - iVar21);
        cVar5 = QBitArray::testBit((QBitArray *)local_28,iVar22);
        if (cVar5 != '\0') goto LAB_0029f540;
        local_5c = (iVar3 - iVar21) + param_1;
      }
      else {
LAB_0029f540:
        iVar22 = iVar6 + -1;
        if (iVar16 < iVar6 + -1) {
          iVar22 = iVar16;
        }
        iVar16 = iVar22;
        if (iVar22 < param_2) {
          iVar16 = param_2;
        }
        local_5c = iVar14 + param_1;
        (**(code **)(*(long *)this + 0xf0))(this,local_5c,1,param_3);
        iVar3 = iVar14 * iVar13;
        iVar14 = iVar14 + 1;
        iVar22 = iVar3 + iVar4;
        QBitArray::resize((QBitArray *)local_28,iVar3 + iVar13);
      }
      cVar5 = QBitArray::testBit((QBitArray *)local_28,iVar22);
      if (cVar5 == '\0') {
        cVar5 = FUN_0019a450(local_20);
        if (cVar5 != '\0') {
          if ((local_20[2] & 0x7fffffff) == 0) {
            local_20 = (undefined4 *)QArrayData::allocate(8,8,0,2);
          }
          else {
            FUN_002a2aec(&local_20,local_20[1],local_20[2] & 0x7fffffff,0);
          }
        }
        pQVar17 = (QPersistentModelIndex *)((long)local_20 + *(long *)(local_20 + 4) + uVar20 * 8);
        (**(code **)(*(long *)this + 0x60))((QModelIndex *)local_18,this,local_5c,iVar16,param_3);
        QPersistentModelIndex::operator=(pQVar17,(QModelIndex *)local_18);
        QBitArray::setBit((QBitArray *)local_28,iVar22);
      }
    }
  }
  for (lVar15 = 0; (int)lVar15 < (int)local_20[1]; lVar15 = lVar15 + 1) {
    lVar12 = lVar15 * 8;
                    /* try { // try from 0029f490 to 0029f6b3 has its CatchHandler @ 0029f6e4 */
    cVar5 = QPersistentModelIndex::isValid
                      ((QPersistentModelIndex *)((long)local_20 + lVar12 + *(long *)(local_20 + 4)))
    ;
    if (cVar5 != '\0') {
      pcVar18 = *(code **)(*(long *)this + 0xb8);
      pQVar11 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                          ((QPersistentModelIndex *)
                           ((long)local_20 + lVar12 + *(long *)(local_20 + 4)));
      (*pcVar18)(this,pQVar11,(long)local_38 + lVar12 + *(long *)(local_38 + 4));
    }
  }
  FUN_002a191c(&local_20);
  FUN_00198484((QBitArray *)local_28);
  FUN_001f3978(&local_30);
  FUN_002a0b50(&local_38);
  FUN_001f3978(&puStack_40);
  FUN_001f3978(&local_48);
  return 1;
}


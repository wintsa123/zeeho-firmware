// 功能：功能未能确认；可见对 QDataStream::status、QByteArray::append 的调用。
// rea decompile_all
// name: FUN_0021f038
// address: 0x21f038
// body: available
// range: 0x21f038-0x21f23b inclusive
// range: 0x21f278-0x21f29f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0021f038(long *param_1,QDataStream *param_2,int param_3,long *param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uchar local_1d;
  uint local_1c;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  *param_1 = (long)QMapDataBase::shared_null;
  iVar9 = 0;
  local_18 = &QArrayData::shared_null;
                    /* try { // try from 0021f094 to 0021f0a7 has its CatchHandler @ 0021f270 */
  while ((iVar9 < param_3 && (iVar2 = QDataStream::status(param_2), iVar2 == 0))) {
    QDataStream::operator>>(param_2,&local_1d);
                    /* try { // try from 0021f108 to 0021f11b has its CatchHandler @ 0021f270 */
    iVar2 = QDataStream::status(param_2);
    if (iVar2 != 0) goto LAB_0021f278;
    QByteArray::append((QByteArray *)&local_18,local_1d);
    iVar9 = iVar9 + 1;
  }
  lVar12 = *param_4;
  iVar9 = *(int *)(lVar12 + 4);
  lVar3 = *(long *)(lVar12 + 0x10);
  lVar13 = lVar12 + lVar3;
  do {
    if (lVar12 + lVar3 + (long)iVar9 * 8 == lVar13) {
LAB_0021f278:
      FUN_00198484(&local_18);
      return param_1;
    }
    local_10 = &QArrayData::shared_null;
    for (uVar10 = (ulong)*(byte *)(lVar13 + 5);
        cVar1 = *(char *)((long)local_18 + *(long *)(local_18 + 4) + uVar10), cVar1 != '\0';
        uVar10 = uVar10 + 1) {
                    /* try { // try from 0021f0fc to 0021f0ff has its CatchHandler @ 0021f268 */
      QByteArray::append((QByteArray *)&local_10,cVar1);
    }
    local_1c = (uint)*(byte *)(lVar13 + 5);
                    /* try { // try from 0021f138 to 0021f13b has its CatchHandler @ 0021f268 */
    FUN_00222198(param_1);
    if (*(long *)(*param_1 + 0x10) == 0) {
LAB_0021f1a0:
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 0021f1ac to 0021f233 has its CatchHandler @ 0021f23c */
      FUN_00222198(param_1);
      lVar5 = *param_1;
      bVar7 = true;
      lVar11 = 0;
      lVar8 = *(long *)(lVar5 + 0x10);
      lVar4 = lVar5 + 8;
      while (lVar6 = lVar8, lVar6 != 0) {
        bVar7 = *(int *)(lVar6 + 0x18) < (int)local_1c;
        if (bVar7) {
          lVar8 = *(long *)(lVar6 + 0x10);
        }
        else {
          lVar8 = *(long *)(lVar6 + 8);
          lVar11 = lVar6;
        }
        bVar7 = !bVar7;
        lVar4 = lVar6;
      }
      if ((lVar11 == 0) || ((int)local_1c < *(int *)(lVar11 + 0x18))) {
        lVar11 = FUN_00221cb0(lVar5,&local_1c,(QByteArray *)&local_8,lVar4,bVar7);
      }
      else {
        QByteArray::operator=((QByteArray *)(lVar11 + 0x20),(QByteArray *)&local_8);
      }
      FUN_00198484((QByteArray *)&local_8);
    }
    else {
      lVar11 = 0;
      lVar8 = *(long *)(*param_1 + 0x10);
      do {
        if (*(int *)(lVar8 + 0x18) < (int)local_1c) {
          lVar4 = *(long *)(lVar8 + 0x10);
        }
        else {
          lVar4 = *(long *)(lVar8 + 8);
          lVar11 = lVar8;
        }
        lVar8 = lVar4;
      } while (lVar4 != 0);
      if ((lVar11 == 0) || ((int)local_1c < *(int *)(lVar11 + 0x18))) goto LAB_0021f1a0;
    }
    QByteArray::operator=((QByteArray *)(lVar11 + 0x20),(QByteArray *)&local_10);
    lVar13 = lVar13 + 8;
    FUN_00198484((QByteArray *)&local_10);
  } while( true );
}


// 功能：功能未能确认；可见对 QByteArray::isNull、QString::clear 的调用。
// rea decompile_all
// name: operator>>
// address: 0x1ff5c8
// body: available
// range: 0x1ff5c8-0x1ff7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QString&) */

QDataStream * operator>>(QDataStream *param_1,QString *param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint local_1c;
  undefined4 *local_18;
  undefined4 *local_10;
  char *local_8;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    local_18 = &QArrayData::shared_null;
                    /* try { // try from 001ff60c to 001ff69f has its CatchHandler @ 001ff7b0 */
    operator>>(param_1,(QByteArray *)&local_18);
    cVar3 = QByteArray::isNull((QByteArray *)&local_18);
    if (cVar3 == '\0') {
      lVar5 = (long)local_18 + *(long *)(local_18 + 4);
      if (lVar5 == 0) {
        uVar8 = 0;
      }
      else {
        uVar10 = 0;
        do {
          uVar8 = uVar10 & 0xffffffff;
          if ((uint)local_18[1] <= (uint)uVar10) break;
          pcVar1 = (char *)(lVar5 + uVar10);
          uVar10 = uVar10 + 1;
        } while (*pcVar1 != '\0');
      }
      FUN_0019d394(&local_10,lVar5,uVar8);
    }
    else {
      local_10 = &QArrayData::shared_null;
    }
    puVar7 = *(undefined4 **)param_2;
    *(undefined4 **)param_2 = local_10;
    local_10 = puVar7;
    FUN_00198570();
    FUN_00198484((QByteArray *)&local_18);
  }
  else {
    local_1c = 0;
    QDataStream::operator>>(param_1,(int *)&local_1c);
    if (local_1c == 0xffffffff) {
      QString::clear(param_2);
    }
    else if (local_1c == 0) {
      FUN_0019e71c(&local_10,&DAT_0042b347);
      uVar9 = QString::fromLatin1_helper(local_8,(int)local_10);
      local_18 = *(undefined4 **)param_2;
      *(undefined8 *)param_2 = uVar9;
      FUN_00198570();
    }
    else {
      if ((local_1c & 1) == 0) {
        uVar2 = local_1c >> 1;
        uVar11 = 0;
        do {
          if (uVar2 <= uVar11) {
            if (*(int *)(param_1 + 0x14) == 0) {
              pvVar6 = (void *)FUN_00205444(param_2);
              qbswap<2>(pvVar6,(ulong)uVar2,pvVar6);
              return param_1;
            }
            return param_1;
          }
          uVar12 = uVar2 - uVar11;
          if (0x100000 < uVar12) {
            uVar12 = 0x100000;
          }
          QString::resize(param_2,uVar11 + uVar12);
          lVar5 = FUN_00205444(param_2);
          iVar4 = QDataStream::readRawData
                            (param_1,(char *)(lVar5 + (ulong)(uVar11 << 1)),uVar12 * 2);
          uVar11 = uVar11 + uVar12;
        } while (uVar12 * 2 == iVar4);
        QString::clear(param_2);
        uVar9 = 1;
      }
      else {
        QString::clear(param_2);
        uVar9 = 2;
      }
      QDataStream::setStatus(param_1,uVar9);
    }
  }
  return param_1;
}


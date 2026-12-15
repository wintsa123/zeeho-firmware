// 功能：功能未能确认；可见对 codecForUtfText、QByteArray::left 的调用。
// rea decompile_all
// name: QTextCodec::codecForHtml
// address: 0x302df4
// body: available
// range: 0x302df4-0x303033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCodec::codecForHtml(QByteArray const&, QTextCodec*) */

QTextCodec * QTextCodec::codecForHtml(QByteArray *param_1,QTextCodec *param_2)

{
  long lVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  QTextCodec *pQVar6;
  QByteArray *extraout_x1;
  long lVar7;
  long local_18;
  undefined *local_10;
  undefined *puStack_8;
  
  pQVar6 = (QTextCodec *)codecForUtfText(param_1,(QTextCodec *)0x0);
  if (pQVar6 == (QTextCodec *)0x0) {
    if (((DAT_00506d30 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00506d30), iVar4 != 0)) {
      FUN_003034b0(&DAT_00506d40,"meta ",5);
      DAT_00506e40 = 0x6174656d;
      DAT_00506e44 = 0x20;
      __cxa_guard_release(&DAT_00506d30);
    }
    QByteArray::left((int)param_1);
                    /* try { // try from 00302e98 to 00302e9b has its CatchHandler @ 00303034 */
    QByteArray::toLower_helper((QByteArray *)&puStack_8,extraout_x1);
    FUN_00198484((QByteArray *)&puStack_8);
    iVar4 = QStaticByteArrayMatcherBase::indexOfIn
                      ((QStaticByteArrayMatcherBase *)&DAT_00506d40,(char *)&DAT_00506e40,5,
                       (char *)(local_18 + *(long *)(local_18 + 0x10)),*(int *)(local_18 + 4),0);
    if (iVar4 != -1) {
      if (((DAT_00506e50 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00506e50), iVar5 != 0)) {
        FUN_003034b0(&DAT_00506e60,"charset=",8);
        DAT_00506f60 = 0x3d74657372616863;
        DAT_00506f68 = 0;
        __cxa_guard_release(&DAT_00506e50);
      }
      iVar4 = QStaticByteArrayMatcherBase::indexOfIn
                        ((QStaticByteArrayMatcherBase *)&DAT_00506e60,(char *)&DAT_00506f60,8,
                         (char *)(local_18 + *(long *)(local_18 + 0x10)),*(int *)(local_18 + 4),
                         iVar4);
      if (iVar4 != -1) {
        iVar4 = iVar4 + 8;
        lVar7 = (long)iVar4 + 1;
        iVar5 = iVar4;
        while (iVar5 = iVar5 + 1, iVar5 < *(int *)(local_18 + 4)) {
          lVar1 = local_18 + lVar7;
          lVar7 = lVar7 + 1;
          bVar2 = *(byte *)(lVar1 + *(long *)(local_18 + 0x10));
          if ((bVar2 < 0x3f) && ((0x4000008400000000U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) {
                    /* try { // try from 00302fb4 to 00302fb7 has its CatchHandler @ 0030305c */
            QByteArray::mid((int)&local_18,iVar4);
            iVar4 = qstrcmp((QByteArray *)&local_10,"unicode");
            puVar3 = local_10;
            if (iVar4 == 0) {
              local_10 = &DAT_0043c7d8;
              puStack_8 = puVar3;
              FUN_00198484((QByteArray *)&puStack_8);
            }
                    /* try { // try from 00302fec to 00302fef has its CatchHandler @ 00303048 */
            pQVar6 = (QTextCodec *)codecForName((QByteArray *)&local_10);
            if (pQVar6 == (QTextCodec *)0x0) {
              pQVar6 = param_2;
            }
            FUN_00198484((QByteArray *)&local_10);
            FUN_00198484(&local_18);
            return pQVar6;
          }
        }
      }
    }
    FUN_00198484(&local_18);
    pQVar6 = param_2;
  }
  return pQVar6;
}


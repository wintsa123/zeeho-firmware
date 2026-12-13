// 功能：功能未能确认；可见对 QUrl::scheme、QUrl::host 的调用。
// rea decompile_all
// name: qDecodeDataUrl
// address: 0x24f4a4
// body: available
// range: 0x24f4a4-0x24f757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qDecodeDataUrl(QUrl const&, QString&, QByteArray&) */

undefined8 qDecodeDataUrl(QUrl *param_1,QString *param_2,QByteArray *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  QString *extraout_x1;
  QByteArray *pQVar8;
  QByteArray *extraout_x1_00;
  ulong uVar9;
  undefined1 auVar10 [16];
  long local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
                    /* try { // try from 0024f4d0 to 0024f4d3 has its CatchHandler @ 0024f758 */
  QUrl::scheme();
  cVar2 = QString::operator==((QString *)&local_10,4,"data");
  if (cVar2 == '\0') {
    bVar1 = true;
  }
  else {
                    /* try { // try from 0024f500 to 0024f503 has its CatchHandler @ 0024f764 */
    QUrl::host(&local_8,param_1,0x7f00000);
    bVar1 = *(int *)(local_8 + 4) != 0;
    FUN_00198570(&local_8);
  }
  FUN_00198570((QString *)&local_10);
  if (bVar1) {
    uVar4 = 0;
  }
  else {
    cVar2 = -0x29;
    QString::operator=(param_2,0x1b);
    QUrl::url((QString *)&local_10,param_1,0x1f00001);
                    /* try { // try from 0024f55c to 0024f55f has its CatchHandler @ 0024f794 */
    QString::toLatin1_helper_inplace((QString *)&local_10,extraout_x1);
                    /* try { // try from 0024f57c to 0024f57f has its CatchHandler @ 0024f778 */
    QByteArray::fromPercentEncoding((QByteArray *)&local_8,(QByteArray *)0x25,cVar2);
    FUN_00198484((QByteArray *)&local_8);
    FUN_00198570((QString *)&local_10);
                    /* try { // try from 0024f59c to 0024f663 has its CatchHandler @ 0024f7bc */
    iVar3 = QByteArray::indexOf((QByteArray *)&local_20,',',0);
    if (iVar3 != -1) {
      QByteArray::mid((int)(QByteArray *)&local_20,iVar3 + 1);
      uVar4 = *(undefined8 *)param_3;
      *(undefined8 *)param_3 = local_18;
      local_18 = uVar4;
      FUN_00198484(&local_18);
      QByteArray::truncate((QByteArray *)&local_20,iVar3);
      QByteArray::trimmed_helper((QByteArray *)&local_20);
      lVar5 = local_20;
      local_20 = local_10;
      local_10 = lVar5;
      FUN_00198484((QString *)&local_10);
      auVar10 = QByteArray::endsWith((QByteArray *)&local_20,";base64");
      pQVar8 = auVar10._8_8_;
      if ((auVar10._0_8_ & 0xff) != 0) {
        QByteArray::fromBase64(param_3,pQVar8);
        lVar5 = *(long *)param_3;
        *(long *)param_3 = local_8;
        local_8 = lVar5;
        FUN_00198484((QByteArray *)&local_8);
        QByteArray::chop((QByteArray *)&local_20,7);
        pQVar8 = extraout_x1_00;
      }
      QByteArray::toLower_helper((QByteArray *)&local_20,pQVar8);
                    /* try { // try from 0024f674 to 0024f677 has its CatchHandler @ 0024f79c */
      cVar2 = QByteArray::startsWith((QByteArray *)&local_8,"charset");
      FUN_00198484((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        pcVar6 = (char *)(local_20 + *(long *)(local_20 + 0x10) + 7);
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 == ' ');
        if (cVar2 == '=') {
          QByteArray::prepend((QByteArray *)&local_20,"text/plain;");
        }
      }
      if (*(int *)(local_20 + 4) != 0) {
                    /* try { // try from 0024f69c to 0024f6d7 has its CatchHandler @ 0024f7bc */
        QByteArray::trimmed_helper((QByteArray *)&local_20);
        lVar5 = local_8 + *(long *)(local_8 + 0x10);
        if (lVar5 == 0) {
          uVar9 = 0;
        }
        else {
          uVar7 = 0;
          do {
            uVar9 = uVar7 & 0xffffffff;
            if (*(uint *)(local_8 + 4) <= (uint)uVar7) break;
            uVar7 = uVar7 + 1;
          } while (*(char *)(lVar5 + uVar7 + -1) != '\0');
        }
                    /* try { // try from 0024f714 to 0024f717 has its CatchHandler @ 0024f7b8 */
        QString::operator=(param_2,uVar9);
        FUN_00198484((QByteArray *)&local_8);
      }
    }
    FUN_00198484((QByteArray *)&local_20);
    uVar4 = 1;
  }
  return uVar4;
}


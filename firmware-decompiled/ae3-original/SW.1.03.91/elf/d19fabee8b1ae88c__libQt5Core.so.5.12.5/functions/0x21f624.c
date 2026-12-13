// 功能：功能未能确认；可见对 QFile::exists、QFile::QFile 的调用。
// rea decompile_all
// name: FUN_0021f624
// address: 0x21f624
// body: available
// range: 0x21f624-0x21f8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021f624(void)

{
  long lVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined *local_58;
  undefined1 *local_50;
  long local_48;
  long local_40;
  undefined4 *local_38;
  QFile aQStack_30 [16];
  QTextStream aQStack_20 [16];
  undefined *local_10;
  undefined4 *local_8;
  
  if (((DAT_005041c8 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    local_58 = &DAT_003efd10;
                    /* try { // try from 0021f678 to 0021f6af has its CatchHandler @ 0021f940 */
    cVar3 = QFile::exists((QString *)&local_58);
    puVar2 = local_58;
    if (cVar3 == '\0') {
      local_58 = &DAT_003efd68;
      local_10 = puVar2;
      FUN_00198570();
    }
    QFile::QFile(aQStack_30,(QString *)&local_58);
                    /* try { // try from 0021f6b8 to 0021f6bb has its CatchHandler @ 0021f938 */
    cVar3 = QFile::open(aQStack_30,1);
    if (cVar3 == '\0') {
      DAT_005041d0 = QHashData::shared_null;
    }
    else {
      local_50 = QHashData::shared_null;
                    /* try { // try from 0021f748 to 0021f74b has its CatchHandler @ 0021f930 */
      QTextStream::QTextStream(aQStack_20,(QIODevice *)aQStack_30);
                    /* try { // try from 0021f764 to 0021f77f has its CatchHandler @ 0021f928 */
      while (cVar3 = QTextStream::atEnd(aQStack_20), cVar3 == '\0') {
        QTextStream::readLine((longlong)aQStack_20);
        if ((*(int *)(local_48 + 4) != 0) &&
           (*(short *)(local_48 + *(long *)(local_48 + 0x10)) != 0x23)) {
                    /* try { // try from 0021f7b0 to 0021f7b3 has its CatchHandler @ 0021f920 */
          QString::splitRef(&local_40,&local_48,9,0,1);
          lVar1 = local_40 + *(long *)(local_40 + 0x10);
          puVar6 = *(undefined8 **)(local_40 + *(long *)(local_40 + 0x10));
          local_8 = &QArrayData::shared_null;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar7 = (undefined4 *)*puVar6, puVar7 == &QArrayData::shared_null)) {
            lVar8 = 0;
          }
          else {
            lVar8 = (long)puVar7 + *(long *)(puVar7 + 4) + (long)*(int *)(lVar1 + 8) * 2;
          }
          uVar5 = QLocalePrivate::codeToCountry((QLocalePrivate *)(long)*(int *)(lVar1 + 0xc),lVar8)
          ;
          local_10 = (undefined *)CONCAT44(local_10._4_4_,uVar5);
          if (3 < *(int *)(local_40 + 4)) {
                    /* try { // try from 0021f81c to 0021f85b has its CatchHandler @ 0021f918 */
            QStringRef::toUtf8();
            puVar7 = local_38;
            local_38 = local_8;
            local_8 = puVar7;
            FUN_00198484(&local_38);
          }
          QStringRef::toUtf8();
                    /* try { // try from 0021f868 to 0021f86b has its CatchHandler @ 0021f8bc */
          FUN_002213a8(&local_50,&local_38,&local_10);
          FUN_00198484(&local_38);
          FUN_00198484(&local_8);
          FUN_001d9d08(&local_40);
        }
        FUN_00198570(&local_48);
      }
      DAT_005041d0 = local_50;
      local_50 = QHashData::shared_null;
      QTextStream::~QTextStream(aQStack_20);
      FUN_002210cc(&local_50);
    }
    QFile::~QFile(aQStack_30);
    FUN_00198570((QString *)&local_58);
    DAT_005041c0 = 0xffffffff;
    __cxa_guard_release(&DAT_005041c8);
    __cxa_atexit(FUN_0021d8ec,&DAT_005041d0,&PTR_LOOP_005027c0);
  }
  return &DAT_005041d0;
}


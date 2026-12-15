// 功能：功能未能确认；可见对 QFile::QFile、QFile::open 的调用。
// rea decompile_all
// name: FUN_00261818
// address: 0x261818
// body: available
// range: 0x261818-0x2619e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00261818(QString *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  bool local_49;
  long local_48;
  QByteArray aQStack_40 [8];
  QByteArray aQStack_38 [8];
  QByteArray aQStack_30 [8];
  QByteArray aQStack_28 [8];
  long local_20;
  long local_18;
  QFile aQStack_10 [16];
  
  QFile::QFile(aQStack_10,param_1);
                    /* try { // try from 0026184c to 0026186b has its CatchHandler @ 00261a40 */
  cVar1 = QFile::open(aQStack_10,0x11);
  bVar3 = false;
  if (cVar1 != '\0') {
    QIODevice::readLine((longlong)aQStack_10);
                    /* try { // try from 00261874 to 00261897 has its CatchHandler @ 00261a38 */
    QByteArray::chop((QByteArray *)&local_48,1);
    if (*(int *)(local_48 + 4) == 0) {
      bVar3 = false;
    }
    else {
      QIODevice::readLine((longlong)aQStack_10);
                    /* try { // try from 002618a0 to 002618b7 has its CatchHandler @ 00261a30 */
      QByteArray::chop(aQStack_40,1);
      QIODevice::readLine((longlong)aQStack_10);
                    /* try { // try from 002618c0 to 002618d7 has its CatchHandler @ 00261a28 */
      QByteArray::chop(aQStack_38,1);
      QIODevice::readLine((longlong)aQStack_10);
                    /* try { // try from 002618e0 to 002618f7 has its CatchHandler @ 00261a20 */
      QByteArray::chop(aQStack_30,1);
      QIODevice::readLine((longlong)aQStack_10);
                    /* try { // try from 00261900 to 0026197b has its CatchHandler @ 002619e4 */
      QByteArray::chop(aQStack_28,1);
      FUN_001a251c(&local_18,aQStack_40);
      lVar2 = param_2[1];
      param_2[1] = local_18;
      local_18 = lVar2;
      FUN_00198570(&local_18);
      FUN_001a251c(&local_20,aQStack_38);
      lVar2 = param_2[2];
      param_2[2] = local_20;
      local_20 = lVar2;
      FUN_00198570(&local_20);
      QByteArray::operator=((QByteArray *)(param_2 + 3),aQStack_30);
      QByteArray::operator=((QByteArray *)(param_2 + 4),aQStack_28);
      lVar2 = QByteArray::toLongLong((QByteArray *)&local_48,&local_49,10);
      *param_2 = lVar2;
      bVar3 = local_49 != false && 0 < lVar2;
      FUN_00198484(aQStack_28);
      FUN_00198484(aQStack_30);
      FUN_00198484(aQStack_38);
      FUN_00198484(aQStack_40);
    }
    FUN_00198484((QByteArray *)&local_48);
  }
  QFile::~QFile(aQStack_10);
  return bVar3;
}


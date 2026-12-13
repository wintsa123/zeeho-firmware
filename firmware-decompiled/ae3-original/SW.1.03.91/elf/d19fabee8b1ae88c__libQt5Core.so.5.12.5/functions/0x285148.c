// 功能：功能未能确认；可见对 QProcessEnvironment、strchr 的调用。
// rea decompile_all
// name: QProcessEnvironment::systemEnvironment
// address: 0x285148
// body: available
// range: 0x285148-0x2852d7 inclusive
// range: 0x285330-0x28534f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QProcessEnvironment::systemEnvironment() */

void __thiscall QProcessEnvironment::systemEnvironment(QProcessEnvironment *this)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  QProcessEnvironment *in_x8;
  char *__s;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 *local_8;
  
  QProcessEnvironment(in_x8);
  lVar7 = 0;
  do {
    __s = *(char **)(_environ + lVar7);
    if (__s == (char *)0x0) {
      return;
    }
    pcVar2 = strchr(__s,0x3d);
    if (pcVar2 != (char *)0x0) {
                    /* try { // try from 002851bc to 002851bf has its CatchHandler @ 00285328 */
      QByteArray::QByteArray((QByteArray *)&local_28,__s,(int)pcVar2 - (int)__s);
                    /* try { // try from 002851cc to 002851cf has its CatchHandler @ 00285320 */
      QByteArray::QByteArray((QByteArray *)&local_20,pcVar2 + 1,-1);
                    /* try { // try from 002851d4 to 002851d7 has its CatchHandler @ 00285318 */
      FUN_00283b18();
      lVar8 = *(long *)in_x8;
      local_18 = local_28;
      FUN_001945ac();
      local_10 = local_20;
      FUN_001945ac();
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 00285208 to 0028520b has its CatchHandler @ 002852d8 */
      FUN_00283858(lVar8 + 8);
      bVar5 = true;
      lVar9 = 0;
      lVar4 = *(long *)(lVar8 + 8) + 8;
      lVar6 = *(long *)(*(long *)(lVar8 + 8) + 0x10);
      while (lVar6 != 0) {
        iVar1 = qstrcmp((QByteArray *)(lVar6 + 0x18),(QByteArray *)&local_18);
        if (iVar1 < 0) {
          lVar3 = *(long *)(lVar6 + 0x10);
        }
        else {
          lVar3 = *(long *)(lVar6 + 8);
          lVar9 = lVar6;
        }
        bVar5 = iVar1 >= 0;
        lVar4 = lVar6;
        lVar6 = lVar3;
      }
      if (lVar9 == 0) {
LAB_002852c4:
                    /* try { // try from 002852d0 to 002852d3 has its CatchHandler @ 002852d8 */
        FUN_00283530(*(undefined8 *)(lVar8 + 8),(QByteArray *)&local_18,(QByteArray *)&local_10,
                     lVar4,bVar5);
      }
      else {
        iVar1 = qstrcmp((QByteArray *)&local_18,(QByteArray *)(lVar9 + 0x18));
        if (iVar1 < 0) goto LAB_002852c4;
        QByteArray::operator=((QByteArray *)(lVar9 + 0x20),(QByteArray *)&local_10);
        QString::operator=((QString *)(lVar9 + 0x28),(QString *)&local_8);
      }
      FUN_00198570((QString *)&local_8);
      FUN_00198484((QByteArray *)&local_10);
      FUN_00198484((QByteArray *)&local_18);
      FUN_00198484((QByteArray *)&local_20);
      FUN_00198484((QByteArray *)&local_28);
    }
    lVar7 = lVar7 + 8;
  } while( true );
}


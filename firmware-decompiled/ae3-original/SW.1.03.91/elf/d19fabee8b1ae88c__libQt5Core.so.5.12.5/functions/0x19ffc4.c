// 功能：功能未能确认；可见对 QRegularExpression::QRegularExpression、backtrace 的调用。
// rea decompile_all
// name: FUN_0019ffc4
// address: 0x19ffc4
// body: available
// range: 0x19ffc4-0x1a03d7 inclusive
// range: 0x1a04dc-0x1a04f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0019ffc4(undefined8 *param_1,int param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *__ptr;
  undefined2 **ppuVar5;
  int iVar6;
  undefined1 auVar7 [16];
  long local_1a0;
  undefined8 *local_168;
  undefined1 auStack_160 [8];
  QRegularExpressionMatch aQStack_158 [8];
  undefined2 *local_150;
  undefined2 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 uStack_128;
  undefined2 *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined1 *local_108;
  undefined1 auStack_100 [256];
  
  *param_1 = &QListData::shared_null;
  if (param_2 != 0) {
    if (((DAT_00503008 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
      local_110 = &DAT_0035e778;
                    /* try { // try from 001a003c to 001a003f has its CatchHandler @ 001a03d8 */
      QRegularExpression::QRegularExpression((QRegularExpression *)&DAT_00503010,&local_110,0);
      __cxa_guard_release(&DAT_00503008);
      __cxa_atexit(QRegularExpression::~QRegularExpression,&DAT_00503010,&PTR_LOOP_005027c0);
      FUN_00198570(&local_110);
    }
                    /* try { // try from 001a007c to 001a007f has its CatchHandler @ 001a04d4 */
    FUN_001a2680(&local_110,param_2 + 8);
                    /* try { // try from 001a0088 to 001a008b has its CatchHandler @ 001a04cc */
    iVar3 = backtrace(local_108,local_110._4_4_);
    if (0 < iVar3) {
      iVar6 = 0;
      for (local_1a0 = 0; (int)local_1a0 < iVar3 && iVar6 < param_2; local_1a0 = local_1a0 + 1) {
        local_168 = (undefined8 *)backtrace_symbols(local_108 + local_1a0 * 8,1);
                    /* try { // try from 001a00fc to 001a00ff has its CatchHandler @ 001a04c4 */
        FUN_0019d394(auStack_160,*local_168,0xffffffff);
                    /* try { // try from 001a0124 to 001a0127 has its CatchHandler @ 001a04bc */
        QRegularExpression::match(aQStack_158,&DAT_00503010,auStack_160,0,0,0);
                    /* try { // try from 001a012c to 001a014b has its CatchHandler @ 001a04b4 */
        cVar2 = QRegularExpressionMatch::hasMatch(aQStack_158);
        if (cVar2 == '\0') {
          if (iVar6 != 0) {
            ppuVar5 = &local_120;
            local_120 = (undefined2 *)&DAT_0035e818;
                    /* try { // try from 001a0394 to 001a0397 has its CatchHandler @ 001a04a8 */
            FUN_001a2948(param_1,ppuVar5);
            goto LAB_001a0360;
          }
        }
        else {
          ppuVar5 = &local_150;
          iVar4 = (int)aQStack_158;
          QRegularExpressionMatch::captured(iVar4);
                    /* try { // try from 001a015c to 001a015f has its CatchHandler @ 001a04a0 */
          QRegularExpressionMatch::captured(iVar4);
          if (iVar6 == 0) {
            FUN_0019e71c(&local_140,"Qt5Core");
                    /* try { // try from 001a0184 to 001a0263 has its CatchHandler @ 001a0498 */
            iVar4 = QString::indexOf(ppuVar5,local_140,uStack_138,0,1);
            if (iVar4 != -1) {
              if (*(int *)(local_148 + 2) != 0) {
                FUN_0019e71c(&local_130,"Message");
                iVar4 = QString::indexOf((QString *)&local_148,local_130,uStack_128,0,0);
                if (iVar4 == -1) {
                  FUN_0019e71c(&local_120,"QDebug");
                  iVar4 = QString::indexOf((QString *)&local_148,local_120,uStack_118,0,1);
                  if (iVar4 == -1) goto LAB_001a022c;
                }
              }
              FUN_00198570((QString *)&local_148);
              FUN_00198570(ppuVar5);
              goto LAB_001a01ac;
            }
          }
LAB_001a022c:
          FUN_0019e71c(&local_120,&DAT_0035ebb6);
          auVar7 = QString::startsWith((QString *)&local_148,local_120,uStack_118,1);
          if ((auVar7._0_8_ & 0xff) != 0) {
            QString::toUtf8_helper((QString *)&local_148,auVar7._8_8_);
                    /* try { // try from 001a027c to 001a027f has its CatchHandler @ 001a0404 */
            __ptr = (char *)__cxa_demangle((undefined *)((long)local_120 + *(long *)(local_120 + 8))
                                           ,0,0,0);
            FUN_00198484(&local_120);
            if (__ptr != (char *)0x0) {
                    /* try { // try from 001a04ec to 001a04ef has its CatchHandler @ 001a0480 */
              QByteArray::QByteArray((QByteArray *)&local_140,__ptr,-1);
                    /* try { // try from 001a02cc to 001a02cf has its CatchHandler @ 001a0478 */
              FUN_0019f548(&local_130,(QByteArray *)&local_140);
                    /* try { // try from 001a02d8 to 001a02db has its CatchHandler @ 001a0458 */
              FUN_001a251c(&local_120,&local_130);
              puVar1 = local_148;
              local_148 = local_120;
              local_120 = puVar1;
              FUN_00198570(&local_120);
              FUN_00198484(&local_130);
              FUN_00198484((QByteArray *)&local_140);
              free(__ptr);
            }
          }
          if (*(int *)(local_148 + 2) == 0) {
                    /* try { // try from 001a02b4 to 001a02b7 has its CatchHandler @ 001a0498 */
            QString::QString((QString *)&local_130,*(int *)(local_150 + 2) + 2,0);
            local_120 = (undefined2 *)(local_130 + *(long *)(local_130 + 0x10) + 2);
            *(undefined2 *)(local_130 + *(long *)(local_130 + 0x10)) = 0x3f;
            FUN_0019d45c(ppuVar5,&local_120);
            *local_120 = 0x3f;
                    /* try { // try from 001a0348 to 001a034b has its CatchHandler @ 001a0488 */
            FUN_001a2948(param_1,(QString *)&local_130);
            FUN_00198570((QString *)&local_130);
          }
          else {
                    /* try { // try from 001a0374 to 001a0377 has its CatchHandler @ 001a0498 */
            FUN_001a2948(param_1,(QString *)&local_148);
          }
          FUN_00198570((QString *)&local_148);
LAB_001a0360:
          FUN_00198570(ppuVar5);
          iVar6 = iVar6 + 1;
        }
LAB_001a01ac:
        QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_158);
        FUN_00198570(auStack_160);
        FUN_001a26d8(&local_168);
      }
    }
    if (local_108 != auStack_100) {
      free(local_108);
    }
  }
  return param_1;
}


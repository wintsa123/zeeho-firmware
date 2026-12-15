// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug::resetFormat 的调用。
// rea decompile_all
// name: operator<<
// address: 0x252110
// body: available
// range: 0x252110-0x25250f inclusive
// range: 0x252598-0x2525df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QDir::Filter>) */

long * operator<<(long *param_1,QDebug *param_2,uint param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  QDebugStateSaver aQStack_28 [8];
  undefined4 *local_20;
  undefined2 local_18 [4];
  undefined8 local_10;
  undefined8 uStack_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,param_2);
                    /* try { // try from 00252148 to 0025214b has its CatchHandler @ 00252590 */
  QDebug::resetFormat(param_2);
  local_20 = &QListData::shared_null;
  if (param_3 == 0xffffffff) {
    FUN_0019e71c(&local_10,"NoFilter");
                    /* try { // try from 00252184 to 00252187 has its CatchHandler @ 00252588 */
    FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252190 to 00252193 has its CatchHandler @ 00252510 */
    FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
  }
  else {
    if ((param_3 & 1) != 0) {
      FUN_0019e71c(&local_10,"Dirs");
                    /* try { // try from 002521b4 to 002521b7 has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 002521c0 to 002521c3 has its CatchHandler @ 00252538 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 10 & 1) != 0) {
      FUN_0019e71c(&local_10,"AllDirs");
                    /* try { // try from 002521e8 to 002521eb has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 002521f4 to 002521f7 has its CatchHandler @ 0025253c */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 1 & 1) != 0) {
      FUN_0019e71c(&local_10,"Files");
                    /* try { // try from 0025221c to 0025221f has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252228 to 0025222b has its CatchHandler @ 00252540 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 2 & 1) != 0) {
      FUN_0019e71c(&local_10,"Drives");
                    /* try { // try from 00252250 to 00252253 has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 0025225c to 0025225f has its CatchHandler @ 00252544 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 3 & 1) != 0) {
      FUN_0019e71c(&local_10,"NoSymLinks");
                    /* try { // try from 00252284 to 00252287 has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252290 to 00252293 has its CatchHandler @ 00252548 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 0xd & 1) != 0) {
      FUN_0019e71c(&local_10,"NoDot");
                    /* try { // try from 002522b8 to 002522bb has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 002522c4 to 002522c7 has its CatchHandler @ 0025254c */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 0xe & 1) != 0) {
      FUN_0019e71c(&local_10,"NoDotDot");
                    /* try { // try from 002522ec to 002522ef has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 002522f8 to 002522fb has its CatchHandler @ 00252550 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 & 7) == 7) {
      FUN_0019e71c(&local_10,"AllEntries");
                    /* try { // try from 00252328 to 0025232b has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252334 to 00252337 has its CatchHandler @ 00252554 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 4 & 1) != 0) {
      FUN_0019e71c(&local_10,"Readable");
                    /* try { // try from 0025235c to 0025235f has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252368 to 0025236b has its CatchHandler @ 00252558 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 5 & 1) != 0) {
      FUN_0019e71c(&local_10,"Writable");
                    /* try { // try from 00252390 to 00252393 has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 0025239c to 0025239f has its CatchHandler @ 0025255c */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 6 & 1) != 0) {
      FUN_0019e71c(&local_10,"Executable");
                    /* try { // try from 002523c4 to 002523c7 has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 002523d0 to 002523d3 has its CatchHandler @ 00252560 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 7 & 1) != 0) {
      FUN_0019e71c(&local_10,"Modified");
                    /* try { // try from 002523f8 to 002523fb has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252404 to 00252407 has its CatchHandler @ 00252564 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 8 & 1) != 0) {
      FUN_0019e71c(&local_10,"Hidden");
                    /* try { // try from 0025242c to 0025242f has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 00252438 to 0025243b has its CatchHandler @ 00252568 */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 9 & 1) != 0) {
      FUN_0019e71c(&local_10,"System");
                    /* try { // try from 00252460 to 00252463 has its CatchHandler @ 00252588 */
      FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 0025246c to 0025246f has its CatchHandler @ 0025256c */
      FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
      FUN_00198570((QStringList *)local_18);
    }
    if ((param_3 >> 0xb & 1) == 0) goto LAB_002524ac;
    FUN_0019e71c(&local_10,"CaseSensitive");
                    /* try { // try from 00252494 to 00252497 has its CatchHandler @ 00252588 */
    FUN_001e83ac((QStringList *)local_18,local_10,uStack_8);
                    /* try { // try from 002524a0 to 002524a3 has its CatchHandler @ 00252570 */
    FUN_001a2948((QtPrivate *)&local_20,(QStringList *)local_18);
  }
  FUN_00198570((QStringList *)local_18);
LAB_002524ac:
  lVar2 = *(long *)param_2;
  if (1 < *(int *)(lVar2 + 0x28)) {
    *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) | 1;
  }
                    /* try { // try from 002524d4 to 002524f7 has its CatchHandler @ 00252588 */
  uVar3 = FUN_0019f0fc(param_2,"QDir::Filters(");
  local_18[0] = 0x7c;
  QtPrivate::QStringList_join((QtPrivate *)&local_20,(QStringList *)local_18,(QChar *)0x1,param_5);
                    /* try { // try from 00252500 to 0025250b has its CatchHandler @ 00252574 */
  uVar3 = FUN_001d9a00(uVar3,&local_10);
  FUN_0019f0ac(uVar3,0x29);
  FUN_00198570(&local_10);
  lVar2 = *(long *)param_2;
  iVar1 = *(int *)(lVar2 + 0x18);
  *param_1 = lVar2;
  *(int *)(lVar2 + 0x18) = iVar1 + 1;
  FUN_0019e79c((QtPrivate *)&local_20);
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}


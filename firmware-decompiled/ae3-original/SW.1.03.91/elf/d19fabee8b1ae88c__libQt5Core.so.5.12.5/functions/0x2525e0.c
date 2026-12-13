// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug::resetFormat 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2525e0
// body: available
// range: 0x2525e0-0x25295b inclusive
// range: 0x2529f0-0x252a0f inclusive
// range: 0x252a6c-0x252ae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QDir const&) */

long * operator<<(long *param_1,QDebug *param_2,QDir *param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  undefined2 local_68 [4];
  undefined2 local_60 [4];
  QDebugStateSaver aQStack_58 [8];
  undefined1 auStack_50 [8];
  QtPrivate aQStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  QDebugStateSaver aQStack_30 [8];
  undefined4 *local_28;
  undefined4 *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_58,param_2);
                    /* try { // try from 0025261c to 00252647 has its CatchHandler @ 00252a64 */
  QDebug::resetFormat(param_2);
  uVar3 = FUN_0019f0fc(param_2,"QDir(");
  QDir::path();
                    /* try { // try from 00252650 to 00252673 has its CatchHandler @ 00252a5c */
  uVar3 = FUN_001d9a00(uVar3,auStack_50);
  uVar3 = FUN_0019f0fc(uVar3,", nameFilters = {");
  QDir::nameFilters();
  local_68[0] = 0x2c;
                    /* try { // try from 00252690 to 00252693 has its CatchHandler @ 00252a54 */
  QtPrivate::QStringList_join(aQStack_48,(QStringList *)local_68,(QChar *)0x1,param_5);
                    /* try { // try from 0025269c to 002526ab has its CatchHandler @ 00252a4c */
  uVar3 = FUN_001d9a00(uVar3,auStack_40);
  plVar4 = (long *)FUN_0019f0fc(uVar3,&DAT_0041872c);
  local_38 = *plVar4;
  *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
                    /* try { // try from 002526c8 to 002526df has its CatchHandler @ 00252a44 */
  uVar1 = QDir::sorting(param_3);
  QDebugStateSaver::QDebugStateSaver(aQStack_30,(QDebug *)&local_38);
                    /* try { // try from 002526e4 to 0025270b has its CatchHandler @ 002529e8 */
  QDebug::resetFormat((QDebug *)&local_38);
  if (uVar1 == 0xffffffff) {
    FUN_0019f0fc((QDebug *)&local_38,"QDir::SortFlags(NoSort)");
  }
  else {
    local_28 = &QArrayData::shared_null;
    if ((uVar1 & 3) == 0) {
      pcVar6 = "Name";
    }
    else if ((uVar1 & 3) == 1) {
      pcVar6 = "Time";
    }
    else if ((uVar1 & 3) == 2) {
      pcVar6 = "Size";
    }
    else {
      pcVar6 = "Unsorted";
    }
    FUN_0019e71c((QDebug *)&local_10,pcVar6);
                    /* try { // try from 00252740 to 00252743 has its CatchHandler @ 002529e0 */
    QString::operator=((QString *)&local_28,local_10,uStack_8);
    local_20 = &QListData::shared_null;
    if ((uVar1 >> 2 & 1) != 0) {
      FUN_0019e71c((QDebug *)&local_10,"DirsFirst");
                    /* try { // try from 002527a4 to 002527a7 has its CatchHandler @ 002529d8 */
      FUN_001e83ac((QDebug *)&local_18,local_10,uStack_8);
                    /* try { // try from 002527b0 to 002527b3 has its CatchHandler @ 0025295c */
      FUN_001a2948((QtPrivate *)&local_20,(QDebug *)&local_18);
      FUN_00198570((QDebug *)&local_18);
    }
    if ((uVar1 >> 5 & 1) != 0) {
      FUN_0019e71c((QDebug *)&local_10,"DirsLast");
                    /* try { // try from 002527d8 to 002527db has its CatchHandler @ 002529d8 */
      FUN_001e83ac((QDebug *)&local_18,local_10,uStack_8);
                    /* try { // try from 002527e4 to 002527e7 has its CatchHandler @ 002529b4 */
      FUN_001a2948((QtPrivate *)&local_20,(QDebug *)&local_18);
      FUN_00198570((QDebug *)&local_18);
    }
    if ((uVar1 >> 4 & 1) != 0) {
      FUN_0019e71c((QDebug *)&local_10,"IgnoreCase");
                    /* try { // try from 0025280c to 0025280f has its CatchHandler @ 002529d8 */
      FUN_001e83ac((QDebug *)&local_18,local_10,uStack_8);
                    /* try { // try from 00252818 to 0025281b has its CatchHandler @ 002529b8 */
      FUN_001a2948((QtPrivate *)&local_20,(QDebug *)&local_18);
      FUN_00198570((QDebug *)&local_18);
    }
    if ((uVar1 >> 6 & 1) != 0) {
      FUN_0019e71c((QDebug *)&local_10,"LocaleAware");
                    /* try { // try from 00252840 to 00252843 has its CatchHandler @ 002529d8 */
      FUN_001e83ac((QDebug *)&local_18,local_10,uStack_8);
                    /* try { // try from 0025284c to 0025284f has its CatchHandler @ 002529bc */
      FUN_001a2948((QtPrivate *)&local_20,(QDebug *)&local_18);
      FUN_00198570((QDebug *)&local_18);
    }
    if ((uVar1 >> 7 & 1) != 0) {
      FUN_0019e71c((QDebug *)&local_10,"Type");
                    /* try { // try from 00252874 to 00252877 has its CatchHandler @ 002529d8 */
      FUN_001e83ac((QDebug *)&local_18,local_10,uStack_8);
                    /* try { // try from 00252880 to 00252883 has its CatchHandler @ 002529c0 */
      FUN_001a2948((QtPrivate *)&local_20,(QDebug *)&local_18);
      FUN_00198570((QDebug *)&local_18);
    }
    if (1 < *(int *)(local_38 + 0x28)) {
      *(uint *)(local_38 + 0x48) = *(uint *)(local_38 + 0x48) | 1;
    }
                    /* try { // try from 002528b4 to 002528e7 has its CatchHandler @ 002529d8 */
    uVar3 = FUN_0019f0fc((QDebug *)&local_38,"QDir::SortFlags(");
    uVar3 = FUN_001d9a00(uVar3,(QString *)&local_28);
    uVar3 = FUN_0019f0ac(uVar3,0x7c);
    local_60[0] = 0x7c;
    QtPrivate::QStringList_join((QtPrivate *)&local_20,(QStringList *)local_60,(QChar *)0x1,param_5)
    ;
                    /* try { // try from 002528f0 to 002528fb has its CatchHandler @ 002529c4 */
    uVar3 = FUN_001d9a00(uVar3,(QDebug *)&local_10);
    FUN_0019f0ac(uVar3,0x29);
    FUN_00198570((QDebug *)&local_10);
    FUN_0019e79c((QtPrivate *)&local_20);
    FUN_00198570((QString *)&local_28);
  }
  local_20 = (undefined4 *)local_38;
  *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_30);
                    /* try { // try from 00252938 to 0025293b has its CatchHandler @ 00252a3c */
  plVar4 = (long *)FUN_0019f0ac((QtPrivate *)&local_20,0x2c);
  local_18 = *plVar4;
  *(int *)(local_18 + 0x18) = *(int *)(local_18 + 0x18) + 1;
                    /* try { // try from 00252954 to 00252957 has its CatchHandler @ 00252a34 */
  uVar2 = QDir::filter(param_3);
                    /* try { // try from 002529fc to 002529ff has its CatchHandler @ 00252a34 */
  operator<<((QDebug *)&local_10,(QDebug *)&local_18,uVar2);
                    /* try { // try from 00252a08 to 00252a0b has its CatchHandler @ 00252a10 */
  FUN_0019f0ac((QDebug *)&local_10,0x29);
  QDebug::~QDebug((QDebug *)&local_10);
  QDebug::~QDebug((QDebug *)&local_18);
  QDebug::~QDebug((QDebug *)&local_20);
  QDebug::~QDebug((QDebug *)&local_38);
  FUN_00198570(auStack_40);
  FUN_0019e79c(aQStack_48);
  FUN_00198570(auStack_50);
  lVar5 = *(long *)param_2;
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_58);
  return param_1;
}


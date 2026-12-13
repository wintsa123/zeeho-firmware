// 功能：功能未能确认；可见对 QtPrivate::QStringList_contains、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_0025706c
// address: 0x25706c
// body: available
// range: 0x25706c-0x2572cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025706c(long *param_1,long *param_2,QtPrivate *param_3,ulong param_4,undefined4 param_5,
                 char param_6)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QFileInfoPrivate *pQVar4;
  long lVar5;
  QFileInfo aQStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  lVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = lVar3;
  FUN_001945ac();
  param_1[2] = param_2[1];
  FUN_001945ac();
  *(short *)(param_1 + 3) = (short)param_2[2];
  *(undefined2 *)((long)param_1 + 0x1a) = *(undefined2 *)((long)param_2 + 0x12);
  *(undefined2 *)((long)param_1 + 0x1c) = *(undefined2 *)((long)param_2 + 0x14);
                    /* try { // try from 002570ec to 002570ef has its CatchHandler @ 00257378 */
  cVar2 = QtPrivate::QStringList_contains(param_3,1,&DAT_003b3a37,1);
  if (cVar2 == '\0') {
                    /* try { // try from 00257144 to 00257147 has its CatchHandler @ 00257378 */
    FUN_001f31ac(param_1 + 4,param_3);
  }
  else {
    param_1[4] = (long)&QListData::shared_null;
  }
  if ((int)param_4 == -1) {
    *(undefined4 *)(param_1 + 5) = 7;
  }
  else {
    *(int *)(param_1 + 5) = (int)param_4;
  }
  *(undefined4 *)((long)param_1 + 0x2c) = param_5;
  param_1[6] = (long)&QArrayData::shared_null;
  param_1[7] = (long)&QArrayData::shared_null;
  param_1[8] = (long)&QArrayData::shared_null;
                    /* try { // try from 00257134 to 00257137 has its CatchHandler @ 00257370 */
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 9));
                    /* try { // try from 0025715c to 0025715f has its CatchHandler @ 00257368 */
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 10));
  param_1[0xb] = (long)QHashData::shared_null;
  iVar1 = *(int *)(*(long *)param_3 + 0xc) - *(int *)(*(long *)param_3 + 8);
  if ((int)(*(uint *)(param_1[6] + 8) & 0x7fffffff) < iVar1) {
                    /* try { // try from 0025719c to 0025721b has its CatchHandler @ 00257360 */
    FUN_00257818(param_1 + 6,*(undefined4 *)(param_1[6] + 4),iVar1,0);
  }
  cVar2 = FUN_0019a450(param_1[6]);
  if ((cVar2 == '\0') && (lVar5 = param_1[6], lVar3 = QArrayData::allocate(8,8,0,2), lVar5 != lVar3)
     ) {
    *(byte *)(param_1[6] + 0xb) = *(byte *)(param_1[6] + 0xb) | 0x80;
  }
  lVar3 = 0;
  while( true ) {
    lVar5 = *(long *)param_3;
    if (*(int *)(lVar5 + 0xc) - *(int *)(lVar5 + 8) <= (int)lVar3) break;
    QRegExp::QRegExp((QRegExp *)&local_38,lVar5 + 0x10 + (lVar3 + *(int *)(lVar5 + 8)) * 8,
                     (param_4 & 0xffffffff) >> 0xb & 1,1);
                    /* try { // try from 00257224 to 00257227 has its CatchHandler @ 002572cc */
    FUN_00257ab8(param_1 + 6,(QRegExp *)&local_38);
    lVar3 = lVar3 + 1;
    QRegExp::~QRegExp((QRegExp *)&local_38);
  }
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0xffffffffffffffff;
  if (param_6 != '\0') {
                    /* try { // try from 00257250 to 00257273 has its CatchHandler @ 00257360 */
    lVar3 = FUN_00278e94(param_1 + 1,(QRegExp *)&local_38);
    if (lVar3 != *param_1) {
      *param_1 = lVar3;
      FUN_00254dbc();
    }
  }
  pQVar4 = operator_new(0xe8);
                    /* try { // try from 00257280 to 00257283 has its CatchHandler @ 00257340 */
  FUN_00257630(pQVar4,param_1 + 1,(QRegExp *)&local_38);
                    /* try { // try from 00257290 to 00257293 has its CatchHandler @ 00257360 */
  QFileInfo::QFileInfo(aQStack_40,pQVar4);
                    /* try { // try from 0025729c to 002572a7 has its CatchHandler @ 00257350 */
  FUN_00256838(param_1,aQStack_40);
  FUN_00256d04(param_1);
  QFileInfo::~QFileInfo(aQStack_40);
  return;
}


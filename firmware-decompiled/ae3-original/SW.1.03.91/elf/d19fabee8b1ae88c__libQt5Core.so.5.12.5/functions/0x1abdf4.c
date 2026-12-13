// 功能：功能未能确认；可见对 QEvent::QEvent、QtPrivate::ResultStoreBase::begin 的调用。
// rea decompile_all
// name: FUN_001abdf4
// address: 0x1abdf4
// body: available
// range: 0x1abdf4-0x1ac0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001abdf4(long param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  code *pcVar9;
  long *local_48;
  undefined1 auStack_40 [8];
  ResultIteratorBase local_38 [16];
  undefined1 local_28 [16];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  lVar1 = param_1 + 0x2c;
  local_48 = param_2;
  FUN_0019d4a4(auStack_40,param_1 + 8);
  uVar8 = FUN_001945a4(lVar1);
  plVar4 = local_48;
  if ((uVar8 & 2) != 0) {
    pcVar9 = *(code **)(*local_48 + 0x10);
                    /* try { // try from 001abe58 to 001abe5b has its CatchHandler @ 001ac0fc */
    FUN_001ac358((ResultIteratorBase *)local_28,0,0xffffffff);
                    /* try { // try from 001abe64 to 001abe67 has its CatchHandler @ 001ac0c8 */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
    plVar4 = local_48;
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    pcVar9 = *(code **)(*local_48 + 0x10);
                    /* try { // try from 001abe88 to 001abe8b has its CatchHandler @ 001ac0fc */
    QEvent::QEvent((QEvent *)local_28,0xb4);
    local_28._0_8_ = &PTR_FUN_004f2db8;
    local_14 = 6;
    local_8 = &QArrayData::shared_null;
    local_10 = uVar2;
    local_c = uVar3;
                    /* try { // try from 001abebc to 001abebf has its CatchHandler @ 001ac0e4 */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
    plVar4 = local_48;
    iVar6 = *(int *)(param_1 + 0x20);
    pcVar9 = *(code **)(*local_48 + 0x10);
                    /* try { // try from 001abee0 to 001abee3 has its CatchHandler @ 001ac0fc */
    QEvent::QEvent((QEvent *)local_28,0xb4);
    local_28._0_8_ = &PTR_FUN_004f2db8;
    local_14 = 5;
    local_c = -1;
    local_8 = *(undefined4 **)(param_1 + 0x88);
    local_10 = iVar6;
    FUN_001945ac();
                    /* try { // try from 001abf14 to 001abf17 has its CatchHandler @ 001ac0e8 */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
  }
                    /* try { // try from 001abf28 to 001abf9b has its CatchHandler @ 001ac0fc */
  local_38 = (ResultIteratorBase  [16])
             QtPrivate::ResultStoreBase::begin((ResultStoreBase *)(param_1 + 0x48));
  while( true ) {
    local_28 = QtPrivate::ResultStoreBase::end((ResultStoreBase *)(param_1 + 0x48));
    cVar5 = QtPrivate::ResultIteratorBase::operator!=(local_38,(ResultIteratorBase *)local_28);
    if (cVar5 == '\0') break;
    iVar6 = QtPrivate::ResultIteratorBase::resultIndex(local_38);
    iVar7 = QtPrivate::ResultIteratorBase::batchSize(local_38);
    plVar4 = local_48;
    pcVar9 = *(code **)(*local_48 + 0x10);
    QEvent::QEvent((QEvent *)local_28,0xb4);
    local_28._0_8_ = &PTR_FUN_004f2db8;
    local_14 = 7;
    local_8 = &QArrayData::shared_null;
    local_10 = iVar6;
    local_c = iVar6 + iVar7;
                    /* try { // try from 001abfc0 to 001abfc3 has its CatchHandler @ 001ac0ec */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
                    /* try { // try from 001abfd0 to 001ac003 has its CatchHandler @ 001ac0fc */
    QtPrivate::ResultIteratorBase::batchedAdvance(local_38);
  }
  uVar8 = FUN_001945a4(lVar1);
  plVar4 = local_48;
  if ((uVar8 & 0x10) != 0) {
    pcVar9 = *(code **)(*local_48 + 0x10);
    FUN_001ac358((ResultIteratorBase *)local_28,3,0xffffffff);
                    /* try { // try from 001ac00c to 001ac00f has its CatchHandler @ 001ac0f0 */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
  }
  uVar8 = FUN_001945a4(lVar1);
  plVar4 = local_48;
  if ((uVar8 & 8) != 0) {
    pcVar9 = *(code **)(*local_48 + 0x10);
                    /* try { // try from 001ac040 to 001ac043 has its CatchHandler @ 001ac0fc */
    FUN_001ac358((ResultIteratorBase *)local_28,2,0xffffffff);
                    /* try { // try from 001ac04c to 001ac04f has its CatchHandler @ 001ac0f4 */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
  }
  uVar8 = FUN_001945a4(lVar1);
  plVar4 = local_48;
  if ((uVar8 & 4) != 0) {
    pcVar9 = *(code **)(*local_48 + 0x10);
                    /* try { // try from 001ac080 to 001ac083 has its CatchHandler @ 001ac0fc */
    FUN_001ac358((ResultIteratorBase *)local_28,1,0xffffffff);
                    /* try { // try from 001ac08c to 001ac08f has its CatchHandler @ 001ac0f8 */
    (*pcVar9)(plVar4,(ResultIteratorBase *)local_28);
    FUN_001ac3cc((ResultIteratorBase *)local_28);
  }
                    /* try { // try from 001ac0a0 to 001ac0a3 has its CatchHandler @ 001ac0fc */
  FUN_001ac514(param_1 + 0x18,&local_48);
  FUN_0019663c(auStack_40);
  return;
}


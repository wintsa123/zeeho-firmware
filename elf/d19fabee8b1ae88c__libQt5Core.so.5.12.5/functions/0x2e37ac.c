// 功能：功能未能确认；可见对 QByteArray::fill、QByteArray::append 的调用。
// rea decompile_all
// name: FUN_002e37ac
// address: 0x2e37ac
// body: available
// range: 0x2e37ac-0x2e397f inclusive
// range: 0x2e39e4-0x2e39e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e37ac(uint param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  QMetaObject *this;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined4 *local_48;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  long local_20 [3];
  char *local_8;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  local_48 = &QArrayData::shared_null;
                    /* try { // try from 002e37f8 to 002e3823 has its CatchHandler @ 002e39dc */
  QByteArray::fill((QByteArray *)&local_48,' ',(int)param_1 / 2 << 3);
  if ((param_1 & 1) != 0) {
    QByteArray::append((QByteArray *)&local_48,"    ");
  }
  QObject::objectName();
                    /* try { // try from 002e3834 to 002e3837 has its CatchHandler @ 002e39d4 */
  local_38 = QString::fromLatin1_helper("",0);
  local_20[0] = 2;
  local_8 = "default";
  local_20[1] = 0;
  local_20[2] = 0;
  lVar1 = (long)local_48 + *(long *)(local_48 + 4);
                    /* try { // try from 002e3874 to 002e388f has its CatchHandler @ 002e39cc */
  this = (QMetaObject *)(**(code **)*param_2)(param_2);
  uVar3 = QMetaObject::className(this);
  FUN_001a24cc(auStack_30,auStack_40);
                    /* try { // try from 002e3894 to 002e38ab has its CatchHandler @ 002e39b4 */
  auVar7 = FUN_001aed88(auStack_30);
  QString::toLatin1_helper((QString *)&local_38,auVar7._8_8_);
                    /* try { // try from 002e38b0 to 002e38d7 has its CatchHandler @ 002e3980 */
  uVar4 = FUN_001aed88(auStack_28);
  QMessageLogger::debug((char *)local_20,"%s%s::%s %s",lVar1,uVar3,auVar7._0_8_,uVar4);
  FUN_00198484(auStack_28);
  FUN_00198484(auStack_30);
                    /* try { // try from 002e38f4 to 002e38f7 has its CatchHandler @ 002e39cc */
  FUN_002e9538(local_20,param_2[1] + 0x18);
  if (*(int *)(local_20[0] + 0xc) != *(int *)(local_20[0] + 8)) {
    for (iVar6 = 0; iVar2 = FUN_001943e0(local_20), iVar6 < iVar2; iVar6 = iVar6 + 1) {
      puVar5 = (undefined8 *)FUN_0019a460(local_20,iVar6);
                    /* try { // try from 002e3938 to 002e393b has its CatchHandler @ 002e39bc */
      FUN_002e37ac(param_1 + 1,*puVar5);
    }
  }
  FUN_002e9748(local_20);
  FUN_00198570((QString *)&local_38);
  FUN_00198570(auStack_40);
  FUN_00198484((QByteArray *)&local_48);
  return;
}


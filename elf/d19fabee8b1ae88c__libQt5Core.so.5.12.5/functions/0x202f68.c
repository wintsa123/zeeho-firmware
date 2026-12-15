// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QString::arg
// address: 0x202f68
// body: available
// range: 0x202f68-0x2031ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::arg(unsigned long long, int, int, QChar) const */

undefined8 *
QString::arg(undefined8 *param_1_00,undefined8 *param_1,ulonglong param_3_00,undefined4 param_3,
            undefined4 param_5,short param_6)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *local_60;
  undefined4 *local_58;
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 *local_30;
  undefined8 uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001e86a8(&local_20,param_1);
  local_50 = FUN_001f9358(local_20,uStack_18);
  if (local_50._4_4_ == 0) {
    local_20 = (undefined4 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
                    /* try { // try from 00202ff8 to 00203033 has its CatchHandler @ 002031ac */
    uVar2 = FUN_0019f0fc((QDebug *)&local_30,"QString::arg: Argument missing:");
    puVar3 = (undefined8 *)FUN_001d9a00(uVar2,param_1);
    QTextStream::operator<<((QTextStream *)*puVar3,',');
    puVar3 = (undefined8 *)FUN_0019f078(puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,param_3_00);
    FUN_0019f078(puVar3);
    QDebug::~QDebug((QDebug *)&local_30);
    *param_1_00 = *param_1;
    FUN_001945ac();
  }
  else {
    local_60 = (undefined8 *)&QArrayData::shared_null;
    uVar5 = (uint)(param_6 == 0x30) << 1;
    if ((int)local_50._8_4_ < local_50._4_4_) {
                    /* try { // try from 00203098 to 002030b7 has its CatchHandler @ 002031f0 */
      uVar2 = FUN_001e0620();
      FUN_001e1d9c((QDebug *)&local_30,uVar2,param_3_00,0xffffffff,param_5,param_3,
                   (ulong)(param_6 == 0x30) << 1);
      puVar3 = local_60;
      local_60 = local_30;
      local_30 = puVar3;
      FUN_00198570((QDebug *)&local_30);
    }
    local_58 = &QArrayData::shared_null;
    if (0 < (int)local_50._8_4_) {
                    /* try { // try from 002030ec to 002030ef has its CatchHandler @ 002031e8 */
      QLocale::QLocale((QLocale *)&local_30);
                    /* try { // try from 002030f4 to 0020312f has its CatchHandler @ 002031c0 */
      uVar4 = QLocale::numberOptions((QLocale *)&local_30);
      if ((uVar4 & 1) == 0) {
        uVar5 = uVar5 | 0x20;
      }
      FUN_001e8d38((QDebug *)&local_30);
      FUN_001e1d9c(&local_20,*local_30,param_3_00,0xffffffff,param_5,param_3,uVar5);
      puVar1 = local_58;
      local_58 = local_20;
      local_20 = puVar1;
      FUN_00198570(&local_20);
      QLocale::~QLocale((QLocale *)&local_30);
    }
    FUN_001e86a8(&local_40,param_1);
    FUN_001e86a8((QDebug *)&local_30,&local_60);
    FUN_001e86a8(&local_20,&local_58);
                    /* try { // try from 00203194 to 00203197 has its CatchHandler @ 002031e8 */
    FUN_001fcb30(param_1_00,local_40,uStack_38,local_50,param_3,local_30,uStack_28,local_20,
                 uStack_18,param_6);
    FUN_00198570(&local_58);
    FUN_00198570(&local_60);
  }
  return param_1_00;
}


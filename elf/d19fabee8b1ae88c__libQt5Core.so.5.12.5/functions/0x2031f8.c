// 功能：功能未能确认；可见对 QMessageLogger::warning、QLocale::QLocale 的调用。
// rea decompile_all
// name: QString::arg
// address: 0x2031f8
// body: available
// range: 0x2031f8-0x203467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::arg(double, int, char, int, QChar) const */

undefined8 *
QString::arg(undefined8 *param_1_00,undefined8 param_1,undefined8 *param_3,undefined4 param_4,
            char param_5,undefined4 param_6,short param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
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
  
  FUN_001e86a8(&local_20,param_3);
  local_50 = FUN_001f9358(local_20,uStack_18);
  if (local_50._4_4_ == 0) {
    local_20 = (undefined4 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    FUN_001a24cc((QLocale *)&local_30,param_3);
                    /* try { // try from 00203288 to 002032a3 has its CatchHandler @ 00203468 */
    uVar4 = FUN_001aed88((QLocale *)&local_30);
    QMessageLogger::warning
              ((char *)&local_20,param_1,"QString::arg: Argument missing: %s, %g",uVar4);
    FUN_00198484((QLocale *)&local_30);
    *param_1_00 = *param_3;
    FUN_001945ac();
  }
  else {
    uVar5 = (uint)(param_7 == 0x30) << 1;
    if ((byte)(param_5 + 0xbfU) < 0x1a) {
      param_5 = param_5 + ' ';
      uVar5 = uVar5 | 0x40;
    }
    if (param_5 == 'e') {
      cVar6 = '\0';
    }
    else {
      cVar6 = (param_5 == 'g') + '\x01';
    }
    local_60 = (undefined8 *)&QArrayData::shared_null;
    if ((int)local_50._8_4_ < local_50._4_4_) {
                    /* try { // try from 0020333c to 00203367 has its CatchHandler @ 002034ac */
      uVar4 = FUN_001e0620();
      FUN_001e16d0((QLocale *)&local_30,param_1,uVar4,param_6,cVar6,param_4,uVar5 | 0x200);
      puVar1 = local_60;
      local_60 = local_30;
      local_30 = puVar1;
      FUN_00198570((QLocale *)&local_30);
    }
    local_58 = &QArrayData::shared_null;
    if (0 < (int)local_50._8_4_) {
                    /* try { // try from 0020339c to 0020339f has its CatchHandler @ 002034a4 */
      QLocale::QLocale((QLocale *)&local_30);
                    /* try { // try from 002033a4 to 002033eb has its CatchHandler @ 0020347c */
      uVar3 = QLocale::numberOptions((QLocale *)&local_30);
      if ((uVar3 & 1) == 0) {
        uVar5 = uVar5 | 0x20;
      }
      if ((uVar3 >> 2 & 1) == 0) {
        uVar5 = uVar5 | 0x200;
      }
      if ((uVar3 >> 4 & 1) != 0) {
        uVar5 = uVar5 | 1;
      }
      FUN_001e8d38((QLocale *)&local_30);
      FUN_001e16d0(&local_20,param_1,*local_30,param_6,cVar6,param_4,uVar5);
      puVar2 = local_58;
      local_58 = local_20;
      local_20 = puVar2;
      FUN_00198570(&local_20);
      QLocale::~QLocale((QLocale *)&local_30);
    }
    FUN_001e86a8(&local_40,param_3);
    FUN_001e86a8((QLocale *)&local_30,&local_60);
    FUN_001e86a8(&local_20,&local_58);
                    /* try { // try from 00203450 to 00203453 has its CatchHandler @ 002034a4 */
    FUN_001fcb30(param_1_00,local_40,uStack_38,local_50,param_4,local_30,uStack_28,local_20,
                 uStack_18,param_7);
    FUN_00198570(&local_58);
    FUN_00198570(&local_60);
  }
  return param_1_00;
}


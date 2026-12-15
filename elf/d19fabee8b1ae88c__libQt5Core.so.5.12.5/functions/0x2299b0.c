// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_002299b0
// address: 0x2299b0
// body: available
// range: 0x2299b0-0x229a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002299b0(long param_1)

{
  int iVar1;
  QString *this;
  undefined4 *puVar2;
  int local_30;
  int local_2c;
  long local_28;
  char local_20 [24];
  char *local_8;
  
  FUN_00358930(*(undefined8 *)(param_1 + 0x18),4,param_1 + 0x28);
  iVar1 = FUN_00358930(*(undefined8 *)(param_1 + 0x18),0x14,&local_30);
  if (iVar1 != 0) {
    FUN_00332f28(5,&local_30);
  }
  iVar1 = (int)&local_2c;
  *(bool *)(param_1 + 0x2c) = local_30 - 3U < 3;
  FUN_00358930(*(undefined8 *)(param_1 + 0x18),9);
  if (local_2c != 0) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    puVar2 = *(undefined4 **)(param_1 + 8);
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    if (puVar2 == &QArrayData::shared_null) {
      this = (QString *)0x0;
    }
    else {
      this = (QString *)((long)puVar2 + *(long *)(puVar2 + 4));
    }
    QString::toLocal8Bit_helper(this,(QChar *)(ulong)(uint)puVar2[1],iVar1);
                    /* try { // try from 00229a7c to 00229a7f has its CatchHandler @ 00229aa0 */
    QMessageLogger::warning
              (local_20,
               "QRegularExpressionPrivate::getPatternInfo(): the pattern \'%s\'\n    is using the (?J) option; duplicate capturing group names are not supported by Qt"
               ,local_28 + *(long *)(local_28 + 0x10));
    FUN_00198484(&local_28);
  }
  return;
}


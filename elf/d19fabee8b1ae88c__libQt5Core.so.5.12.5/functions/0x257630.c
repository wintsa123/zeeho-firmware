// 功能：功能未能确认；可见对 memcpy、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: FUN_00257630
// address: 0x257630
// body: available
// range: 0x257630-0x257713 inclusive
// range: 0x257728-0x257733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257630(undefined4 *param_1,undefined8 *param_2,void *param_3)

{
  QDateTime *pQVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  QDateTime *this;
  
  uVar2 = *param_2;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = uVar2;
  FUN_001945ac();
  *(undefined8 *)(param_1 + 4) = param_2[1];
  FUN_001945ac();
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)((long)param_1 + 0x1a) = *(undefined2 *)((long)param_2 + 0x12);
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)((long)param_2 + 0x14);
  pvVar3 = memcpy(param_1 + 8,param_3,0x38);
                    /* try { // try from 002576a0 to 002576a3 has its CatchHandler @ 00257714 */
  uVar2 = FUN_00278e94(param_1 + 2,pvVar3);
  *(undefined8 *)(param_1 + 0x16) = uVar2;
  puVar4 = (undefined8 *)(param_1 + 0x18);
  do {
    puVar5 = puVar4 + 1;
    *puVar4 = &QArrayData::shared_null;
    puVar4 = puVar5;
  } while ((undefined8 *)(param_1 + 0x2a) != puVar5);
  *(undefined4 **)(param_1 + 0x2a) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x2c) = &QArrayData::shared_null;
  this = (QDateTime *)(param_1 + 0x2e);
  do {
    pQVar1 = this + 8;
    QDateTime::QDateTime(this);
    this = pQVar1;
  } while (pQVar1 != (QDateTime *)(param_1 + 0x36));
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x36] = param_1[0x36] & 0xc0000000;
  param_1[0x37] = 0;
  *(undefined1 *)((long)param_1 + 0xdb) = 0x80;
  if (*(long *)(param_1 + 0x16) != 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 10) = 0xffffffffffffffff;
  }
  return;
}


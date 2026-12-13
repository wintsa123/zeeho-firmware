// 功能：功能未能确认；可见对 QSocketNotifier::setEnabled、QObject::deleteLater 的调用。
// rea decompile_all
// name: FUN_00285034
// address: 0x285034
// body: available
// range: 0x285034-0x285133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00285034(long param_1,undefined8 *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  int local_50;
  char acStack_4c [12];
  undefined4 local_40 [2];
  char *local_38;
  undefined4 local_30 [2];
  undefined *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 **local_10;
  undefined1 *puStack_8;
  
  iVar1 = FUN_00283ec4(*(undefined4 *)(param_1 + 400),&local_50,0xc);
  if (*(QSocketNotifier **)(param_1 + 0x198) != (QSocketNotifier *)0x0) {
    QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_1 + 0x198),false);
    QObject::deleteLater(*(QObject **)(param_1 + 0x198));
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  FUN_00283d74(*(undefined4 *)(param_1 + 400));
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  if (0 < iVar1 && param_2 != (undefined8 *)0x0) {
    sVar2 = strlen(acStack_4c);
    local_40[0] = (undefined4)sVar2;
    local_30[0] = 2;
    local_28 = &DAT_0043e447;
    local_20 = local_40;
    local_18 = local_30;
    local_38 = acStack_4c;
    qt_error_string(local_50);
    local_10 = &local_20;
    puStack_8 = auStack_60;
                    /* try { // try from 002850f8 to 002850fb has its CatchHandler @ 00285134 */
    FUN_0028607c(&local_58,&local_10);
    uVar3 = *param_2;
    *param_2 = local_58;
    local_58 = uVar3;
    FUN_00198570(&local_58);
    FUN_00198570(auStack_60);
  }
  return iVar1 < 1;
}


// 功能：功能未能确认；可见对 QString::startsWith、QString::append 的调用。
// rea decompile_all
// name: FUN_0026e6e8
// address: 0x26e6e8
// body: available
// range: 0x26e6e8-0x26e7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0026e6e8(QString *param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  undefined1 *local_10;
  long lStack_8;
  
  local_30 = &QArrayData::shared_null;
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 0026e720 to 0026e7af has its CatchHandler @ 0026e7dc */
  FUN_0026f854(param_2,(QString *)&local_30,param_3,0x20);
  if (*(int *)(*(long *)(param_2 + 0x20) + 4) == 0) {
    QString::operator=(param_1,(QString *)&local_30);
  }
  else {
    FUN_0019e71c(auStack_20,&DAT_0041ae29);
    local_10 = auStack_20;
    lStack_8 = param_2 + 0x20;
    FUN_0022174c(&local_28,&local_10);
    uVar2 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_28;
    local_28 = uVar2;
    FUN_00198570(&local_28);
    if ((local_30[1] != 0) &&
       (cVar1 = QString::startsWith((QString *)&local_30,0x2f,1), cVar1 == '\0')) {
      FUN_001d9914(param_1,0x2f);
    }
    QString::append(param_1,(QString *)&local_30);
  }
  FUN_00198570((QString *)&local_30);
  return param_1;
}


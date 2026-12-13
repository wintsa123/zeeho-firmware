// 功能：QPropertyAnimation：设置 TargetObject。
// rea decompile_all
// name: QPropertyAnimation::setTargetObject
// address: 0x197c48
// body: available
// range: 0x197c48-0x197d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPropertyAnimation::setTargetObject(QObject*) */

void __thiscall QPropertyAnimation::setTargetObject(QPropertyAnimation *this,QObject *param_1)

{
  QObject *pQVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar3 = *(long *)(this + 8);
  pQVar1 = (QObject *)FUN_00198614(lVar3 + 0x108);
  if (param_1 != pQVar1) {
    if (*(int *)(lVar3 + 0x70) == 0) {
      *(QObject **)(lVar3 + 0x118) = param_1;
      if (param_1 == (QObject *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
      }
      local_20 = *(undefined8 *)(lVar3 + 0x108);
      *(undefined8 *)(lVar3 + 0x108) = uVar2;
      local_18 = *(undefined8 *)(lVar3 + 0x110);
      *(QObject **)(lVar3 + 0x110) = param_1;
      local_30 = 0;
      uStack_28 = 0;
      FUN_00194578(&local_20);
      FUN_00194578(&local_30);
      FUN_00197a00(lVar3);
    }
    else {
      local_20 = 2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QPropertyAnimation::setTargetObject: you can\'t change the target of a running animation"
                );
    }
  }
  return;
}


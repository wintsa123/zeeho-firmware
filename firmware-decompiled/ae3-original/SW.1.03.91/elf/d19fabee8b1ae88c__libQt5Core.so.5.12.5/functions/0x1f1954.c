// 功能：QRegExp：执行赋值操作。
// rea decompile_all
// name: QRegExp::operator=
// address: 0x1f1954
// body: available
// range: 0x1f1954-0x1f1a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegExp::TEMPNAMEPLACEHOLDERVALUE(QRegExp const&) */

QRegExp * __thiscall QRegExp::operator=(QRegExp *this,QRegExp *param_1)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_8;
  
  FUN_001f11f4(*(undefined8 *)param_1);
  lVar5 = **(long **)param_1;
  if (lVar5 != 0) {
    FUN_001aa82c(lVar5);
  }
  FUN_001f1808(*(undefined8 *)this);
  plVar4 = *(long **)this;
  *plVar4 = lVar5;
  lVar5 = *(long *)param_1;
  QString::operator=((QString *)(plVar4 + 1),(QString *)(lVar5 + 8));
  lVar2 = *(long *)param_1;
  uVar1 = *(undefined1 *)(lVar2 + 0x18);
  *(undefined4 *)(plVar4 + 2) = *(undefined4 *)(lVar5 + 0x10);
  *(undefined4 *)((long)plVar4 + 0x14) = *(undefined4 *)(lVar5 + 0x14);
  lVar5 = *(long *)this;
  *(undefined1 *)(lVar5 + 0x18) = uVar1;
  QString::operator=((QString *)(lVar5 + 0x20),(QString *)(lVar2 + 0x20));
  lVar5 = *(long *)this;
  if (*(long *)(lVar5 + 0x28) != *(long *)(*(long *)param_1 + 0x28)) {
    FUN_001f31ac(&local_8,*(long *)param_1 + 0x28);
    uVar3 = *(undefined8 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x28) = local_8;
    local_8 = uVar3;
    FUN_0019e79c(&local_8);
  }
  if (**(long **)this != 0) {
    FUN_001ed194(*(long **)this + 6);
  }
  *(undefined8 *)(*(long *)this + 0xb0) = *(undefined8 *)(*(long *)param_1 + 0xb0);
  return this;
}


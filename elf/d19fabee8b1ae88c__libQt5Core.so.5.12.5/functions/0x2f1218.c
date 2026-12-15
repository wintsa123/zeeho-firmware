// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// rea decompile_all
// name: QVariant::toLineF
// address: 0x2f1218
// body: available
// range: 0x2f1218-0x2f12df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::toLineF() const */

undefined1  [16] __thiscall QVariant::toLineF(QVariant *this)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  ulong local_40 [8];
  
  if ((*(uint *)(this + 8) & 0x3fffffff) == 0x18) {
    local_40[4] = *(ulong *)**(undefined8 **)this;
    goto LAB_002f124c;
  }
  local_40[0] = 0;
  local_40[1] = 0;
  uVar4 = *(uint *)(this + 8) & 0x3fffffff;
  local_40[2] = 0;
  local_40[3] = 0;
  if (uVar4 < 0x400) {
LAB_002f12b8:
    lVar3 = FUN_002ef624(*(uint *)(this + 8) & 0x3fffffff);
    (**(code **)(lVar3 + 0x30))(this,0x18,local_40,0);
  }
  else {
    pvVar2 = (void *)FUN_002ef474();
    cVar1 = QMetaType::convert(pvVar2,uVar4,local_40,0x18);
    if (cVar1 == '\0') goto LAB_002f12b8;
  }
  local_40[4] = local_40[0];
LAB_002f124c:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_40[4];
  return auVar5;
}


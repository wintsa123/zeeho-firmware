// 功能：功能未能确认；可见对 qEnvironmentVariableIntValue、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QEglFSScreen::geometry
// address: 0x12b448
// body: available
// range: 0x12b448-0x12b563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSScreen::geometry() const */

undefined1  [16] __thiscall QEglFSScreen::geometry(QEglFSScreen *this)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char local_20 [24];
  char *local_8;
  
  auVar4 = (**(code **)(*(long *)this + 0xe0))();
  uVar3 = auVar4._8_8_ & 0xffffffff;
  uVar2 = (long)auVar4._8_8_ >> 0x20 & 0xffffffff;
  if (((DAT_001ebd08 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001ebd08), iVar1 != 0)) {
    DAT_001ebd10 = qEnvironmentVariableIntValue("QT_QPA_EGLFS_ROTATION",(bool *)0x0);
    __cxa_guard_release(&DAT_001ebd08);
  }
  if (DAT_001ebd10 == 0) goto LAB_0012b520;
  if (DAT_001ebd10 < 1) {
    if (DAT_001ebd10 == -0xb4) goto LAB_0012b520;
    if (DAT_001ebd10 == -0x5a) goto LAB_0012b550;
  }
  else {
    if (DAT_001ebd10 == 0x5a) {
LAB_0012b550:
      uVar2 = (ulong)(uint)((auVar4._8_4_ - auVar4._0_4_) + auVar4._4_4_);
      uVar3 = (ulong)(uint)((auVar4._12_4_ - auVar4._4_4_) + auVar4._0_4_);
      goto LAB_0012b520;
    }
    if (DAT_001ebd10 == 0xb4) goto LAB_0012b520;
  }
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
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_8 = "default";
  QMessageLogger::warning(local_20,"Invalid rotation %d specified in QT_QPA_EGLFS_ROTATION");
LAB_0012b520:
  auVar5._8_8_ = uVar3 | uVar2 << 0x20;
  auVar5._0_8_ = auVar4._0_8_ & 0xffffffff | ((long)auVar4._0_8_ >> 0x20) << 0x20;
  return auVar5;
}


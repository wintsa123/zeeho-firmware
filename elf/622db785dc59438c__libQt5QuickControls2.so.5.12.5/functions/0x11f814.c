// 功能：功能未能确认；可见对 QSettings::childKeys、QMetaObject::indexOfEnumerator 的调用。
// rea decompile_all
// name: FUN_0011f814
// address: 0x11f814
// body: available
// range: 0x11f814-0x11fa3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011f938) */
/* WARNING: Removing unreachable block (ram,0x0011f9d4) */
/* WARNING: Removing unreachable block (ram,0x0011f9f4) */
/* WARNING: Removing unreachable block (ram,0x0011fa0c) */
/* WARNING: Removing unreachable block (ram,0x0011f96c) */
/* WARNING: Removing unreachable block (ram,0x0011f98c) */
/* WARNING: Removing unreachable block (ram,0x0011f990) */

void FUN_0011f814(void)

{
  int iVar1;
  QString *pQVar2;
  long local_58;
  undefined1 local_50 [4] [16];
  undefined4 local_10;
  undefined4 uStack_c;
  
  QSettings::childKeys();
  if (*(int *)(local_58 + 0xc) != *(int *)(local_58 + 8)) {
    if (((DAT_0013a1b0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0013a1b0), iVar1 != 0)) {
      DAT_0013a1b8 = QMetaObject::indexOfEnumerator((char *)&QPalette::staticMetaObject);
      __cxa_guard_release(&DAT_0013a1b0);
    }
    local_50[0] = QMetaObject::enumerator(0x143450);
    pQVar2 = (QString *)FUN_0011abc0(&local_58);
    iVar1 = *(int *)(local_58 + 0xc);
    for (; pQVar2 != (QString *)(local_58 + 0x10 + (long)iVar1 * 8); pQVar2 = pQVar2 + 8) {
      QString::toUtf8_helper(pQVar2);
      QMetaEnum::keyToValue
                ((char *)local_50,
                 (bool *)(CONCAT44(uStack_c,local_10) +
                         *(long *)(CONCAT44(uStack_c,local_10) + 0x10)));
      FUN_0011ab7c(&local_10);
    }
  }
  FUN_00120c3c(&local_58);
  return;
}


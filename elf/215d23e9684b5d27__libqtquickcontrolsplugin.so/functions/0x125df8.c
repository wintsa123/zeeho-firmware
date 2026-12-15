// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QGuiApplication::platformName 的调用。
// rea decompile_all
// name: FUN_00125df8
// address: 0x125df8
// body: available
// range: 0x125df8-0x125f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00125df8(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (((DAT_00150ee8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00150ee8), iVar2 != 0)) {
    local_20 = QString::fromLatin1_helper("android",7);
    local_18 = QString::fromLatin1_helper("Android",7);
    local_10 = QString::fromLatin1_helper("ios",3);
    local_8 = QString::fromLatin1_helper("iOS",3);
    FUN_00126d08(&DAT_00150ef0,&local_20,2);
    __cxa_guard_release(&DAT_00150ee8);
    __cxa_atexit(FUN_00126c10,&DAT_00150ef0,&PTR_LOOP_00150e10);
    FUN_001178b8(&local_8);
    FUN_001178b8(&local_10);
    FUN_001178b8(&local_18);
    FUN_001178b8(&local_20);
  }
  lVar5 = 0;
  QGuiApplication::platformName();
  local_20 = QString::fromLatin1_helper("Base",4);
  lVar3 = *(long *)(DAT_00150ef0 + 0x10);
  if (*(long *)(DAT_00150ef0 + 0x10) != 0) {
    do {
      cVar1 = operator<((QString *)(lVar3 + 0x18),aQStack_28);
      if (cVar1 == '\0') {
        lVar4 = *(long *)(lVar3 + 8);
        lVar5 = lVar3;
      }
      else {
        lVar4 = *(long *)(lVar3 + 0x10);
      }
      lVar3 = lVar4;
    } while (lVar4 != 0);
    if ((lVar5 != 0) && (cVar1 = operator<(aQStack_28,(QString *)(lVar5 + 0x18)), cVar1 == '\0')) {
      puVar6 = (undefined8 *)(lVar5 + 0x20);
      goto LAB_00125f10;
    }
  }
  puVar6 = &local_20;
LAB_00125f10:
  *param_1 = *puVar6;
  FUN_00117794();
  FUN_001178b8(&local_20);
  FUN_001178b8(aQStack_28);
  return param_1;
}


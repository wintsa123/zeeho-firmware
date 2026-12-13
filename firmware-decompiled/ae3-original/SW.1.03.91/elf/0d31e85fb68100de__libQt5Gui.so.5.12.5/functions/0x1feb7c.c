// 功能：QPlatformIntegration：移除 Screen。
// rea decompile_all
// name: QPlatformIntegration::removeScreen
// address: 0x1feb7c
// body: available
// range: 0x1feb7c-0x1fec07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformIntegration::removeScreen(QScreen*) */

void __thiscall QPlatformIntegration::removeScreen(QPlatformIntegration *this,QScreen *param_1)

{
  bool bVar1;
  QScreen *local_8;
  
  if (*(int *)(QGuiApplicationPrivate::screen_list + 0xc) ==
      *(int *)(QGuiApplicationPrivate::screen_list + 8)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(QScreen **)
             (QGuiApplicationPrivate::screen_list +
              (long)*(int *)(QGuiApplicationPrivate::screen_list + 8) * 8 + 0x10) == param_1;
  }
  local_8 = param_1;
  FUN_001fecbc(&QGuiApplicationPrivate::screen_list,&local_8);
  if ((bVar1) && (QCoreApplication::self != (QGuiApplication *)0x0)) {
    if (*(int *)(QGuiApplicationPrivate::screen_list + 0xc) !=
        *(int *)(QGuiApplicationPrivate::screen_list + 8)) {
      QGuiApplication::primaryScreenChanged
                (QCoreApplication::self,
                 *(QScreen **)
                  (QGuiApplicationPrivate::screen_list +
                   (long)*(int *)(QGuiApplicationPrivate::screen_list + 8) * 8 + 0x10));
    }
  }
  return;
}


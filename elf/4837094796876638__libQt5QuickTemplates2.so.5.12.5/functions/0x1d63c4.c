// 功能：功能未能确认；可见对 instance、QPalette::QPalette 的调用。
// rea decompile_all
// name: QQuickTheme::palette
// address: 0x1d63c4
// body: available
// range: 0x1d63c4-0x1d64a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTheme::palette(QQuickTheme::Scope) */

QPalette * __thiscall QQuickTheme::palette(QPalette *param_1,int param_2)

{
  long *plVar1;
  QPalette *pQVar2;
  undefined1 uVar3;
  undefined8 local_10;
  uint local_8;
  
  plVar1 = (long *)instance();
  if (plVar1 == (long *)0x0) {
    if (QGuiApplicationPrivate::platform_theme == (long *)0x0) goto LAB_001d6488;
    if (param_2 - 1U < 0x12) {
      uVar3 = (&DAT_001f13e3)[param_2 - 1U];
    }
    else {
      uVar3 = 0;
    }
    pQVar2 = (QPalette *)
             (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x48))
                       (QGuiApplicationPrivate::platform_theme,uVar3);
  }
  else {
    pQVar2 = *(QPalette **)(*plVar1 + (long)param_2 * 0x10 + 0x140);
  }
  if (pQVar2 != (QPalette *)0x0) {
    QPalette::QPalette((QPalette *)&local_10,pQVar2);
    if (param_2 == 0) {
      local_8 = local_8 & 0xf;
    }
    *(undefined8 *)param_1 = local_10;
    *(uint *)(param_1 + 8) = local_8;
    local_10 = 0;
    QPalette::~QPalette((QPalette *)&local_10);
    return param_1;
  }
LAB_001d6488:
  if (param_2 == 0) {
    QPalette::QPalette(param_1);
  }
  else {
    palette((QQuickTheme *)param_1,0);
  }
  return param_1;
}


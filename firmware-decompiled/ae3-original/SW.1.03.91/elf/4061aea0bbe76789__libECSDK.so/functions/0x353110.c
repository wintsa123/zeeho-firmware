// 功能：功能未能确认；可见对 __duplocale、__throw_runtime_error 的调用。
// rea decompile_all
// name: std::locale::facet::_S_lc_ctype_c_locale
// address: 0x353110
// body: available
// range: 0x353110-0x353177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::facet::_S_lc_ctype_c_locale(__locale_struct*, char const*) */

void std::locale::facet::_S_lc_ctype_c_locale(__locale_struct *param_1,char *param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long unaff_x19;
  
  lVar2 = __duplocale();
  if (lVar2 == 0) {
    __throw_runtime_error("locale::facet::_S_lc_ctype_c_locale duplocale error");
  }
  else {
    lVar3 = __newlocale(1,param_2,lVar2);
    unaff_x19 = lVar2;
    if (lVar3 != 0) {
      return;
    }
  }
  __freelocale(unaff_x19);
  __throw_runtime_error("locale::facet::_S_lc_ctype_c_locale newlocale error");
                    /* WARNING: Does not return */
  pcVar1 = (code *)UndefinedInstructionException(0,0x353174);
  (*pcVar1)();
}


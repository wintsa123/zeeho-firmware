// 功能：功能未能确认；可见对 QVariant::toBool、QVariant 的调用。
// rea decompile_all
// name: FUN_00107320
// address: 0x107320
// body: available
// range: 0x107320-0x107397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00107320(long *param_1,int param_2)

{
  undefined1 uVar1;
  QVariant aQStack_28 [8];
  uint local_20;
  int local_18 [4];
  long *plStack_8;
  
  if (param_2 != -1) {
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    if (-1 < param_2) {
      local_18[0] = param_2;
      plStack_8 = param_1;
      (**(code **)(*param_1 + 0x90))(aQStack_28,param_1,local_18,0x108);
      if ((local_20 & 0x3fffffff) != 0) {
        uVar1 = QVariant::toBool();
        QVariant::~QVariant(aQStack_28);
        return uVar1;
      }
      QVariant::~QVariant(aQStack_28);
    }
  }
  return 0;
}


// 功能：调用 PasswordPage::passPowerOffTimeChanged 处理状态变化。
// rea decompile_all
// name: FUN_006ae808
// address: 0x6ae808
// body: available
// range: 0x6ae808-0x6ae8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ae808(int param_1,void *param_2)

{
  PasswordPage *this;
  PowerController *this_00;
  code *pcVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if (param_1 == 1) {
    this = *(PasswordPage **)((long)param_2 + 0x10);
    if (*(int *)(this + 0x60) + -1 == 0) {
      QTimer::stop();
      this_00 = (PowerController *)FUN_005fae70();
      pcVar1 = *(code **)(**(long **)((long)param_2 + 0x10) + 0xc0);
      if (pcVar1 == FUN_006ae7c4 + 4) {
        local_20[0] = auStack_10;
        FUN_006ae6f0((string *)local_20,"PASSWORD_PAGE","");
      }
      else {
        (*pcVar1)((string *)local_20);
      }
                    /* try { // try from 006ae8c0 to 006ae8c3 has its CatchHandler @ 006ae8f4 */
      PowerController::signalHidePowerOffPage(this_00,(string *)local_20);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
    }
    else {
      *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
      PasswordPage::passPowerOffTimeChanged(this);
    }
  }
  return;
}


// 功能：功能未能确认；可见对 find_flag、set_job_control 的调用。
// rea decompile_all
// name: change_flag
// address: 0x4383d8
// body: available
// range: 0x4383d8-0x438513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint change_flag(int param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = &DAT_004b0000;
  if ((((restricted == 0) || (param_1 != 0x72 || param_2 != 0x2b)) &&
      (puVar1 = (uint *)find_flag(), puVar1 != (uint *)0x0)) && (param_2 == 0x2d || param_2 == 0x2b)
     ) {
    uVar3 = *puVar1;
    *puVar1 = (uint)(param_2 == 0x2d);
    if (param_1 == 0x6e) {
      if (interactive_shell != 0) {
        *(undefined4 *)(puVar2 + 0xf6c) = 0;
      }
    }
    else if (param_1 < 0x6f) {
      if (param_1 == 0x65) {
        if (builtin_ignoring_errexit == 0) {
          *(undefined4 *)(puVar2 + 0xf64) = *(undefined4 *)(puVar2 + 0xf68);
        }
      }
      else if (param_1 == 0x6d) {
        set_job_control((uint)(param_2 == 0x2d));
      }
      else if ((param_1 == 0x48) && (param_2 == 0x2d)) {
        bash_initialize_history();
      }
    }
    else if (param_1 == 0x72) {
      if ((param_2 == 0x2d) && (shell_initialized != 0)) {
        maybe_make_restricted(shell_name);
      }
    }
    else if (param_1 == 0x76) {
      *(undefined4 *)(puVar2 + 0xf70) = *(undefined4 *)(puVar2 + 0xf74);
    }
    else if ((param_1 == 0x70) && (param_2 == 0x2b)) {
      disable_priv_mode();
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


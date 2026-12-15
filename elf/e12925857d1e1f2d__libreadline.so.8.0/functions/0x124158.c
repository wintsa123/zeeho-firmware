// 功能：功能未能确认；可见对 strcasecmp、_rl_enable_paren_matching 的调用。
// rea decompile_all
// name: rl_variable_bind
// address: 0x124158
// body: available
// range: 0x124158-0x1242e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_variable_bind(undefined8 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  char *__s1;
  uint *puVar6;
  
  iVar2 = FUN_00122664();
  if (iVar2 < 0) {
    iVar2 = FUN_001226cc(param_1);
    if (iVar2 < 0) {
      FUN_00122900("%s: unknown variable name",param_1);
    }
    else if ((code *)(&PTR_FUN_0014b450)[(long)iVar2 * 3] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001242cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&PTR_FUN_0014b450)[(long)iVar2 * 3])(param_2);
      return uVar4;
    }
  }
  else {
    lVar5 = (long)iVar2;
    puVar6 = (uint *)(&PTR__rl_bind_stty_chars_0014c058)[lVar5 * 3];
    if (((param_2 == (char *)0x0) || (cVar1 = *param_2, cVar1 == '\0')) ||
       (iVar2 = strcasecmp(param_2,"on"), iVar2 == 0)) {
      uVar3 = 1;
    }
    else if (cVar1 == '1') {
      uVar3 = (uint)(param_2[1] == '\0');
    }
    else {
      uVar3 = 0;
    }
    *puVar6 = uVar3;
    if ((*(uint *)(&DAT_0014c060 + lVar5 * 0x18) & 1) != 0) {
      __s1 = (&PTR_s_bind_tty_special_chars_0014c050)[lVar5 * 3];
      iVar2 = strcasecmp(__s1,"blink-matching-paren");
      if (iVar2 == 0) {
        _rl_enable_paren_matching(rl_blink_matching_paren);
      }
      else {
        iVar2 = strcasecmp(__s1,"prefer-visible-bell");
        if (iVar2 == 0) {
          if (DAT_00152d78 == 0) {
            _rl_bell_preference = 1;
          }
          else {
            _rl_bell_preference = 2;
          }
        }
        else {
          iVar2 = strcasecmp(__s1,"show-mode-in-prompt");
          if (iVar2 == 0) {
            _rl_reset_prompt();
          }
        }
      }
    }
  }
  return 0;
}


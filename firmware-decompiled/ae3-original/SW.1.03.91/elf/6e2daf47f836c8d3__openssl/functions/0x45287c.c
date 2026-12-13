// 功能：功能未能确认；可见对 strcmp、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0045287c
// address: 0x45287c
// body: available
// range: 0x45287c-0x452a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ENGINE * FUN_0045287c(char *param_1,int param_2)

{
  BIO *param0;
  int iVar1;
  ENGINE *e;
  char *param2;
  
  if (param_1 != (char *)0x0) {
    iVar1 = strcmp(param_1,"auto");
    if (iVar1 == 0) {
      BIO_printf(bio_err,"enabling auto ENGINE support\n");
      ENGINE_register_all_complete();
    }
    else {
      e = ENGINE_by_id(param_1);
      if (e == (ENGINE *)0x0) {
        e = ENGINE_by_id("dynamic");
        if (e == (ENGINE *)0x0) {
LAB_00452914:
          BIO_printf(bio_err,"invalid engine \"%s\"\n",param_1);
          ERR_print_errors(bio_err);
          return (ENGINE *)0x0;
        }
        iVar1 = ENGINE_ctrl_cmd_string(e,"SO_PATH",param_1,0);
        if ((iVar1 == 0) || (iVar1 = ENGINE_ctrl_cmd_string(e,"LOAD",(char *)0x0,0), iVar1 == 0)) {
          ENGINE_free(e);
          goto LAB_00452914;
        }
      }
      if (param_2 != 0) {
        ENGINE_ctrl(e,1,0,bio_err,(f *)0x0);
      }
      ENGINE_ctrl_cmd(e,"SET_USER_INTERFACE",0,DAT_00494728,(f *)0x0,1);
      iVar1 = ENGINE_set_default(e,0xffff);
      param0 = bio_err;
      if (iVar1 != 0) {
        param2 = ENGINE_get_id(e);
        BIO_printf(param0,"engine \"%s\" set.\n",param2);
        return e;
      }
      BIO_printf(bio_err,"can\'t use that engine\n");
      ERR_print_errors(bio_err);
      ENGINE_free(e);
    }
  }
  return (ENGINE *)0x0;
}


// 功能：功能未能确认；可见对 BUF_strdup、ERR_put_error 的调用。
// rea decompile_all
// name: UI_dup_input_boolean
// address: 0x2cbd10
// body: available
// range: 0x2cbd10-0x2cbecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cbdb4 to 0x2cb4f8 FUN_002cb4f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UI_dup_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  int iVar1;
  char *ptr;
  char *ptr_00;
  char *ptr_01;
  char *pcVar2;
  
  if (prompt == (char *)0x0) {
    ptr = (char *)0x0;
  }
  else {
    ptr = BUF_strdup(prompt);
    if (ptr == (char *)0x0) {
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x134);
      return -1;
    }
  }
  if (action_desc == (char *)0x0) {
    ptr_00 = (char *)0x0;
  }
  else {
    ptr_00 = BUF_strdup(action_desc);
    if (ptr_00 == (char *)0x0) {
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x13c);
      if (ptr == (char *)0x0) {
        return -1;
      }
      CRYPTO_free(ptr);
      return -1;
    }
  }
  if (ok_chars == (char *)0x0) {
    ptr_01 = (char *)0x0;
  }
  else {
    ptr_01 = BUF_strdup(ok_chars);
    if (ptr_01 == (char *)0x0) {
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x144);
      if (ptr != (char *)0x0) {
        CRYPTO_free(ptr);
      }
      if (ptr_00 == (char *)0x0) {
        return -1;
      }
      CRYPTO_free(ptr_00);
      return -1;
    }
  }
  if (cancel_chars == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = BUF_strdup(cancel_chars);
    if (pcVar2 == (char *)0x0) {
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x14c);
      if (ptr != (char *)0x0) {
        CRYPTO_free(ptr);
      }
      if (ptr_00 != (char *)0x0) {
        CRYPTO_free(ptr_00);
      }
      if (ptr_01 == (char *)0x0) {
        return -1;
      }
      CRYPTO_free(ptr_01);
      return -1;
    }
  }
  iVar1 = FUN_002cb4f8(ui,ptr,ptr_00,ptr_01,pcVar2,1,flags,result_buf);
  return iVar1;
}


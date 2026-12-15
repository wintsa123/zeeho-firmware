// 功能：功能未能确认；可见对 CRYPTO_strdup、ERR_put_error 的调用。
// rea decompile_all
// name: UI_dup_input_boolean
// address: 0x2702f4
// body: available
// range: 0x2702f4-0x2704bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2704bc to 0x26fe78 FUN_0026fe78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UI_dup_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  int iVar1;
  char *ptr;
  char *pcVar2;
  char *ptr_00;
  char *ptr_01;
  
  if (prompt == (char *)0x0) {
    ptr = (char *)0x0;
  }
  else {
    ptr = CRYPTO_strdup(prompt,"crypto/ui/ui_lib.c",0x110);
    if (ptr == (char *)0x0) {
      ptr_00 = (char *)0x0;
      ptr_01 = (char *)0x0;
      ERR_put_error(0x28,0x6e,0x41,"crypto/ui/ui_lib.c",0x112);
      goto LAB_00270368;
    }
  }
  if (action_desc == (char *)0x0) {
    ptr_01 = (char *)0x0;
  }
  else {
    ptr_01 = CRYPTO_strdup(action_desc,"crypto/ui/ui_lib.c",0x118);
    if (ptr_01 == (char *)0x0) {
      ptr_00 = (char *)0x0;
      ERR_put_error(0x28,0x6e,0x41,"crypto/ui/ui_lib.c",0x11a);
      goto LAB_00270368;
    }
  }
  if (ok_chars == (char *)0x0) {
    ptr_00 = (char *)0x0;
LAB_0027045c:
    if (cancel_chars == (char *)0x0) {
      pcVar2 = (char *)0x0;
LAB_00270488:
      iVar1 = FUN_0026fe78(ui,ptr,ptr_01,ptr_00,pcVar2,1,flags,result_buf);
      return iVar1;
    }
    pcVar2 = CRYPTO_strdup(cancel_chars,"crypto/ui/ui_lib.c",0x128);
    if (pcVar2 != (char *)0x0) goto LAB_00270488;
    iVar1 = 0x12a;
  }
  else {
    ptr_00 = CRYPTO_strdup(ok_chars,"crypto/ui/ui_lib.c",0x120);
    if (ptr_00 != (char *)0x0) goto LAB_0027045c;
    iVar1 = 0x122;
  }
  ERR_put_error(0x28,0x6e,0x41,"crypto/ui/ui_lib.c",iVar1);
LAB_00270368:
  CRYPTO_free(ptr);
  CRYPTO_free(ptr_01);
  CRYPTO_free(ptr_00);
  CRYPTO_free((void *)0x0);
  return -1;
}


// 功能：功能未能确认；可见对 UI_new_method、UI_construct_prompt 的调用。
// rea decompile_all
// name: password_callback
// address: 0x451fdc
// body: available
// range: 0x451fdc-0x4521e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong password_callback(char *param_1,uint param_2,int param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  UI *ui_method;
  char *result_buf;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  
  ui_method = UI_new_method(DAT_00494728);
  if (ui_method == (UI *)0x0) {
    return 0;
  }
  if (param_4 == (void *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = *(char **)((long)param_4 + 8);
  }
  pcVar4 = UI_construct_prompt(ui_method,"pass phrase",pcVar4);
  if (pcVar4 == (char *)0x0) {
    BIO_printf(bio_err,"Out of memory\n");
    UI_free(ui_method);
    return 0;
  }
  UI_ctrl(ui_method,1,1,(void *)0x0,(f *)0x0);
  UI_add_user_data(ui_method,param_4);
  iVar1 = UI_add_input_string(ui_method,pcVar4,2,param_1,4,param_2 - 1);
  if (iVar1 < 0 || param_3 == 0) {
    result_buf = (char *)0x0;
  }
  else {
    result_buf = (char *)FUN_00451df8(param_2,"password buffer");
    iVar1 = UI_add_verify_string(ui_method,pcVar4,2,result_buf,4,param_2 - 1,param_1);
  }
  if (-1 < iVar1) {
    do {
      iVar1 = UI_process(ui_method);
      if (-1 < iVar1) break;
      iVar2 = UI_ctrl(ui_method,2,0,(void *)0x0,(f *)0x0);
    } while (iVar2 != 0);
  }
  CRYPTO_clear_free(result_buf,(ulong)param_2,"apps/apps.c",0x145);
  if (-1 < iVar1) {
    sVar3 = strlen(param_1);
    uVar5 = sVar3 & 0xffffffff;
    goto LAB_0045214c;
  }
  if (iVar1 == -1) {
    BIO_printf(bio_err,"User interface error\n");
    ERR_print_errors(bio_err);
LAB_004521b0:
    OPENSSL_cleanse(param_1,(ulong)param_2);
  }
  else if (iVar1 == -2) {
    BIO_printf(bio_err,"aborted!\n");
    goto LAB_004521b0;
  }
  uVar5 = 0;
LAB_0045214c:
  UI_free(ui_method);
  CRYPTO_free(pcVar4);
  return uVar5;
}


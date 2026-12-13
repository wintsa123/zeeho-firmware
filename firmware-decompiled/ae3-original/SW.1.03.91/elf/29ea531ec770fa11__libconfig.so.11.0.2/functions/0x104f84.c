// 功能：功能未能确认；可见对 config_clear、scanctx_init 的调用。
// rea decompile_all
// name: FUN_00104f84
// address: 0x104f84
// body: available
// range: 0x104f84-0x1050b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 449850a8c640bde12a31352291b1f1616eea8a669ac9a012b302c9233f340861
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00104f84(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  void *__ptr;
  __locale_t __dataset;
  long lVar3;
  undefined8 local_1d0;
  long *local_1c8;
  long lStack_1c0;
  long local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  long *local_190 [50];
  
  config_clear();
  lStack_1c0 = *param_1;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_1c8 = param_1;
  local_1b8 = lStack_1c0;
  FUN_00103e6c();
  scanctx_init(local_190,param_3);
  lVar3 = *param_1;
  uVar2 = scanctx_current_filename(local_190);
  *(undefined8 *)(lVar3 + 0x38) = uVar2;
  local_190[0] = param_1;
  libconfig_yylex_init_extra(local_190,&local_1d0);
  if (param_2 == 0) {
    libconfig_yy_scan_string(param_4,local_1d0);
  }
  else {
    libconfig_yyrestart(param_2);
  }
  libconfig_yyset_lineno(1,local_1d0);
  iVar1 = libconfig_yyparse(local_1d0,&local_1c8,local_190);
  if (iVar1 != 0) {
    lVar3 = scanctx_current_filename(local_190);
    param_1[7] = lVar3;
    *(undefined4 *)((long)param_1 + 0x44) = 2;
    while (lVar3 = scanctx_pop_include(local_190), lVar3 != 0) {
      libconfig_yy_delete_buffer(lVar3,local_1d0);
    }
  }
  libconfig_yylex_destroy(local_1d0);
  lVar3 = scanctx_cleanup(local_190);
  param_1[9] = lVar3;
  __ptr = (void *)strbuf_release(&uStack_1a8);
  free(__ptr);
  __dataset = uselocale((__locale_t)0xffffffffffffffff);
  freelocale(__dataset);
  return iVar1 == 0;
}


// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: CTLOG_STORE_load_file
// address: 0x1bcfc8
// body: available
// range: 0x1bcfc8-0x1bd0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CTLOG_STORE_load_file(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined8 *arg;
  char *list;
  CONF *conf;
  undefined8 uVar2;
  
  arg = (undefined8 *)CRYPTO_zalloc(0x18,"crypto/ct/ct_log.c",0x3b);
  if (arg == (undefined8 *)0x0) {
    ERR_put_error(0x32,0x7a,0x41,"crypto/ct/ct_log.c",0x3e);
    return 0;
  }
  *arg = param_1;
  conf = NCONF_new((CONF_METHOD *)0x0);
  arg[1] = conf;
  if (conf != (CONF *)0x0) {
    iVar1 = NCONF_load(conf,param_2,(long *)0x0);
    if (iVar1 < 1) {
      iVar1 = 0xd1;
    }
    else {
      list = NCONF_get_string((CONF *)arg[1],(char *)0x0,"enabled_logs");
      if (list == (char *)0x0) {
        iVar1 = 0xd7;
      }
      else {
        iVar1 = CONF_parse_list(list,0x2c,1,FUN_001bcdbc,arg);
        if ((iVar1 != 0) && (arg[2] == 0)) {
          uVar2 = 1;
          goto LAB_001bd088;
        }
        iVar1 = 0xdd;
      }
    }
    ERR_put_error(0x32,0x7b,0x6d,"crypto/ct/ct_log.c",iVar1);
  }
  uVar2 = 0;
LAB_001bd088:
  NCONF_free((CONF *)arg[1]);
  CRYPTO_free(arg);
  return uVar2;
}


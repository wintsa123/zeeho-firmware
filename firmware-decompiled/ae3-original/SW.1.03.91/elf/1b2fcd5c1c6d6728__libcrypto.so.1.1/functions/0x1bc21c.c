// 功能：功能未能确认；可见对 NCONF_new、NCONF_load 的调用。
// rea decompile_all
// name: CONF_modules_load_file
// address: 0x1bc21c
// body: available
// range: 0x1bc21c-0x1bc2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CONF_modules_load_file(char *filename,char *appname,ulong flags)

{
  int iVar1;
  CONF *conf;
  char *file;
  ulong uVar2;
  
  conf = NCONF_new((CONF_METHOD *)0x0);
  if (conf == (CONF *)0x0) {
    iVar1 = 0;
    file = (char *)0x0;
LAB_001bc29c:
    if (filename != (char *)0x0) goto LAB_001bc2b4;
  }
  else {
    if (filename != (char *)0x0) {
      file = filename;
LAB_001bc268:
      iVar1 = NCONF_load(conf,file,(long *)0x0);
      if (iVar1 < 1) {
        if ((((uint)flags >> 4 & 1) == 0) ||
           (uVar2 = ERR_peek_last_error(), ((uint)uVar2 & 0xfff) != 0x72)) {
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
          ERR_clear_error();
        }
      }
      else {
        iVar1 = CONF_modules_load(conf,appname,flags);
      }
      goto LAB_001bc29c;
    }
    file = CONF_get1_default_config_file();
    if (file != (char *)0x0) goto LAB_001bc268;
    iVar1 = 0;
  }
  CRYPTO_free(file);
LAB_001bc2b4:
  NCONF_free(conf);
  return iVar1;
}


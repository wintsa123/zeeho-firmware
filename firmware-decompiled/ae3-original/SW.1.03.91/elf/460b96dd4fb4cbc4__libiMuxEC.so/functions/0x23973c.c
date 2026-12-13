// 功能：功能未能确认；可见对 fopen64、BIO_s_file 的调用。
// rea decompile_all
// name: FUN_0023973c
// address: 0x23973c
// body: available
// range: 0x23973c-0x23973f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_0023973c(char *param_1,char *param_2)

{
  FILE *__stream;
  BIO_METHOD *type;
  BIO *b;
  uint *puVar1;
  
  __stream = fopen64(param_1,param_2);
  if (__stream != (FILE *)0x0) {
    type = BIO_s_file();
    b = BIO_new(type);
    if (b == (BIO *)0x0) {
      fclose(__stream);
    }
    else {
      BIO_clear_flags(b,0);
      BIO_ctrl(b,0x6a,1,__stream);
    }
    return b;
  }
  puVar1 = (uint *)__errno_location();
  ERR_put_error(2,1,*puVar1,"bss_file.c",0xaf);
  ERR_add_error_data(5,"fopen(\'",param_1,&DAT_002ee358,param_2,&DAT_002f27d8);
  if ((*puVar1 & 0xfffffffb) == 2) {
    ERR_put_error(0x20,0x6d,0x80,"bss_file.c",0xb6);
    return (BIO *)0x0;
  }
  ERR_put_error(0x20,0x6d,2,"bss_file.c",0xb8);
  return (BIO *)0x0;
}


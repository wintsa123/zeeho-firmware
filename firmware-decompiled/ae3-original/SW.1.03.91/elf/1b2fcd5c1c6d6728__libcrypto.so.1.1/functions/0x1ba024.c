// 功能：功能未能确认；可见对 OPENSSL_DIR_read、strlen 的调用。
// rea decompile_all
// name: FUN_001ba024
// address: 0x1ba024
// body: available
// range: 0x1ba024-0x1ba187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_001ba024(char *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  size_t sVar4;
  char *filename;
  BIO *pBVar5;
  
LAB_001ba058:
  do {
    __s = (char *)OPENSSL_DIR_read(param_2,param_1);
    if (__s == (char *)0x0) goto LAB_001ba0f0;
    sVar3 = strlen(__s);
    if (sVar3 < 6) {
      if (sVar3 != 5) goto LAB_001ba058;
LAB_001ba094:
      iVar2 = strcasecmp(__s + (sVar3 - 4),".cnf");
      if (iVar2 != 0) goto LAB_001ba058;
    }
    else {
      iVar2 = strcasecmp(__s + (sVar3 - 5),".conf");
      if (iVar2 != 0) goto LAB_001ba094;
    }
    sVar4 = strlen(param_1);
    lVar1 = sVar3 + 2 + sVar4;
    filename = (char *)CRYPTO_zalloc(lVar1,"crypto/conf/conf_def.c",0x2cb);
    if (filename == (char *)0x0) {
      ERR_put_error(0xe,0x6b,0x41,"crypto/conf/conf_def.c",0x2cd);
LAB_001ba0f0:
      OPENSSL_DIR_end(param_2);
      *param_2 = 0;
      return (BIO *)0x0;
    }
    if (*filename == '\0') {
      OPENSSL_strlcpy(filename,param_1,lVar1);
      OPENSSL_strlcat(filename,&DAT_002cb32b,lVar1);
    }
    OPENSSL_strlcat(filename,__s,lVar1);
    pBVar5 = BIO_new_file(filename,"r");
    CRYPTO_free(filename);
    if (pBVar5 != (BIO *)0x0) {
      return pBVar5;
    }
  } while( true );
}


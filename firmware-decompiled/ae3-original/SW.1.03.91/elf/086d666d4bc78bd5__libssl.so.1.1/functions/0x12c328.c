// 功能：功能未能确认；可见对 OPENSSL_DIR_read、strlen 的调用。
// rea decompile_all
// name: SSL_add_dir_cert_subjects_to_stack
// address: 0x12c328
// body: available
// range: 0x12c328-0x12c47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_add_dir_cert_subjects_to_stack(stack_st_X509_NAME *stackCAs,char *dir)

{
  int iVar1;
  char *__s;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  int line;
  long local_408;
  char acStack_400 [1024];
  
  local_408 = 0;
  while (__s = (char *)OPENSSL_DIR_read(&local_408,dir), __s != (char *)0x0) {
    sVar3 = strlen(dir);
    sVar4 = strlen(__s);
    if (0x400 < sVar3 + sVar4 + 2) {
      line = 0x2f5;
      iVar1 = 0x10e;
      goto LAB_0012c3fc;
    }
    iVar1 = BIO_snprintf(acStack_400,0x400,"%s/%s",dir,__s);
    if ((0x3fe < iVar1 - 1U) ||
       (iVar1 = SSL_add_file_cert_subjects_to_stack(stackCAs,acStack_400), iVar1 == 0))
    goto LAB_0012c440;
  }
  piVar2 = __errno_location();
  if (*piVar2 == 0) {
    iVar1 = 1;
    goto LAB_0012c444;
  }
  ERR_put_error(2,10,*piVar2,"ssl/ssl_cert.c",0x304);
  ERR_add_error_data(3,"OPENSSL_DIR_read(&ctx, \'",dir,&DAT_0015ace7);
  line = 0x306;
  iVar1 = 2;
LAB_0012c3fc:
  ERR_put_error(0x14,0xd7,iVar1,"ssl/ssl_cert.c",line);
LAB_0012c440:
  iVar1 = 0;
LAB_0012c444:
  if (local_408 != 0) {
    OPENSSL_DIR_end(&local_408);
  }
  return iVar1;
}


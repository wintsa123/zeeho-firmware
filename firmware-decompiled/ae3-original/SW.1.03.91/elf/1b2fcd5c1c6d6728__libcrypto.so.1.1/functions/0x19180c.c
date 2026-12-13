// 功能：功能未能确认；可见对 BIO_accept_ex、BIO_sock_should_retry 的调用。
// rea decompile_all
// name: BIO_accept
// address: 0x19180c
// body: available
// range: 0x19180c-0x191987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_accept(int sock,char **ip_port)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *__s;
  char *__s_00;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  undefined1 auStack_70 [112];
  
  iVar1 = BIO_accept_ex(sock,auStack_70,0);
  if (iVar1 == -1) {
    iVar2 = BIO_sock_should_retry(-1);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      ERR_put_error(2,8,*piVar3,"crypto/bio/b_sock.c",0xf6);
      ERR_put_error(0x20,0x65,100,"crypto/bio/b_sock.c",0xf7);
    }
    else {
      iVar1 = -2;
    }
  }
  else if (ip_port != (char **)0x0) {
    __s = (char *)BIO_ADDR_hostname_string(auStack_70,1);
    __s_00 = (char *)BIO_ADDR_service_string(auStack_70,1);
    if (__s == (char *)0x0 || __s_00 == (char *)0x0) {
      *ip_port = (char *)0x0;
    }
    else {
      sVar4 = strlen(__s);
      sVar5 = strlen(__s_00);
      pcVar6 = (char *)CRYPTO_zalloc(sVar4 + sVar5 + 2,"crypto/bio/b_sock.c",0xff);
      *ip_port = pcVar6;
    }
    if (*ip_port == (char *)0x0) {
      ERR_put_error(0x20,0x65,0x41,"crypto/bio/b_sock.c",0x104);
      BIO_closesocket(iVar1);
      iVar1 = -1;
    }
    else {
      strcpy(*ip_port,__s);
      strcat(*ip_port,":");
      strcat(*ip_port,__s_00);
    }
    CRYPTO_free(__s);
    CRYPTO_free(__s_00);
  }
  return iVar1;
}


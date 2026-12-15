// 功能：功能未能确认；可见对 BIO_sock_init、BIO_lookup 的调用。
// rea decompile_all
// name: BIO_get_host_ip
// address: 0x1914b4
// body: available
// range: 0x1914b4-0x1915b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_get_host_ip(char *str,uchar *ip)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_10;
  long local_8;
  
  local_10 = 0;
  iVar1 = BIO_sock_init();
  if (iVar1 != 1) {
    return 0;
  }
  iVar1 = BIO_lookup(str,0,0,2,1,&local_10);
  if (iVar1 == 0) {
    ERR_add_error_data(2,"host=",str);
    return 0;
  }
  iVar1 = BIO_ADDRINFO_family(local_10);
  if (iVar1 == 2) {
    uVar3 = BIO_ADDRINFO_address(local_10);
    iVar2 = BIO_ADDR_rawaddress(uVar3,0,&local_8);
    iVar1 = 0;
    if (iVar2 == 0) goto LAB_00191578;
    if (local_8 == 4) {
      uVar3 = BIO_ADDRINFO_address(local_10);
      iVar1 = BIO_ADDR_rawaddress(uVar3,ip,&local_8);
      goto LAB_00191578;
    }
  }
  else {
    ERR_put_error(0x20,0x6a,0x6b,"crypto/bio/b_sock.c",0x29);
  }
  iVar1 = 0;
LAB_00191578:
  BIO_ADDRINFO_free(local_10);
  return iVar1;
}


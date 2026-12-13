// 功能：功能未能确认；可见对 sprintf、getaddrinfo 的调用。
// rea decompile_all
// name: SDSNetSearch
// address: 0x10ea24
// body: available
// range: 0x10ea24-0x10eb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


addrinfo * SDSNetSearch(char *hostname,int port)

{
  undefined *puVar1;
  int *piVar2;
  char *pcVar3;
  int port_local;
  char *hostname_local;
  addrinfo hints;
  cdx_char strPort [10];
  addrinfo *retAddr;
  int ret;
  
  retAddr = (addrinfo *)0x0;
  strPort[0] = '\0';
  strPort[1] = '\0';
  strPort[2] = '\0';
  strPort[3] = '\0';
  strPort[4] = '\0';
  strPort[5] = '\0';
  strPort[6] = '\0';
  strPort[7] = '\0';
  strPort[8] = '\0';
  strPort[9] = '\0';
  memset(&hints,0,0x30);
  hints.ai_family = 2;
  hints.ai_socktype = 1;
  sprintf((char *)strPort,"%d",(ulong)(uint)port);
  ret = getaddrinfo(hostname,(char *)strPort,(addrinfo *)&hints,(addrinfo **)&retAddr);
  puVar1 = PTR_s_ERROR_00124550;
  if (ret != 0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      piVar2 = __errno_location();
      pcVar3 = gai_strerror(*piVar2);
      printf("%s: %s <%s:%u>: \x1b[40;31mget host failed, host:%s, port:%s, err:%s\x1b[0m\n",puVar1,
             "awplayer","SDSNetSearch",0x67,hostname,strPort,pcVar3);
    }
    retAddr = (addrinfo *)0x0;
  }
  return retAddr;
}


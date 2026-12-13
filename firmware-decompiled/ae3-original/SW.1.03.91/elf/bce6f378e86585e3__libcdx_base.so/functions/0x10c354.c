// 功能：功能未能确认；可见对 bzero、htons 的调用。
// rea decompile_all
// name: CdxSockAddrConstruct
// address: 0x10c354
// body: available
// range: 0x10c354-0x10c433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 CdxSockAddrConstruct(sockaddr_in *dest,char *ip,cdx_int32 port)

{
  uint16_t uVar1;
  cdx_int32 cVar2;
  hostent *phVar3;
  cdx_int32 port_local;
  char *ip_local;
  sockaddr_in *dest_local;
  hostent *hp;
  
  bzero(dest,0x10);
  dest->sin_family = 2;
  uVar1 = htons((uint16_t)port);
  dest->sin_port = uVar1;
  phVar3 = gethostbyname(ip);
  if (phVar3 == (hostent *)0x0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mget host fail.\x1b[0m\n",PTR_s_ERROR_00124550,"awplayer",
             "CdxSockAddrConstruct",0x7b);
    }
    cVar2 = -1;
  }
  else {
    memcpy(&dest->sin_addr,*phVar3->h_addr_list,(long)phVar3->h_length);
    cVar2 = 0;
  }
  return cVar2;
}


// 功能：功能未能确认；可见对 socket、CdxSocketRecvBufSize 的调用。
// rea decompile_all
// name: CdxSocketMakePortPair
// address: 0x10c1b0
// body: available
// range: 0x10c1b0-0x10c353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CdxSocketMakePortPair(cdx_int32 *rtpSocket,cdx_int32 *rtcpSocket,cdx_uint32 *rtpPort)

{
  int iVar1;
  cdx_uint32 *rtpPort_local;
  cdx_int32 *rtcpSocket_local;
  cdx_int32 *rtpSocket_local;
  sockaddr_in tmpAddr;
  int ret;
  cdx_uint32 start;
  cdx_int32 recvBufSize;
  cdx_uint32 port;
  
  iVar1 = socket(2,2,0);
  *rtpSocket = iVar1;
  CdxSocketRecvBufSize(*rtpSocket,0x40000);
  iVar1 = socket(2,2,0);
  *rtcpSocket = iVar1;
  CdxSocketRecvBufSize(*rtcpSocket,0x40000);
  iVar1 = rand();
  port = ((int)((long)(iVar1 * 1000) * 0x40000001 >> 0x3d) - (iVar1 * 1000 >> 0x1f)) + 0x3cbeU &
         0xfffffffe;
  do {
    if (0xffff < port) {
      return;
    }
    memset(tmpAddr.sin_zero,0,8);
    tmpAddr.sin_port = htons((uint16_t)port);
    tmpAddr.sin_family = 2;
    tmpAddr.sin_addr.s_addr = htonl(0);
    iVar1 = bind(*rtpSocket,(sockaddr *)&tmpAddr,0x10);
    if (-1 < iVar1) {
      tmpAddr.sin_port = htons((uint16_t)port + 1);
      iVar1 = bind(*rtcpSocket,(sockaddr *)&tmpAddr,0x10);
      if (iVar1 == 0) {
        *rtpPort = port;
        return;
      }
    }
    port = port + 2;
  } while( true );
}


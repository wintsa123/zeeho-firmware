// 功能：功能未能确认。
// rea decompile_all
// name: UdpTransferMeasurement
// address: 0x1147dc
// body: available
// range: 0x1147dc-0x11492f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void UdpTransferMeasurement(CdxUdpStream *udpStream,cdx_uint32 numBytes,cdx_int64 delayUs)

{
  long lVar1;
  undefined8 uVar2;
  cdx_int64 delayUs_local;
  cdx_uint32 numBytes_local;
  CdxUdpStream *udpStream_local;
  BandwidthEntryT_conflict begin;
  
  if (99 < udpStream->mBWWritePos) {
    udpStream->mBWWritePos = 0;
  }
  lVar1 = udpStream->mBWArray[udpStream->mBWWritePos].downloadTimeCost;
  uVar2 = *(undefined8 *)&udpStream->mBWArray[udpStream->mBWWritePos].downloadSize;
  udpStream->mBWArray[udpStream->mBWWritePos].downloadTimeCost = delayUs;
  udpStream->mBWArray[udpStream->mBWWritePos].downloadSize = numBytes;
  udpStream->mBWTotalSize = udpStream->mBWTotalSize + numBytes;
  udpStream->mBWTotalTimeCost = udpStream->mBWTotalTimeCost + delayUs;
  udpStream->mBWCount = udpStream->mBWCount + 1;
  if (100 < udpStream->mBWCount) {
    begin.downloadSize = (cdx_int32)uVar2;
    udpStream->mBWTotalSize = udpStream->mBWTotalSize - begin.downloadSize;
    udpStream->mBWTotalTimeCost = udpStream->mBWTotalTimeCost - lVar1;
    udpStream->mBWCount = udpStream->mBWCount + -1;
  }
  udpStream->mBWWritePos = udpStream->mBWWritePos + 1;
  return;
}


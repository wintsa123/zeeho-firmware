// 功能：功能未能确认；可见对 NetlinkHandler::stop、close 的调用。
// rea decompile_all
// name: NetlinkManager::stop
// address: 0x106b44
// body: available
// range: 0x106b44-0x106c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Struct "NetlinkListener": ignoring overlapping field "mBuffer" */
/* DWARF original prototype: int stop(NetlinkManager * this) */

int __thiscall NetlinkManager::stop(NetlinkManager *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  NetlinkManager *this_local;
  
  iVar1 = NetlinkHandler::stop(this->mHandler);
  if (iVar1 == 0) {
    if (this->mHandler != (NetlinkHandler *)0x0) {
      (*(this->mHandler->super_NetlinkListener).super_SocketListener._vptr_SocketListener[1])
                (this->mHandler);
    }
    this->mHandler = (NetlinkHandler *)0x0;
    close(this->mSock);
    this->mSock = -1;
    iVar1 = 0;
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(1,&DAT_001095c0,"(E) : ","Unable to stop NetlinkHandler: %s",pcVar3);
    iVar1 = -1;
  }
  return iVar1;
}


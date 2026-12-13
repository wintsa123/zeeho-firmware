// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: NetlinkManager::start
// address: 0x10681c
// body: available
// range: 0x10681c-0x106ad3 inclusive
// range: 0x106af0-0x106afb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int start(NetlinkManager * this) */

int __thiscall NetlinkManager::start(NetlinkManager *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  NetlinkHandler *this_00;
  NetlinkManager *this_local;
  int on;
  int sz;
  sockaddr_nl nladdr;
  
  sz = 0x10000;
  on = 1;
  memset(&nladdr,0,0xc);
  nladdr.nl_family = 0x10;
  nladdr.nl_pid = 0;
  nladdr.nl_groups = 0xffffffff;
  iVar1 = socket(0x10,2,0xf);
  this->mSock = iVar1;
  if (this->mSock < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(1,&DAT_001095c0,"(E) : ","Unable to create uevent socket: %s",pcVar3);
    iVar1 = -1;
  }
  else {
    iVar1 = setsockopt(this->mSock,1,0x21,&sz,4);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      sdk_log_tag_print(1,&DAT_001095c0,"(E) : ",
                        "Unable to set uevent socket SO_RECBUFFORCE option: %s",pcVar3);
      iVar1 = -1;
    }
    else {
      iVar1 = setsockopt(this->mSock,1,0x10,&on,4);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        sdk_log_tag_print(1,&DAT_001095c0,"(E) : ",
                          "Unable to set uevent socket SO_PASSCRED option: %s",pcVar3);
        iVar1 = -1;
      }
      else {
        iVar1 = bind(this->mSock,(sockaddr *)&nladdr,0xc);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          sdk_log_tag_print(1,&DAT_001095c0,"(E) : ","Unable to bind uevent socket: %s",pcVar3);
          iVar1 = -1;
        }
        else {
          this_00 = operator_new(0x10070);
                    /* try { // try from 00106a58 to 00106a5b has its CatchHandler @ 00106ad4 */
          NetlinkHandler::NetlinkHandler(this_00,this->mSock);
          this->mHandler = this_00;
          iVar1 = NetlinkHandler::start(this->mHandler);
          if (iVar1 == 0) {
            iVar1 = 0;
          }
          else {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            sdk_log_tag_print(1,&DAT_001095c0,"(E) : ","Unable to start NetlinkHandler: %s",pcVar3);
            iVar1 = -1;
          }
        }
      }
    }
  }
  return iVar1;
}


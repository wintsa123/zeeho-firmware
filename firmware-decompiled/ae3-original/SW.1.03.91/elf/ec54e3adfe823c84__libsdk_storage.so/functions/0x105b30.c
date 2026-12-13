// 功能：SocketClient：发送 DataLocked。
// rea decompile_all
// name: SocketClient::sendDataLocked
// address: 0x105b30
// body: available
// range: 0x105b30-0x105cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int sendDataLocked(SocketClient * this, void * data, int len) */

int __thiscall SocketClient::sendDataLocked(SocketClient *this,void *data,int len)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  char *pcVar4;
  int len_local;
  void *data_local;
  SocketClient *this_local;
  int rc;
  int brtw;
  char *p;
  
  if (this->mSocket < 0) {
    piVar2 = __errno_location();
    *piVar2 = 0x71;
    iVar1 = -1;
  }
  else {
    brtw = len;
    p = data;
    if (len == 0) {
      iVar1 = 0;
    }
    else {
      do {
        while( true ) {
          if (brtw < 1) {
            return 0;
          }
          sVar3 = send(this->mSocket,p,(long)brtw,0x4000);
          iVar1 = (int)sVar3;
          if (iVar1 < 1) break;
          p = p + iVar1;
          brtw = brtw - iVar1;
        }
      } while ((iVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 4));
      if (iVar1 == 0) {
        sdk_log_tag_print(2,"SocketClient","(W) : ","0 length write :(");
        piVar2 = __errno_location();
        *piVar2 = 5;
      }
      else {
        piVar2 = __errno_location();
        pcVar4 = strerror(*piVar2);
        sdk_log_tag_print(2,"SocketClient","(W) : ","write error (%s)",pcVar4);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}


// 功能：DataService：处理 Recv 事件。
// rea decompile_all
// name: CarbitECSDK::DataService::onRecv
// address: 0x20a7a0
// body: available
// range: 0x20a7a0-0x20a90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DataService::onRecv() */

undefined4 __thiscall CarbitECSDK::DataService::onRecv(DataService *this)

{
  char cVar1;
  int iVar2;
  ABuffer *pAVar3;
  char *pcVar4;
  
  pAVar3 = (ABuffer *)getFreeBuf(this);
  if (pAVar3 == (ABuffer *)0x0) {
    ecLog(1,4,"ERROR","[DataService]onRecv: failed to getFreeBuf");
  }
  else {
    iVar2 = recvFrame(this,pAVar3);
    if (iVar2 == 0) {
      if (*(uint *)pAVar3 == 0) {
        if (this[0x1d4] == (DataService)0x0) {
          Util::sleep(0x1e);
        }
        queueFreeBuf(this,pAVar3);
      }
      else if ((this[0x52] == (DataService)0x0) ||
              (cVar1 = EC_ParseIDR(*(uchar **)(pAVar3 + 8),*(uint *)pAVar3), cVar1 != '\0')) {
        this[0x52] = (DataService)0x0;
        queueFrameBuf(this,pAVar3);
      }
      else {
        queueFreeBuf(this,pAVar3);
        ecLog(1,3,&DAT_003e7808,"[DataService]onRecv: drop a frame,len=%d",*(undefined4 *)pAVar3);
      }
      if (this[0x1d4] != (DataService)0x0) {
        return 0;
      }
      iVar2 = sendNext(this,0);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar4 = "[DataService]onRecv: failed to sendNext";
    }
    else {
      queueFreeBuf(this,pAVar3);
      pcVar4 = "[DataService]onRecv: failed to recvFrame";
    }
    ecLog(1,4,"ERROR",pcVar4);
  }
  return 0xfffffffd;
}


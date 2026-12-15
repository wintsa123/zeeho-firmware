// 功能：功能未能确认；可见对 ecLog、DataSocket::DataSocket 的调用。
// rea decompile_all
// name: CarbitECSDK::DataService::start
// address: 0x20aa20
// body: available
// range: 0x20aa20-0x20ac2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DataService::start() */

undefined8 __thiscall CarbitECSDK::DataService::start(DataService *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  DataSocket *this_00;
  undefined8 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  ecLog(1,1,"DEBUG","[DataService]start movie=%u, fps=%d",this[0x1d4],*(undefined4 *)(this + 0x48));
  if (*(long *)(this + 0x30) == 0) {
    this_00 = operator_new(0x58);
                    /* try { // try from 0020aa78 to 0020aa7b has its CatchHandler @ 0020ac30 */
    DataSocket::DataSocket
              (this_00,(string *)(this + 8),*(int *)(this + 0x28),*(void **)(this + 0x1c0));
    *(DataSocket **)(this + 0x30) = this_00;
    iVar1 = Socket::open((Socket *)this_00);
    if (iVar1 == 0) {
      uVar5 = *(undefined4 *)(*(long *)(this + 0x30) + 0x2c);
      if (*(long **)(this + 0x1c0) != (long *)0x0) {
        uVar2 = (**(code **)(**(long **)(this + 0x1c0) + 0x68))();
        if (uVar2 < 2) {
          uVar5 = 3;
        }
        *(uint *)(this + 0x1d0) = uVar2;
      }
      iVar1 = initializeQueue(this);
      if (iVar1 == 0) {
        iVar1 = initializeThread(this);
        if (iVar1 == 0) {
          iVar1 = 0;
          if (this[0x1d4] != (DataService)0x0) {
            uVar5 = 0xffffffff;
            iVar1 = getFreeBufSize(this);
          }
          iVar3 = (**(code **)(**(long **)(this + 0x30) + 0x20))
                            (*(long **)(this + 0x30),this + 0x38,1,uVar5);
          if (iVar3 == 0) {
            this[0x52] = (DataService)0x0;
            uVar4 = sendNext(this,iVar1);
            if ((int)uVar4 == 0) {
              return uVar4;
            }
            pcVar6 = "[DataService]start: {ip=%s, port=%d} failed to sendNext";
            uVar5 = *(undefined4 *)(this + 0x28);
            uVar4 = *(undefined8 *)(this + 8);
          }
          else {
            uVar5 = *(undefined4 *)(this + 0x28);
            uVar4 = *(undefined8 *)(this + 8);
            pcVar6 = "[DataService]start: {ip=%s, port=%d} failed to DataSocket.startSelect";
          }
        }
        else {
          pcVar6 = "[DataService]start: {ip=%s, port=%d} failed to initializeQueue";
          uVar5 = *(undefined4 *)(this + 0x28);
          uVar4 = *(undefined8 *)(this + 8);
        }
        ecLog(1,4,"ERROR",pcVar6,uVar4,uVar5);
      }
      else {
        ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to initializeQueue",
              *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28));
      }
    }
    else {
      ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to open DataSocket",
            *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28));
    }
    (**(code **)(*(long *)this + 0x18))(this);
    uVar4 = 0xfffffffd;
  }
  else {
    ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} already started",
          *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28));
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


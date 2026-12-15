// 功能：功能未能确认；可见对 ecLog、C2PSocket::C2PSocket 的调用。
// rea decompile_all
// name: CarbitECSDK::C2PService::start
// address: 0x21ee40
// body: available
// range: 0x21ee40-0x21f12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::start() */

int __thiscall CarbitECSDK::C2PService::start(C2PService *this)

{
  undefined4 uVar1;
  int iVar2;
  C2PSocket *this_00;
  char *pcVar3;
  char *pcVar4;
  
  ecLog(1,2,&DAT_003e7610,"[C2PService]start: begin");
  if (*(long *)(this + 0x30) == 0) {
    this_00 = operator_new(0x58);
                    /* try { // try from 0021ee90 to 0021ee93 has its CatchHandler @ 0021f12c */
    C2PSocket::C2PSocket(this_00,(string *)(this + 8),*(int *)(this + 0x28),*(void **)(this + 200));
    *(C2PSocket **)(this + 0x30) = this_00;
    iVar2 = Socket::open((Socket *)this_00);
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(*(long *)(this + 0x30) + 0x2c);
      *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = 0;
      iVar2 = (**(code **)(*(long *)this + 0x48))(this,0x10000,0x10001);
      if (iVar2 == 0) {
        iVar2 = sendReqEnableEnc(this);
        if (iVar2 == 0) {
          iVar2 = sendAuthReqClientInfo(this);
          if (iVar2 == 0) {
            iVar2 = sendExtraClientInfo(this);
            if (iVar2 == 0) {
              *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = uVar1;
              ecLog(1,1,"DEBUG","[C2PService]start: end");
              return 0;
            }
            pcVar4 = "C2PService";
            if (*(code **)(*(long *)this + 0x28) != getName) {
              pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
            }
            pcVar3 = "[%s]start: sendExtraClientInfo failed";
          }
          else {
            pcVar4 = "C2PService";
            if (*(code **)(*(long *)this + 0x28) != getName) {
              pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
            }
            pcVar3 = "[%s]start: sendClientInfo failed";
          }
        }
        else {
          pcVar4 = "C2PService";
          if (*(code **)(*(long *)this + 0x28) != getName) {
            pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
          }
          pcVar3 = "[%s]start: sendReqEnableEnc failed";
        }
      }
      else {
        pcVar4 = "C2PService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
        pcVar3 = "[%s]start: sendConnectType failed";
      }
      ecLog(1,4,"ERROR",pcVar3,pcVar4);
    }
    else {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      iVar2 = -5;
      ecLog(1,4,"ERROR","[%s]start: Socket open failed",pcVar4);
    }
    (**(code **)(*(long *)this + 0x18))(this);
    ecLog(1,2,&DAT_003e7610,"[C2PService]start: fail");
  }
  else {
    pcVar4 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    iVar2 = -1;
    ecLog(1,4,"ERROR","[%s]start: {ip:%s, port: %d} already started",pcVar4,
          *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28));
  }
  return iVar2;
}


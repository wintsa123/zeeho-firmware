// 功能：功能未能确认；可见对 ecLog、P2CSocket::P2CSocket 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::start
// address: 0x2318f0
// body: available
// range: 0x2318f0-0x231d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::start() */

undefined8 __thiscall CarbitECSDK::P2CService::start(P2CService *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  P2CSocket *this_00;
  thread *ptVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  P2CService *local_8;
  
  ecLog(1,2,&DAT_003e7610,"[P2CService]start: begin");
  if (*(long *)(this + 0x30) != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]start: {ip:%s, port: %d} already started",pcVar6,
          *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28));
    return 0xffffffff;
  }
  this_00 = operator_new(0x58);
                    /* try { // try from 00231940 to 00231943 has its CatchHandler @ 00231d08 */
  P2CSocket::P2CSocket(this_00,(string *)(this + 8),*(int *)(this + 0x28),*(void **)(this + 0x410));
  *(P2CSocket **)(this + 0x30) = this_00;
  iVar2 = Socket::open((Socket *)this_00);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(long *)this + 0x48))(this,0x20000,0x20001);
    if (iVar2 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar1 = ECContext::getPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((cVar1 == '\0') || (iVar2 = (**(code **)(*(long *)this + 0x20))(this), iVar2 == 0)) {
        if ((*(PXC **)(this + 0x410) == (PXC *)0x0) ||
           (uVar3 = PXC::getTransportType(*(PXC **)(this + 0x410)), 1 < uVar3)) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 4;
        }
        iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x20))
                          (*(long **)(this + 0x30),this + 0x38,1,uVar7);
        if (iVar2 == 0) {
          this[0x98] = (P2CService)0x1;
          local_8 = this;
          ptVar4 = operator_new(8);
                    /* try { // try from 00231b50 to 00231b53 has its CatchHandler @ 00231d20 */
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,ttsVRLoop,&local_8);
          *(thread **)(this + 0x70) = ptVar4;
          local_8 = this;
          ptVar4 = operator_new(8);
                    /* try { // try from 00231b74 to 00231b77 has its CatchHandler @ 00231d40 */
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,talkieLoop,&local_8);
          *(thread **)(this + 0x78) = ptVar4;
          local_8 = this;
          ptVar4 = operator_new(8);
                    /* try { // try from 00231b98 to 00231b9b has its CatchHandler @ 00231d3c */
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,musicLoop,&local_8);
          *(thread **)(this + 0x80) = ptVar4;
          local_8 = this;
          ptVar4 = operator_new(8);
                    /* try { // try from 00231bbc to 00231bbf has its CatchHandler @ 00231d38 */
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,hudLoop,&local_8);
          *(thread **)(this + 0x88) = ptVar4;
          local_8 = this;
          ptVar4 = operator_new(8);
                    /* try { // try from 00231be0 to 00231be3 has its CatchHandler @ 00231d34 */
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,touchLoop,&local_8);
          *(thread **)(this + 0x90) = ptVar4;
          if ((((*(long *)(this + 0x70) != 0) && (*(long *)(this + 0x78) != 0)) &&
              (*(long *)(this + 0x80) != 0)) && (*(long *)(this + 0x88) != 0)) {
            this[0x418] = (P2CService)0x0;
            this[0x419] = (P2CService)0x0;
            this[0x41a] = (P2CService)0x0;
            this[0x41b] = (P2CService)0x0;
            ecLog(1,1,"DEBUG","[P2CService]start: end");
            return 0;
          }
          uVar7 = 0xfffffffd;
          ecLog(1,4,"ERROR","[P2CService]start: failed to start audioLoop thread");
          goto LAB_002319b4;
        }
        pcVar6 = "P2CService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
        pcVar5 = "[%s]start: startSelect failed";
      }
      else {
        pcVar6 = "P2CService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
        pcVar5 = "[%s]start: connectTLS failed";
      }
    }
    else {
      pcVar6 = "P2CService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      pcVar5 = "[%s]start: sendConnectType failed";
    }
    uVar7 = 0xfffffffd;
    ecLog(1,4,"ERROR",pcVar5,pcVar6);
  }
  else {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    uVar7 = 0xfffffffb;
    ecLog(1,4,"ERROR","[%s]start: Socket open failed",pcVar6);
  }
LAB_002319b4:
  ecLog(1,2,&DAT_003e7610,"[P2CService]start: fail");
  (**(code **)(*(long *)this + 0x18))(this);
  return uVar7;
}


// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::P2CSocket::P2CSocket 的调用。
// rea decompile_all
// name: FUN_002318ec
// address: 0x2318ec
// body: available
// range: 0x2318ec-0x2318ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002318ec(P2CService *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  P2CSocket *this;
  thread *ptVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  P2CService *pPStack_8;
  
  ecLog(1,2,&DAT_003e7610,"[P2CService]start: begin");
  if (*(long *)(param_1 + 0x30) != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]start: {ip:%s, port: %d} already started",pcVar6,*(long *)(param_1 + 8),
          *(undefined4 *)(param_1 + 0x28));
    return 0xffffffff;
  }
  this = operator_new(0x58);
  CarbitECSDK::P2CSocket::P2CSocket
            (this,(string *)(param_1 + 8),*(int *)(param_1 + 0x28),*(void **)(param_1 + 0x410));
  *(P2CSocket **)(param_1 + 0x30) = this;
  iVar2 = CarbitECSDK::Socket::open((Socket *)this);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(long *)param_1 + 0x48))(param_1,0x20000,0x20001);
    if (iVar2 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar1 = CarbitECSDK::ECContext::getPhoneSupportEnc
                        (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((cVar1 == '\0') || (iVar2 = (**(code **)(*(long *)param_1 + 0x20))(param_1), iVar2 == 0))
      {
        if ((*(PXC **)(param_1 + 0x410) == (PXC *)0x0) ||
           (uVar3 = CarbitECSDK::PXC::getTransportType(*(PXC **)(param_1 + 0x410)), 1 < uVar3)) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 4;
        }
        iVar2 = (**(code **)(**(long **)(param_1 + 0x30) + 0x20))
                          (*(long **)(param_1 + 0x30),param_1 + 0x38,1,uVar7);
        if (iVar2 == 0) {
          param_1[0x98] = (P2CService)0x1;
          pPStack_8 = param_1;
          ptVar4 = operator_new(8);
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
                    (ptVar4,CarbitECSDK::P2CService::ttsVRLoop,&pPStack_8);
          *(thread **)(param_1 + 0x70) = ptVar4;
          pPStack_8 = param_1;
          ptVar4 = operator_new(8);
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
                    (ptVar4,CarbitECSDK::P2CService::talkieLoop,&pPStack_8);
          *(thread **)(param_1 + 0x78) = ptVar4;
          pPStack_8 = param_1;
          ptVar4 = operator_new(8);
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
                    (ptVar4,CarbitECSDK::P2CService::musicLoop,&pPStack_8);
          *(thread **)(param_1 + 0x80) = ptVar4;
          pPStack_8 = param_1;
          ptVar4 = operator_new(8);
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
                    (ptVar4,CarbitECSDK::P2CService::hudLoop,&pPStack_8);
          *(thread **)(param_1 + 0x88) = ptVar4;
          pPStack_8 = param_1;
          ptVar4 = operator_new(8);
          std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
                    (ptVar4,CarbitECSDK::P2CService::touchLoop,&pPStack_8);
          *(thread **)(param_1 + 0x90) = ptVar4;
          if ((((*(long *)(param_1 + 0x70) != 0) && (*(long *)(param_1 + 0x78) != 0)) &&
              (*(long *)(param_1 + 0x80) != 0)) && (*(long *)(param_1 + 0x88) != 0)) {
            param_1[0x418] = (P2CService)0x0;
            param_1[0x419] = (P2CService)0x0;
            param_1[0x41a] = (P2CService)0x0;
            param_1[0x41b] = (P2CService)0x0;
            ecLog(1,1,"DEBUG","[P2CService]start: end");
            return 0;
          }
          uVar7 = 0xfffffffd;
          ecLog(1,4,"ERROR","[P2CService]start: failed to start audioLoop thread");
          goto LAB_002319b4;
        }
        pcVar6 = "P2CService";
        if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
          pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
        }
        pcVar5 = "[%s]start: startSelect failed";
      }
      else {
        pcVar6 = "P2CService";
        if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
          pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
        }
        pcVar5 = "[%s]start: connectTLS failed";
      }
    }
    else {
      pcVar6 = "P2CService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
        pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      pcVar5 = "[%s]start: sendConnectType failed";
    }
    uVar7 = 0xfffffffd;
    ecLog(1,4,"ERROR",pcVar5,pcVar6);
  }
  else {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    uVar7 = 0xfffffffb;
    ecLog(1,4,"ERROR","[%s]start: Socket open failed",pcVar6);
  }
LAB_002319b4:
  ecLog(1,2,&DAT_003e7610,"[P2CService]start: fail");
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  return uVar7;
}


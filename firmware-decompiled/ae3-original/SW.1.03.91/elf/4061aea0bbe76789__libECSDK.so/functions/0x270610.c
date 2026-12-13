// 功能：功能未能确认；可见对 ECContext::getTransportLoop、ECContext::getMirrorLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::Socket::send
// address: 0x270610
// body: available
// range: 0x270610-0x270963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Socket::send(void const*, unsigned int, bool) */

int __thiscall CarbitECSDK::Socket::send(Socket *this,void *param_1,uint param_2,bool param_3)

{
  int __errnum;
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *local_20;
  
  uVar13 = 0;
  iVar12 = 0;
  local_20 = "Socket";
  while( true ) {
    while( true ) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar3 == '\0') {
        return iVar12;
      }
      if (this[0x41] == (Socket)0x0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        cVar3 = ECContext::getMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
        if (cVar3 == '\0') {
          return iVar12;
        }
      }
      if (param_2 == 0) {
        return iVar12;
      }
      uVar4 = ::send(*(int *)(this + 0x30),(void *)((long)param_1 + (long)iVar12),(ulong)param_2,0);
      piVar5 = __errno_location();
      iVar11 = (int)uVar4;
      if (iVar11 < 1) break;
      iVar12 = iVar12 + iVar11;
      param_2 = param_2 - iVar11;
      if (!param_3) {
        return iVar11;
      }
      uVar13 = 0;
    }
    __errnum = *piVar5;
    pcVar8 = *(code **)(*(long *)this + 0x48);
    if (iVar11 == 0) break;
    if (__errnum == 4) {
      pcVar7 = local_20;
      if (pcVar8 != getName) {
        pcVar7 = (char *)(*pcVar8)(this);
      }
      ecLog(1,3,&DAT_003e7808,"[%s]send: socket(%s:%d) interrupted",pcVar7,*(undefined8 *)(this + 8)
            ,*(undefined4 *)(this + 0x28));
    }
    else {
      if (__errnum != 0xb) {
        pcVar7 = "Socket";
        if (pcVar8 != getName) {
          pcVar7 = (char *)(*pcVar8)(this);
        }
        uVar1 = *(undefined4 *)(this + 0x28);
        uVar2 = *(undefined4 *)(this + 0x30);
        uVar10 = *(undefined8 *)(this + 8);
        pcVar6 = strerror(__errnum);
        pcVar9 = "[%s]send: socket(%s:%d) failed to read mSock=%d, errno=%d, %s";
        goto LAB_0027089c;
      }
      uVar13 = uVar13 + 1;
      pcVar7 = local_20;
      if (pcVar8 != getName) {
        pcVar7 = (char *)(*pcVar8)(this);
      }
      uVar1 = *(undefined4 *)(this + 0x28);
      uVar10 = *(undefined8 *)(this + 8);
      pcVar6 = strerror(0xb);
      ecLog(1,3,&DAT_003e7808,"[%s]send: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
            pcVar7,uVar10,uVar1,uVar4 & 0xffffffff,uVar13,0xb,pcVar6);
      if (*(uint *)(this + 0x2c) < uVar13) {
        if (*(code **)(*(long *)this + 0x40) != onDisconnect) {
          (**(code **)(*(long *)this + 0x40))(this,0xb);
        }
        return iVar12;
      }
    }
  }
  pcVar7 = "Socket";
  if (pcVar8 != getName) {
    pcVar7 = (char *)(*pcVar8)(this);
  }
  uVar1 = *(undefined4 *)(this + 0x28);
  uVar2 = *(undefined4 *)(this + 0x30);
  uVar10 = *(undefined8 *)(this + 8);
  pcVar6 = strerror(__errnum);
  pcVar9 = "[%s]send: socket(%s:%d) closed, mSock=%d, errno=%d, %s";
LAB_0027089c:
  ecLog(1,4,"ERROR",pcVar9,pcVar7,uVar10,uVar1,uVar2,__errnum,pcVar6);
  if (*(code **)(*(long *)this + 0x40) == onDisconnect) {
    return iVar11;
  }
  (**(code **)(*(long *)this + 0x40))(this,0xffffffff);
  return iVar11;
}


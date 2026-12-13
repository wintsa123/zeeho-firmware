// 功能：功能未能确认；可见对 ECContext::getTransportLoop、ECContext::getMirrorLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::Socket::recv
// address: 0x2701d0
// body: available
// range: 0x2701d0-0x27060b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Socket::recv(void*, unsigned int, bool) */

int __thiscall CarbitECSDK::Socket::recv(Socket *this,void *param_1,uint param_2,bool param_3)

{
  int __errnum;
  undefined4 uVar1;
  char cVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulong in_stack_ffffffffffffff48;
  undefined4 uVar13;
  char *local_10;
  
  iVar11 = 0;
  local_10 = "Socket";
  uVar12 = 0;
LAB_00270234:
  do {
    while( true ) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar2 == '\0') {
        return iVar11;
      }
      if (this[0x41] == (Socket)0x0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        cVar2 = ECContext::getMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
        if (cVar2 == '\0') {
          return iVar11;
        }
      }
      if (param_2 == 0) {
        return iVar11;
      }
      uVar3 = ::recv(*(int *)(this + 0x30),(void *)((long)param_1 + (long)iVar11),(ulong)param_2,0);
      piVar4 = __errno_location();
      uVar13 = (undefined4)(in_stack_ffffffffffffff48 >> 0x20);
      iVar10 = (int)uVar3;
      if (iVar10 < 1) break;
      iVar11 = iVar11 + iVar10;
      param_2 = param_2 - iVar10;
      if (!param_3) {
        return iVar10;
      }
      uVar12 = 0;
    }
    __errnum = *piVar4;
    pcVar7 = *(code **)(*(long *)this + 0x48);
    if (iVar10 == 0) {
      pcVar6 = "Socket";
      if (pcVar7 != getName) {
        pcVar6 = (char *)(*pcVar7)(this);
      }
      uVar13 = *(undefined4 *)(this + 0x28);
      uVar1 = *(undefined4 *)(this + 0x30);
      uVar9 = *(undefined8 *)(this + 8);
      pcVar5 = strerror(__errnum);
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) closed, mSock=%d, errno=%d, %s",pcVar6,uVar9,uVar13
            ,uVar1,__errnum,pcVar5);
LAB_00270538:
      if (*(code **)(*(long *)this + 0x40) == onDisconnect) {
        return iVar10;
      }
      (**(code **)(*(long *)this + 0x40))(this,0xffffffff);
      return iVar10;
    }
    if (__errnum == 0) {
      iVar8 = 0;
      pcVar6 = local_10;
      if (pcVar7 != getName) {
        pcVar6 = (char *)(*pcVar7)(this);
        iVar8 = *piVar4;
      }
      uVar13 = *(undefined4 *)(this + 0x28);
      uVar1 = *(undefined4 *)(this + 0x30);
      uVar9 = *(undefined8 *)(this + 8);
      pcVar5 = strerror(0);
      in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) no error to read mSock=%d, n=%d, errno=%d, %d, %s "
            ,pcVar6,uVar9,uVar13,uVar1,iVar10,in_stack_ffffffffffffff48,iVar8,pcVar5);
      uVar13 = (undefined4)(in_stack_ffffffffffffff48 >> 0x20);
      pcVar7 = *(code **)(*(long *)this + 0x48);
    }
    else {
      if (__errnum == 4) {
        pcVar6 = local_10;
        if (pcVar7 != getName) {
          pcVar6 = (char *)(*pcVar7)(this);
        }
        ecLog(1,3,&DAT_003e7808,"[%s]recv: socket(%s:%d) interrupted, n=%d",pcVar6,
              *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28),uVar3 & 0xffffffff);
        goto LAB_00270234;
      }
      if (__errnum != 0xb) {
        pcVar6 = "Socket";
        if (pcVar7 != getName) {
          pcVar6 = (char *)(*pcVar7)(this);
        }
        uVar13 = *(undefined4 *)(this + 0x28);
        uVar1 = *(undefined4 *)(this + 0x30);
        uVar9 = *(undefined8 *)(this + 8);
        pcVar5 = strerror(__errnum);
        ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) failed to read mSock=%d, n=%d, errno=%d, %s",
              pcVar6,uVar9,uVar13,uVar1,iVar10,__errnum,pcVar5);
        goto LAB_00270538;
      }
    }
    pcVar6 = local_10;
    if (pcVar7 != getName) {
      pcVar6 = (char *)(*pcVar7)(this);
    }
    uVar12 = uVar12 + 1;
    uVar1 = *(undefined4 *)(this + 0x28);
    uVar9 = *(undefined8 *)(this + 8);
    pcVar5 = strerror(__errnum);
    in_stack_ffffffffffffff48 = CONCAT44(uVar13,__errnum);
    ecLog(1,3,&DAT_003e7808,"[%s]recv: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
          pcVar6,uVar9,uVar1,uVar3 & 0xffffffff,uVar12,in_stack_ffffffffffffff48,pcVar5);
    if (*(uint *)(this + 0x2c) < uVar12) {
      if (__errnum == 0) {
        __errnum = -1;
      }
      if (*(code **)(*(long *)this + 0x40) != onDisconnect) {
        (**(code **)(*(long *)this + 0x40))(this,__errnum);
      }
      return iVar11;
    }
  } while( true );
}


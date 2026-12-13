// 功能：功能未能确认；可见对 ecLog、select 的调用。
// rea decompile_all
// name: CarbitECSDK::WifiManager::selectLoop
// address: 0x27ad10
// body: available
// range: 0x27ad10-0x27b0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::WifiManager::selectLoop(void*) */

void CarbitECSDK::WifiManager::selectLoop(void *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int __errnum;
  DeviceManager *pDVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  int *piVar10;
  undefined8 uVar11;
  socklen_t local_a8 [2];
  timeval local_a0;
  undefined1 auStack_90 [16];
  fd_set local_80;
  
  piVar1 = (int *)((long)param_1 + 4);
  ecLog(1,2,&DAT_003e7610,"[WifiManager]selectLoop: begin");
  local_a8[0] = 0x10;
LAB_0027ad74:
  do {
    while( true ) {
      if (*(char *)((long)param_1 + 8) != '\0') goto LAB_0027afac;
      lVar8 = 0;
      do {
        local_80.fds_bits[lVar8] = 0;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      uVar4 = *(uint *)param_1;
      uVar5 = *(uint *)((long)param_1 + 4);
      uVar3 = uVar4 + 0x3f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      uVar2 = uVar4 & 0x3f;
      if (-1 < (int)-uVar4) {
        uVar2 = -(-uVar4 & 0x3f);
      }
      local_80.fds_bits[(int)uVar3 >> 6] =
           1L << ((ulong)uVar2 & 0x3f) | local_80.fds_bits[(int)uVar3 >> 6];
      if (0 < (int)uVar5) {
        local_80.fds_bits[(int)uVar5 >> 6] =
             1L << (uVar5 & 0x3f) | local_80.fds_bits[(int)uVar5 >> 6];
      }
      if ((int)uVar5 < (int)uVar4) {
        uVar5 = uVar4;
      }
      local_a0.tv_sec = 0;
      local_a0.tv_usec = 200000;
      iVar7 = select(uVar5 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_a0);
      if (-1 < iVar7) break;
      piVar10 = __errno_location();
      __errnum = *piVar10;
      if (__errnum != 4 && __errnum != 0xb) {
        pcVar9 = strerror(__errnum);
        ecLog(1,3,&DAT_003e7808,"[WifiService]selectLoop: select error, n=%d, %s",iVar7,pcVar9);
        *(char *)((long)param_1 + 8) = '\x01';
LAB_0027afac:
        closeSocket(param_1,piVar1);
        closeSocket(param_1,param_1);
        ecLog(1,2,&DAT_003e7610,"[WifiManager]selectLoop: end");
        return;
      }
    }
  } while (iVar7 == 0);
  uVar4 = *(uint *)param_1;
  uVar3 = uVar4 + 0x3f;
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  uVar5 = uVar4 & 0x3f;
  if (-1 < (int)-uVar4) {
    uVar5 = -(-uVar4 & 0x3f);
  }
  if ((1L << ((ulong)uVar5 & 0x3f) & local_80.fds_bits[(int)uVar3 >> 6]) != 0) {
    local_a8[1] = 1;
    closeSocket(param_1,piVar1);
    iVar7 = accept(*(int *)param_1,(sockaddr *)auStack_90,local_a8);
    *(int *)((long)param_1 + 4) = iVar7;
    if (iVar7 < 0) {
      ecLog(1,2,&DAT_003e7610,"[WifiService]selectLoop:accept err=%d socket",iVar7);
      goto LAB_0027ad74;
    }
    setsockopt(iVar7,6,1,local_a8 + 1,4);
    pcVar9 = inet_ntoa((in_addr)auStack_90._4_4_);
    ecLog(1,2,&DAT_003e7610,"[WifiService]selectLoop:new connection,ip=%s",pcVar9);
  }
  uVar4 = *(uint *)((long)param_1 + 4);
  uVar3 = uVar4 + 0x3f;
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  uVar5 = uVar4 & 0x3f;
  if (-1 < (int)-uVar4) {
    uVar5 = -(-uVar4 & 0x3f);
  }
  if ((1L << ((ulong)uVar5 & 0x3f) & local_80.fds_bits[(int)uVar3 >> 6]) != 0) {
    iVar7 = readPhoneType(param_1,uVar4);
    if (iVar7 == -2) {
      sendPhoneRly(param_1,*(int *)((long)param_1 + 4),false);
    }
    else if (iVar7 == 0) {
      iVar7 = std::__cxx11::string::compare((string *)((long)param_1 + 0x10),"IOS");
      if (iVar7 == 0) {
LAB_0027aec8:
        uVar11 = 6;
      }
      else {
        uVar11 = 2;
        iVar7 = std::__cxx11::string::compare((string *)((long)param_1 + 0x10),"iOS");
        if (iVar7 == 0) goto LAB_0027aec8;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      pDVar6 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      pcVar9 = inet_ntoa((in_addr)auStack_90._4_4_);
      iVar7 = DeviceManager::addWifiDevice(pDVar6,uVar11,pcVar9);
      sendPhoneRly(param_1,*(int *)((long)param_1 + 4),iVar7 == 0);
    }
    uVar4 = *(uint *)((long)param_1 + 4);
    uVar3 = uVar4 + 0x3f;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    uVar5 = uVar4 & 0x3f;
    if (-1 < (int)-uVar4) {
      uVar5 = -(-uVar4 & 0x3f);
    }
    local_80.fds_bits[(int)uVar3 >> 6] =
         local_80.fds_bits[(int)uVar3 >> 6] & (1L << ((ulong)uVar5 & 0x3f) ^ 0xffffffffffffffffU);
    closeSocket(param_1,piVar1);
  }
  goto LAB_0027ad74;
}


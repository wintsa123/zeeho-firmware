// 功能：功能未能确认；可见对 ECContext::getTransportLoop、ECContext::getMirrorLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::Socket::selectLoop
// address: 0x270968
// body: available
// range: 0x270968-0x270dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Socket::selectLoop(void*) */

void CarbitECSDK::Socket::selectLoop(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int __errnum;
  ulong uVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  int *piVar11;
  ulong uVar12;
  code *pcVar13;
  uint uVar14;
  timeval local_190;
  fd_set local_180;
  fd_set local_100;
  fd_set local_80;
  
  uVar5 = *(uint *)((long)param_1 + 0x2c);
LAB_002709ac:
  uVar14 = 0;
  do {
    if (*(char *)((long)param_1 + 0x40) == '\0') {
LAB_00270ba8:
      pcVar13 = *(code **)(*(long *)param_1 + 0x48);
      goto joined_r0x00270d68;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar7 == '\0') goto LAB_00270ba8;
    if (*(char *)((long)param_1 + 0x41) == '\0') {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar7 = ECContext::getMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar7 == '\0') goto LAB_00270ba8;
    }
    lVar9 = 0;
    do {
      local_180.fds_bits[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    lVar9 = 0;
    do {
      local_100.fds_bits[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    lVar9 = 0;
    do {
      local_80.fds_bits[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    uVar3 = *(uint *)((long)param_1 + 0x30);
    uVar4 = *(uint *)((long)param_1 + 0x34);
    if ((uVar4 & 1) != 0) {
      uVar2 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      uVar1 = uVar3 & 0x3f;
      if (-1 < (int)-uVar3) {
        uVar1 = -(-uVar3 & 0x3f);
      }
      local_180.fds_bits[(int)uVar2 >> 6] =
           1L << ((ulong)uVar1 & 0x3f) | local_180.fds_bits[(int)uVar2 >> 6];
    }
    if ((uVar4 >> 1 & 1) != 0) {
      uVar2 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      uVar1 = uVar3 & 0x3f;
      if (-1 < (int)-uVar3) {
        uVar1 = -(-uVar3 & 0x3f);
      }
      local_100.fds_bits[(int)uVar2 >> 6] =
           1L << ((ulong)uVar1 & 0x3f) | local_100.fds_bits[(int)uVar2 >> 6];
    }
    if ((uVar4 >> 2 & 1) != 0) {
      uVar4 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3;
      }
      uVar2 = uVar3 & 0x3f;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0x3f);
      }
      local_80.fds_bits[(int)uVar4 >> 6] =
           1L << ((ulong)uVar2 & 0x3f) | local_80.fds_bits[(int)uVar4 >> 6];
    }
    local_190.tv_sec = 1;
    local_190.tv_usec = 0;
    iVar8 = select(uVar3 + 1,&local_180,&local_100,&local_80,&local_190);
    if (0 < iVar8) {
      uVar3 = *(uint *)((long)param_1 + 0x30);
      uVar14 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar14 = uVar3;
      }
      uVar4 = uVar3 & 0x3f;
      if (-1 < (int)-uVar3) {
        uVar4 = -(-uVar3 & 0x3f);
      }
      lVar9 = (long)((int)uVar14 >> 6);
      uVar12 = 1L << ((ulong)uVar4 & 0x3f);
      if ((uVar12 & local_180.fds_bits[lVar9]) == 0) {
        uVar6 = uVar12 & local_100.fds_bits[lVar9];
      }
      else {
        iVar8 = (**(code **)**(undefined8 **)((long)param_1 + 0x48))
                          (*(undefined8 **)((long)param_1 + 0x48));
        if (iVar8 != 0) goto LAB_00270ba8;
        uVar3 = *(uint *)((long)param_1 + 0x30);
        uVar14 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar14 = uVar3;
        }
        uVar4 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar4 = -(-uVar3 & 0x3f);
        }
        lVar9 = (long)((int)uVar14 >> 6);
        uVar12 = 1L << ((ulong)uVar4 & 0x3f);
        uVar6 = uVar12 & local_100.fds_bits[lVar9];
      }
      if (uVar6 != 0) {
        iVar8 = (**(code **)(**(long **)((long)param_1 + 0x48) + 8))
                          (*(long **)((long)param_1 + 0x48));
        if (iVar8 != 0) goto LAB_00270ba8;
        uVar3 = *(uint *)((long)param_1 + 0x30);
        uVar14 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar14 = uVar3;
        }
        uVar4 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar4 = -(-uVar3 & 0x3f);
        }
        lVar9 = (long)((int)uVar14 >> 6);
        uVar12 = 1L << ((ulong)uVar4 & 0x3f);
      }
      if ((uVar12 & local_80.fds_bits[lVar9]) == 0) goto LAB_002709ac;
      (**(code **)(**(long **)((long)param_1 + 0x48) + 0x10))(*(long **)((long)param_1 + 0x48));
      lVar9 = *(long *)param_1;
      goto LAB_00270d54;
    }
    if (iVar8 != 0) break;
    uVar14 = uVar14 + 1;
    if (uVar5 < uVar14) {
      pcVar10 = "Socket";
      if (*(code **)(*(long *)param_1 + 0x48) != getName) {
        pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x48))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]selectLoop: over tryCount times, tryCount=%d",pcVar10,uVar14);
      piVar11 = __errno_location();
      lVar9 = *(long *)param_1;
      if (*(code **)(lVar9 + 0x40) != onDisconnect) {
        (**(code **)(lVar9 + 0x40))(param_1,*piVar11);
        lVar9 = *(long *)param_1;
      }
      goto LAB_00270d54;
    }
  } while( true );
  piVar11 = __errno_location();
  __errnum = *piVar11;
  if (__errnum != 4 && __errnum != 0xb) {
    pcVar10 = strerror(__errnum);
    ecLog(1,4,"ERROR","[Socket]getLoop: select error, n=%d, %s",iVar8,pcVar10);
    lVar9 = *(long *)param_1;
    if (*(code **)(lVar9 + 0x40) != onDisconnect) {
      (**(code **)(lVar9 + 0x40))(param_1,*piVar11);
      lVar9 = *(long *)param_1;
    }
LAB_00270d54:
    pcVar13 = *(code **)(lVar9 + 0x48);
joined_r0x00270d68:
    pcVar10 = "Socket";
    if (pcVar13 != getName) {
      pcVar10 = (char *)(*pcVar13)(param_1);
    }
    ecLog(1,2,&DAT_003e7610,"[%s]selectLoop: end",pcVar10);
    return;
  }
  goto LAB_002709ac;
}


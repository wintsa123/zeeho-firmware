// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: CarbitECSDK::Socket::open
// address: 0x26fc88
// body: available
// range: 0x26fc88-0x2701cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Socket::open() */

undefined4 __thiscall CarbitECSDK::Socket::open(Socket *this)

{
  Socket *pSVar1;
  Socket SVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint __fd;
  in_addr_t iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  code *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  int local_bc;
  undefined8 local_b8;
  sockaddr local_b0;
  timeval local_a0;
  socklen_t local_90 [4];
  fd_set local_80;
  
  __fd = socket(2,1,0);
  if ((int)__fd < 0) {
    pcVar12 = "Socket";
    if (*(code **)(*(long *)this + 0x48) != getName) {
      pcVar12 = (char *)(**(code **)(*(long *)this + 0x48))(this);
    }
    piVar8 = __errno_location();
    uVar13 = *(undefined8 *)(this + 8);
    uVar3 = *(undefined4 *)(this + 0x28);
    pcVar9 = strerror(*piVar8);
    ecLog(1,4,"ERROR","[%s]open: failed to create socket for {ip=%s, port=%d}, %s",pcVar12,uVar13,
          uVar3,pcVar9);
    return 0xfffffffd;
  }
  local_b0.sa_data[0] = '\0';
  local_b0.sa_data[1] = '\0';
  local_b0.sa_data[2] = '\0';
  local_b0.sa_data[3] = '\0';
  local_b0.sa_data[4] = '\0';
  local_b0.sa_data[5] = '\0';
  local_b0.sa_data[6] = '\0';
  local_b0.sa_data[7] = '\0';
  local_b0.sa_data[8] = '\0';
  local_b0.sa_data[9] = '\0';
  local_b0.sa_data[10] = '\0';
  local_b0.sa_data[0xb] = '\0';
  local_b0.sa_data[0xc] = '\0';
  local_b0.sa_data[0xd] = '\0';
  local_b0.sa_family = 2;
  iVar5 = inet_addr(*(char **)(this + 8));
  local_b0.sa_data[2] = (char)iVar5;
  local_b0.sa_data[3] = (char)(iVar5 >> 8);
  local_b0.sa_data[4] = (char)(iVar5 >> 0x10);
  local_b0.sa_data[5] = (char)(iVar5 >> 0x18);
  uVar4 = (ushort)(*(uint *)(this + 0x28) >> 8) & 0xff |
          (ushort)((*(uint *)(this + 0x28) & 0xff00ff) << 8);
  local_b0.sa_data[0] = (char)uVar4;
  local_b0.sa_data[1] = (char)(uVar4 >> 8);
  fcntl(__fd,2,1);
  local_b8 = 1;
  iVar6 = ioctl(__fd,0x5421,&local_b8);
  if (iVar6 < 0) {
    ::close(__fd);
    pcVar12 = "Socket";
    if (*(code **)(*(long *)this + 0x48) != getName) {
      pcVar12 = (char *)(**(code **)(*(long *)this + 0x48))(this);
    }
    ecLog(1,4,"ERROR","[%s]ioctl: failed to ioctl %s:%d",pcVar12,*(undefined8 *)(this + 8),
          *(undefined4 *)(this + 0x28));
    return 0xfffffffd;
  }
  iVar6 = connect(__fd,&local_b0,0x10);
  if (iVar6 < 0) {
    piVar8 = __errno_location();
    if (*piVar8 == 0x73) {
      local_a0.tv_sec = 1;
      local_a0.tv_usec = 0;
      local_90[0] = 4;
      lVar7 = 0;
      do {
        local_80.fds_bits[lVar7] = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x10);
      local_80.fds_bits[(int)__fd >> 6] = 1L << (__fd & 0x3f) | local_80.fds_bits[(int)__fd >> 6];
      iVar6 = select(__fd + 1,(fd_set *)0x0,&local_80,(fd_set *)0x0,&local_a0);
      if (0 < iVar6) {
        getsockopt(__fd,1,4,&local_bc,local_90);
        local_b8 = 0;
        iVar6 = ioctl(__fd,0x5421,&local_b8);
        if (iVar6 < 0 || local_bc != 0) goto LAB_0026fe80;
        goto LAB_0026fd4c;
      }
    }
    local_b8 = 0;
    ioctl(__fd,0x5421,&local_b8);
LAB_0026fe80:
    pcVar12 = "Socket";
    if (*(code **)(*(long *)this + 0x48) != getName) {
      pcVar12 = (char *)(**(code **)(*(long *)this + 0x48))(this);
    }
    uVar13 = *(undefined8 *)(this + 8);
    uVar3 = *(undefined4 *)(this + 0x28);
    pcVar9 = strerror(*piVar8);
    ecLog(1,4,"ERROR","[%s]open: failed to connect %s:%d, %s",pcVar12,uVar13,uVar3,pcVar9);
    ::close(__fd);
    return 0xfffffffd;
  }
  local_b8 = 0;
  iVar6 = ioctl(__fd,0x5421,&local_b8);
  if (iVar6 < 0) {
    piVar8 = __errno_location();
    goto LAB_0026fe80;
  }
LAB_0026fd4c:
  local_bc = 1;
  iVar6 = setsockopt(__fd,6,1,&local_bc,4);
  if (iVar6 != 0) {
    pcVar12 = "Socket";
    if (*(code **)(*(long *)this + 0x48) != getName) {
      pcVar12 = (char *)(**(code **)(*(long *)this + 0x48))(this);
    }
    piVar8 = __errno_location();
    pcVar9 = strerror(*piVar8);
    pcVar11 = "[%s]open: failed to setsockopt TCP_NODELAY, %s";
LAB_00270044:
    ecLog(1,4,"ERROR",pcVar11,pcVar12,pcVar9);
    return 0xfffffffd;
  }
  local_90[0] = 1;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  iVar6 = setsockopt(__fd,1,0x15,local_90,0x10);
  if ((iVar6 != 0) || (iVar6 = setsockopt(__fd,1,0x14,local_90,0x10), iVar6 != 0)) {
    pcVar12 = "Socket";
    if (*(code **)(*(long *)this + 0x48) != getName) {
      pcVar12 = (char *)(**(code **)(*(long *)this + 0x48))(this);
    }
    piVar8 = __errno_location();
    pcVar9 = strerror(*piVar8);
    pcVar11 = "[%s]open: failed to setsockopt SO_SNDTIMEO, %s";
    goto LAB_00270044;
  }
  *(uint *)(this + 0x30) = __fd;
  pSVar1 = this + 0x41;
  *pSVar1 = (Socket)0x1;
  lVar7 = *(long *)this;
  pcVar10 = *(code **)(lVar7 + 0x48);
  if (pcVar10 == getName) {
LAB_0026fddc:
    if (pcVar10 == getName) goto LAB_0026fde8;
    pcVar12 = (char *)(*pcVar10)(this);
    iVar6 = strcmp(pcVar12,"CtrlSocket");
    if (iVar6 != 0) {
      lVar7 = *(long *)this;
      goto LAB_0026fde8;
    }
  }
  else {
    pcVar12 = (char *)(*pcVar10)(this);
    iVar6 = strcmp(pcVar12,"DataSocket");
    if (iVar6 != 0) {
      lVar7 = *(long *)this;
      pcVar10 = *(code **)(lVar7 + 0x48);
      goto LAB_0026fddc;
    }
  }
  *pSVar1 = (Socket)0x0;
  lVar7 = *(long *)this;
LAB_0026fde8:
  SVar2 = *pSVar1;
  pcVar12 = "Socket";
  if (*(code **)(lVar7 + 0x48) != getName) {
    pcVar12 = (char *)(**(code **)(lVar7 + 0x48))(this);
  }
  ecLog(1,1,"DEBUG","[%s]open: {ip=%s, port=%d} mSock=%d, mMirrorFlag=%d",pcVar12,
        *(undefined8 *)(this + 8),*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x30),
        SVar2 != (Socket)0x0);
  return 0;
}


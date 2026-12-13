// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_002b7c04
// address: 0x2b7c04
// body: available
// range: 0x2b7c04-0x2b7c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b7c04(long param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  in_addr_t iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  int iStack_bc;
  undefined8 uStack_b8;
  sockaddr sStack_b0;
  timeval tStack_a0;
  socklen_t asStack_90 [4];
  fd_set fStack_80;
  
  if (*(char *)(param_1 + 0x8a) != '\0') {
    iVar5 = socket(2,2,0);
    if (iVar5 < 0) {
      uVar8 = (**(code **)(param_1 + 0x38))();
      piVar10 = __errno_location();
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      pcVar7 = strerror(*piVar10);
      ecLog(1,4,"ERROR","[%s]open: failed to create socket for {ip=%s, port=%d}, %s",uVar8,
            param_1 + 0x50,uVar1,pcVar7);
      return 0xfffffffd;
    }
    uVar3 = (int)param_1 + 0x50;
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    fStack_80.fds_bits[0]._4_4_ = uVar3 >> 0x10 | uVar3 << 0x10;
    asStack_90[0] = 0x40000;
    if (*(char *)(param_1 + 0x8b) != '\0') {
      fStack_80.fds_bits[0]._4_4_ = 0;
    }
    fStack_80.fds_bits[0]._2_2_ =
         (ushort)(*(uint *)(param_1 + 0x70) >> 8) & 0xff |
         (ushort)((*(uint *)(param_1 + 0x70) & 0xff00ff) << 8);
    fStack_80.fds_bits[0]._0_2_ = 2;
    fStack_80.fds_bits[1] = 0;
    iVar6 = setsockopt(iVar5,1,8,asStack_90,4);
    if (iVar6 != 0) {
      uVar8 = (**(code **)(param_1 + 0x38))();
      piVar10 = __errno_location();
      pcVar7 = strerror(*piVar10);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_RCVBUF, %s",uVar8,pcVar7);
      return 0xfffffffd;
    }
    iVar6 = setsockopt(iVar5,1,7,asStack_90,4);
    if (iVar6 != 0) {
      uVar8 = (**(code **)(param_1 + 0x38))();
      piVar10 = __errno_location();
      pcVar7 = strerror(*piVar10);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_SNDBUF, %s",uVar8,pcVar7);
      return 0xfffffffd;
    }
    iVar6 = setsockopt(iVar5,1,0xf,asStack_90,4);
    if (iVar6 != 0) {
      uVar8 = (**(code **)(param_1 + 0x38))();
      piVar10 = __errno_location();
      pcVar7 = strerror(*piVar10);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_REUSEPORT, %s",uVar8,pcVar7);
      return 0xfffffffd;
    }
    uVar3 = fcntl(iVar5,3,0);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    iVar6 = fcntl(iVar5,4,(ulong)(uVar3 | 0x800));
    if (iVar6 < 0) {
      uVar8 = (**(code **)(param_1 + 0x38))();
      piVar10 = __errno_location();
      pcVar7 = strerror(*piVar10);
      ecLog(1,4,"ERROR","[%s]open: failed to fcntl O_NONBLOCK, %s",uVar8,pcVar7);
      return 0xfffffffd;
    }
    if (*(char *)(param_1 + 0x8b) == '\0') {
      iVar6 = connect(iVar5,(sockaddr *)&fStack_80,0x10);
      if (iVar6 < 0) {
        uVar8 = (**(code **)(param_1 + 0x38))();
        piVar10 = __errno_location();
        pcVar7 = strerror(*piVar10);
        ecLog(1,4,"ERROR","[%s]connect: failed to connect, %s",uVar8,pcVar7);
        return 0xfffffffd;
      }
    }
    else {
      iVar6 = bind(iVar5,(sockaddr *)&fStack_80,0x10);
      if (iVar6 < 0) {
        uVar8 = (**(code **)(param_1 + 0x38))();
        piVar10 = __errno_location();
        pcVar7 = strerror(*piVar10);
        ecLog(1,4,"ERROR","[%s]bind: failed to bind, %s",uVar8,pcVar7);
        return 0xfffffffd;
      }
    }
    *(int *)(param_1 + 0x78) = iVar5;
    goto LAB_002b7d50;
  }
  pcVar7 = (char *)(param_1 + 0x50);
  uVar3 = socket(2,1,0);
  if ((int)uVar3 < 0) {
    uVar8 = (**(code **)(param_1 + 0x38))();
    piVar10 = __errno_location();
    uVar1 = *(undefined4 *)(param_1 + 0x70);
    pcVar11 = strerror(*piVar10);
    ecLog(1,4,"ERROR","[%s]open: failed to create socket for {ip=%s, port=%d}, %s",uVar8,pcVar7,
          uVar1,pcVar11);
    return 0xfffffffd;
  }
  sStack_b0.sa_data[0] = '\0';
  sStack_b0.sa_data[1] = '\0';
  sStack_b0.sa_data[2] = '\0';
  sStack_b0.sa_data[3] = '\0';
  sStack_b0.sa_data[4] = '\0';
  sStack_b0.sa_data[5] = '\0';
  sStack_b0.sa_data[6] = '\0';
  sStack_b0.sa_data[7] = '\0';
  sStack_b0.sa_family = 2;
  sStack_b0.sa_data[8] = '\0';
  sStack_b0.sa_data[9] = '\0';
  sStack_b0.sa_data[10] = '\0';
  sStack_b0.sa_data[0xb] = '\0';
  sStack_b0.sa_data[0xc] = '\0';
  sStack_b0.sa_data[0xd] = '\0';
  iVar4 = inet_addr(pcVar7);
  uStack_b8 = 1;
  sStack_b0.sa_data[2] = (char)iVar4;
  sStack_b0.sa_data[3] = (char)(iVar4 >> 8);
  sStack_b0.sa_data[4] = (char)(iVar4 >> 0x10);
  sStack_b0.sa_data[5] = (char)(iVar4 >> 0x18);
  uVar2 = (ushort)(*(uint *)(param_1 + 0x70) >> 8) & 0xff |
          (ushort)((*(uint *)(param_1 + 0x70) & 0xff00ff) << 8);
  sStack_b0.sa_data[0] = (char)uVar2;
  sStack_b0.sa_data[1] = (char)(uVar2 >> 8);
  iVar5 = ioctl(uVar3,0x5421,&uStack_b8);
  if (iVar5 < 0) {
    close(uVar3);
    uVar8 = (**(code **)(param_1 + 0x38))();
    ecLog(1,4,"ERROR","[%s]ioctl: failed to ioctl %s:%d",uVar8,pcVar7,
          *(undefined4 *)(param_1 + 0x70));
    return 0xfffffffd;
  }
  iVar5 = connect(uVar3,&sStack_b0,0x10);
  if (iVar5 < 0) {
    piVar10 = __errno_location();
    if (*piVar10 == 0x73) {
      tStack_a0.tv_sec = 1;
      tStack_a0.tv_usec = 0;
      asStack_90[0] = 4;
      lVar9 = 0;
      do {
        fStack_80.fds_bits[lVar9] = 0;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x10);
      fStack_80.fds_bits[(int)uVar3 >> 6] =
           1L << (uVar3 & 0x3f) | fStack_80.fds_bits[(int)uVar3 >> 6];
      iVar5 = select(uVar3 + 1,(fd_set *)0x0,&fStack_80,(fd_set *)0x0,&tStack_a0);
      if (0 < iVar5) {
        getsockopt(uVar3,1,4,&iStack_bc,asStack_90);
        uStack_b8 = 0;
        iVar5 = ioctl(uVar3,0x5421,&uStack_b8);
        if (iVar5 < 0 || iStack_bc != 0) goto LAB_002b7fd0;
        goto LAB_002b7cc8;
      }
    }
    uStack_b8 = 0;
    ioctl(uVar3,0x5421,&uStack_b8);
LAB_002b7fd0:
    uVar8 = (**(code **)(param_1 + 0x38))();
    uVar1 = *(undefined4 *)(param_1 + 0x70);
    pcVar11 = strerror(*piVar10);
    ecLog(1,4,"ERROR","[%s]open: failed to connect %s:%d, %s",uVar8,pcVar7,uVar1,pcVar11);
    close(uVar3);
    return 0xfffffffd;
  }
  uStack_b8 = 0;
  iVar5 = ioctl(uVar3,0x5421,&uStack_b8);
  if (iVar5 < 0) {
    piVar10 = __errno_location();
    goto LAB_002b7fd0;
  }
LAB_002b7cc8:
  iStack_bc = 1;
  iVar5 = setsockopt(uVar3,6,1,&iStack_bc,4);
  if (iVar5 != 0) {
    close(uVar3);
    uVar8 = (**(code **)(param_1 + 0x38))();
    piVar10 = __errno_location();
    pcVar7 = strerror(*piVar10);
    pcVar11 = "[%s]open: failed to setsockopt TCP_NODELAY, %s";
LAB_002b81f4:
    ecLog(1,4,"ERROR",pcVar11,uVar8,pcVar7);
    return 0xfffffffd;
  }
  asStack_90[0] = 1;
  asStack_90[1] = 0;
  asStack_90[2] = 0;
  asStack_90[3] = 0;
  iVar5 = setsockopt(uVar3,1,0x15,asStack_90,0x10);
  if ((iVar5 != 0) || (iVar5 = setsockopt(uVar3,1,0x14,asStack_90,0x10), iVar5 != 0)) {
    close(uVar3);
    uVar8 = (**(code **)(param_1 + 0x38))();
    piVar10 = __errno_location();
    pcVar7 = strerror(*piVar10);
    pcVar11 = "[%s]open: failed to setsockopt SO_SNDTIMEO, %s";
    goto LAB_002b81f4;
  }
  *(uint *)(param_1 + 0x78) = uVar3;
  *(undefined1 *)(param_1 + 0x89) = 1;
  pcVar7 = (char *)getName();
  iVar5 = strcmp(pcVar7,"DataSocket");
  if (iVar5 != 0) {
    pcVar7 = (char *)getName();
    iVar5 = strcmp(pcVar7,"CtrlSocket");
    if (iVar5 != 0) goto LAB_002b7d50;
  }
  *(undefined1 *)(param_1 + 0x89) = 0;
LAB_002b7d50:
  uVar8 = (**(code **)(param_1 + 0x38))();
  ecLog(1,1,"DEBUG","[%s]open: {ip=%s, port=%d} mSock=%d",uVar8,param_1 + 0x50,
        *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x78));
  return 0;
}


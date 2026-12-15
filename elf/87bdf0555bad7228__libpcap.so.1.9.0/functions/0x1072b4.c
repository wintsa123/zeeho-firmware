// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: FUN_001072b4
// address: 0x1072b4
// body: available
// range: 0x1072b4-0x10768f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001072b4(long param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  void *__src;
  cmsghdr *__cmsg;
  int iVar10;
  char *pcVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  undefined4 local_a8;
  iovec local_a0;
  undefined1 auStack_90 [2];
  short local_8e;
  int local_8c;
  ushort local_88;
  byte local_86;
  byte local_85;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  int local_68;
  int iStack_64;
  cmsghdr local_60 [2];
  msghdr local_38;
  
  piVar13 = *(int **)(param_1 + 0x30);
  local_38.msg_name = auStack_90;
  iVar2 = *(int *)(param_1 + 0x70);
  lVar14 = *(long *)(param_1 + 0x18);
  __src = (void *)(lVar14 + iVar2);
  iVar10 = 0;
  if (piVar13[0xf] != 0) {
    iVar10 = 0x10;
  }
  local_38.msg_namelen = 0x14;
  local_38.msg_iov = &local_a0;
  local_38.msg_iovlen = 1;
  local_38.msg_control = local_60;
  local_38.msg_controllen = 0x28;
  local_a0.iov_len = (size_t)(uint)(*(int *)(param_1 + 0x14) - iVar10);
  local_38.msg_flags = 0;
  local_a0.iov_base = (void *)((long)__src + (long)iVar10);
  while( true ) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return 0xfffffffe;
    }
    uVar8 = recvmsg(*(int *)(param_1 + 0x10),&local_38,0x20);
    uVar12 = uVar8 & 0xffffffff;
    if ((int)uVar8 != -1) break;
    piVar9 = __errno_location();
    iVar10 = *piVar9;
    if (iVar10 != 4) {
      if (iVar10 == 0xb) {
        return 0;
      }
      if (iVar10 == 100) {
        strcpy((char *)(param_1 + 0xe0),"The interface went down");
        return uVar12;
      }
      FUN_0011b094((char *)(param_1 + 0xe0),0x100,iVar10,"recvfrom");
      return uVar12;
    }
  }
  if (piVar13[0xe] == 0) {
    if ((piVar13[0x10] != -1) && (piVar13[0x10] != local_8c)) {
      return 0;
    }
    if (local_86 == 4) {
      if (local_8c == *(int *)(*(long *)(param_1 + 0x30) + 0x44)) {
        return 0;
      }
      if ((ushort)(local_8e - 0xcU) < 2) {
        if (*(int *)(param_1 + 0xb8) != 2) {
          return 0;
        }
        goto LAB_00107414;
      }
      bVar4 = *(int *)(param_1 + 0xb8) == 1;
    }
    else {
      bVar4 = *(int *)(param_1 + 0xb8) == 2;
    }
    if (bVar4) {
      return 0;
    }
  }
LAB_00107414:
  if (piVar13[0xf] != 0) {
    uVar12 = (ulong)((int)uVar8 + 0x10);
    if (local_86 < 5) {
      uVar5 = *(undefined2 *)(&DAT_00120fb0 + (ulong)local_86 * 2);
    }
    else {
      uVar5 = 0xffff;
    }
    *(undefined2 *)(lVar14 + iVar2) = uVar5;
    *(ushort *)((long)__src + 2) = local_88 >> 8 | local_88 << 8;
    uVar7 = (uint)local_85;
    *(ushort *)((long)__src + 4) = (ushort)local_85 << 8;
    if (8 < local_85) {
      uVar7 = 8;
    }
    memcpy((void *)((long)__src + 6),auStack_84,(ulong)uVar7);
    *(short *)((long)__src + 0xe) = local_8e;
  }
  iVar10 = (int)uVar12;
  local_a8 = 0;
  if ((piVar13[0x1a] != -1) && (0xf < local_38.msg_controllen)) {
    for (__cmsg = local_38.msg_control; iVar10 = (int)uVar12, __cmsg != (cmsghdr *)0x0;
        __cmsg = __cmsg_nxthdr(&local_38,__cmsg)) {
      if (((0x23 < __cmsg->cmsg_len) &&
          (lVar14._0_4_ = __cmsg->cmsg_level, lVar14._4_4_ = __cmsg->cmsg_type,
          lVar14 == 0x800000107)) &&
         (((short)__cmsg[2].cmsg_len != 0 || (((uint)__cmsg[1].cmsg_len >> 4 & 1) != 0)))) {
        uVar8 = local_a0.iov_len;
        if (uVar12 < local_a0.iov_len) {
          uVar8 = uVar12;
        }
        if ((uint)uVar8 < (uint)piVar13[0x1a]) break;
        __src = memmove((void *)((long)__src + -4),__src,(long)piVar13[0x1a]);
        iVar2 = piVar13[0x1a];
        uVar1 = *(ushort *)((long)&__cmsg[2].cmsg_len + 2);
        uVar7 = (uint)uVar1;
        if ((uVar1 == 0) && (uVar7 = 0, (__cmsg[1].cmsg_len & 0x40) == 0)) {
          uVar7 = 0x8100;
        }
        *(ushort *)((long)__src + (long)iVar2) =
             (ushort)(uVar7 >> 8) | (ushort)((uVar7 & 0xff00ff) << 8);
        uVar1 = (ushort)__cmsg[2].cmsg_len;
        uVar12 = (ulong)(iVar10 + 4);
        uVar3 = uVar1 >> 8;
        uVar1 = uVar1 << 8;
        *(ushort *)((long)__src + (long)iVar2 + 2) = uVar3 | uVar1;
        local_a8 = CONCAT22(uVar3 | uVar1 & 0xfff,1);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar10 < *(int *)(param_1 + 0x60)) {
    iVar2 = iVar10;
  }
  if (((piVar13[10] != 0) && (*(long *)(param_1 + 0xd8) != 0)) &&
     (iVar6 = FUN_0011db1c(*(long *)(param_1 + 0xd8),__src,iVar10,iVar2,&local_a8), iVar6 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa4) == 1) {
    iVar6 = ioctl(*(int *)(param_1 + 0x10),0x8907,auStack_78);
    if (iVar6 != -1) goto LAB_00107640;
    piVar13 = __errno_location();
    pcVar11 = "SIOCGSTAMPNS";
  }
  else {
    iVar6 = ioctl(*(int *)(param_1 + 0x10),0x8906,auStack_78);
    if (iVar6 != -1) {
LAB_00107640:
      *piVar13 = *piVar13 + 1;
      local_68 = iVar2;
      iStack_64 = iVar10;
      (*param_3)(param_4,auStack_78,__src);
      return 1;
    }
    piVar13 = __errno_location();
    pcVar11 = "SIOCGSTAMP";
  }
  FUN_0011b094(param_1 + 0xe0,0x100,*piVar13,pcVar11);
  return 0xffffffff;
}


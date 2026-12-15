// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010c578
// address: 0x10c578
// body: available
// range: 0x10c578-0x10c97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010c578(void)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  ulong uVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  iovec local_448;
  msghdr local_438;
  undefined1 auStack_400 [1024];
  
  local_438._12_4_ = 0;
  local_438.msg_namelen = 0xc;
  local_438.msg_control._0_4_ = 0;
  local_438._36_8_ = 0;
  local_448.iov_len = 0x400;
  local_438.msg_iov = &local_448;
  local_438.msg_name = &DAT_00126448;
  local_438.msg_iovlen._0_4_ = 1;
  local_438.msg_iovlen._4_4_ = 0;
  local_438._44_8_ = 0;
  local_438._52_4_ = 0;
  local_448.iov_base = auStack_400;
  memset(auStack_400,0,0x400);
  uVar3 = recvmsg(DAT_00126454,&local_438,0);
  piVar4 = __errno_location();
  if (uVar3 < 0x20) {
    if (*piVar4 != 0xb) {
      usbi_log(0,4,"linux_netlink_read_message","error recieving message from netlink");
      return 0xffffffff;
    }
  }
  else {
    *piVar4 = 0;
    pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"ACTION");
    if (pcVar5 != (char *)0x0) {
      iVar2 = strcmp(pcVar5,"remove");
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else if ((((*pcVar5 != 'a') || (pcVar5[1] != 'd')) || (pcVar5[2] != 'd')) ||
              (bVar1 = false, pcVar5[3] != '\0')) {
        usbi_log(0,4,"linux_netlink_parse","unknown device action %s",pcVar5);
        return 0xffffffff;
      }
      pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"SUBSYSTEM");
      if (((pcVar5 != (char *)0x0) && (*pcVar5 == 'u')) &&
         ((pcVar5[1] == 's' && ((pcVar5[2] == 'b' && (pcVar5[3] == '\0')))))) {
        pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"DEVTYPE");
        if (pcVar5 != (char *)0x0) {
          iVar2 = strcmp(pcVar5,"usb_device");
          if (iVar2 == 0) {
            pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"BUSNUM");
            if (pcVar5 == (char *)0x0) {
              pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"DEVICE");
              if (pcVar5 != (char *)0x0) {
                pcVar5 = strrchr(pcVar5,0x2f);
                if (pcVar5 != (char *)0x0) {
                  uVar3 = strtoul(pcVar5 + 1,(char **)0x0,10);
                  uVar11 = (uint)uVar3 & 0xff;
                  if (*piVar4 == 0) {
                    uVar3 = strtoul(pcVar5 + -3,(char **)0x0,10);
                    uVar10 = (uint)uVar3 & 0xff;
                    pcVar5 = (char *)0x0;
                    if (*piVar4 == 0) goto LAB_0010c7f0;
                  }
                  goto LAB_0010c968;
                }
              }
            }
            else {
              uVar6 = strtoul(pcVar5,(char **)0x0,10);
              uVar10 = (uint)uVar6 & 0xff;
              if (*piVar4 != 0) {
LAB_0010c968:
                *piVar4 = 0;
                return 0xffffffff;
              }
              pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"DEVNUM");
              if (pcVar5 != (char *)0x0) {
                uVar6 = strtoul(pcVar5,(char **)0x0,10);
                uVar11 = (uint)uVar6 & 0xff;
                if (*piVar4 != 0) goto LAB_0010c968;
                pcVar5 = (char *)FUN_0010c498(auStack_400,uVar3,"DEVPATH");
                if (pcVar5 != (char *)0x0) {
                  sVar7 = strlen(pcVar5);
                  iVar2 = (int)sVar7 + -1;
                  if (iVar2 == 0) {
LAB_0010c7ec:
                    pcVar5 = (char *)0x0;
                  }
                  else {
                    lVar9 = (long)iVar2;
                    if (pcVar5[iVar2] != '/') {
                      lVar8 = lVar9 - (ulong)((int)sVar7 - 2);
                      do {
                        lVar9 = lVar9 + -1;
                        if (lVar9 == lVar8 + -1) goto LAB_0010c7ec;
                      } while (pcVar5[lVar9] != '/');
                    }
                    pcVar5 = pcVar5 + lVar9 + 1;
                  }
LAB_0010c7f0:
                  if (!bVar1) {
                    usbi_log(0,4,"linux_netlink_read_message",
                             "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                             ,uVar10,uVar11,pcVar5,&DAT_001138d0);
                    linux_hotplug_enumerate(uVar10,uVar11,pcVar5);
                    return 0;
                  }
                  usbi_log(0,4,"linux_netlink_read_message",
                           "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                           ,uVar10,uVar11,pcVar5,&DAT_00113930);
                  linux_device_disconnected(uVar10,uVar11);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}


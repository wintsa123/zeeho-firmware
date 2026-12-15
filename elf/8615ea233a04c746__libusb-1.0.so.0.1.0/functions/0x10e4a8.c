// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010e4a8
// address: 0x10e4a8
// body: available
// range: 0x10e4a8-0x10e873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0010e4a8(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_878 [4];
  int local_874;
  int iStack_870;
  iovec local_868;
  undefined1 auStack_858 [32];
  msghdr local_838;
  undefined1 auStack_800 [2048];
  
  local_868.iov_len = 0x800;
  local_838._12_4_ = 0;
  local_838.msg_name = auStack_878;
  local_838.msg_namelen = 0xc;
  local_838.msg_iov = &local_868;
  local_838.msg_control = auStack_858;
  local_838.msg_flags = 0;
  local_838.msg_controllen._0_4_ = 0x20;
  local_838.msg_controllen._4_4_ = 0;
  local_838.msg_iovlen._0_4_ = 1;
  local_838.msg_iovlen._4_4_ = 0;
  local_838._52_4_ = 0;
  local_868.iov_base = auStack_800;
  sVar4 = recvmsg(DAT_0012335c,&local_838,0);
  if (sVar4 == -1) {
    piVar5 = __errno_location();
    if (*piVar5 == 0xb || *piVar5 == 4) {
      return 0xffffffff;
    }
    pcVar8 = "error receiving message from netlink (%d)";
    uVar7 = 1;
LAB_0010e57c:
    FUN_0010480c(0,uVar7,"linux_netlink_read_message",pcVar8);
  }
  else {
    if ((sVar4 < 0x20) || (((uint)local_838.msg_flags >> 5 & 1) != 0)) {
      pcVar8 = "invalid netlink message length";
      uVar7 = 1;
    }
    else {
      if ((iStack_870 != 1) || (local_874 != 0)) {
        FUN_0010480c(0,4,"linux_netlink_read_message",
                     "ignoring netlink message from unknown group/PID (%u/%u)");
        return 0xffffffff;
      }
      if (((0xf < CONCAT44(local_838.msg_controllen._4_4_,(undefined4)local_838.msg_controllen)) &&
          (local_838.msg_control != (undefined1 *)0x0)) &&
         (*(int *)((long)local_838.msg_control + 0xc) == 2)) {
        if (*(int *)((long)local_838.msg_control + 0x14) == 0) {
          piVar5 = __errno_location();
          *piVar5 = 0;
          pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"ACTION");
          if (pcVar8 == (char *)0x0) {
            return 0xffffffff;
          }
          iVar3 = strcmp(pcVar8,"remove");
          if (iVar3 == 0) {
            bVar2 = true;
          }
          else {
            iVar3 = strcmp(pcVar8,"add");
            bVar2 = false;
            if (iVar3 != 0) {
              FUN_0010480c(0,4,"linux_netlink_parse","unknown device action %s",pcVar8);
              return 0xffffffff;
            }
          }
          pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"SUBSYSTEM");
          if (pcVar8 == (char *)0x0) {
            return 0xffffffff;
          }
          iVar3 = strcmp(pcVar8,"usb");
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"DEVTYPE");
          if (pcVar8 == (char *)0x0) {
            return 0xffffffff;
          }
          iVar3 = strcmp(pcVar8,"usb_device");
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"BUSNUM");
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"DEVICE");
            if (pcVar8 == (char *)0x0) {
              return 0xffffffff;
            }
            pcVar8 = strrchr(pcVar8,0x2f);
            if (pcVar8 == (char *)0x0) {
              return 0xffffffff;
            }
            uVar6 = strtoul(pcVar8 + -3,(char **)0x0,10);
            uVar9 = (uint)uVar6 & 0xff;
            if (*piVar5 == 0) {
              uVar6 = strtoul(pcVar8 + 1,(char **)0x0,10);
              uVar10 = (uint)uVar6 & 0xff;
              pcVar8 = (char *)0x0;
              if (*piVar5 == 0) goto LAB_0010e808;
            }
          }
          else {
            uVar6 = strtoul(pcVar8,(char **)0x0,10);
            uVar9 = (uint)uVar6 & 0xff;
            if (*piVar5 == 0) {
              pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"DEVNUM");
              if (pcVar8 == (char *)0x0) {
                return 0xffffffff;
              }
              uVar6 = strtoul(pcVar8,(char **)0x0,10);
              uVar10 = (uint)uVar6 & 0xff;
              if (*piVar5 == 0) {
                pcVar8 = (char *)FUN_0010e41c(auStack_800,sVar4,"DEVPATH");
                if (pcVar8 == (char *)0x0) {
                  return 0xffffffff;
                }
                pcVar8 = strrchr(pcVar8,0x2f);
                if (pcVar8 != (char *)0x0) {
                  pcVar8 = pcVar8 + 1;
                }
LAB_0010e808:
                puVar1 = &DAT_00111f80;
                if (!bVar2) {
                  puVar1 = &DAT_00111f84;
                }
                FUN_0010480c(0,4,"linux_netlink_read_message",
                             "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                             ,uVar9,uVar10,pcVar8,puVar1);
                if (bVar2) {
                  FUN_0010e058(uVar9,uVar10);
                  return 0;
                }
                FUN_0010dfd4(uVar9,uVar10,pcVar8);
                return 0;
              }
            }
          }
          *piVar5 = 0;
          return 0xffffffff;
        }
        pcVar8 = "ignoring netlink message with non-zero sender UID %u";
        uVar7 = 4;
        goto LAB_0010e57c;
      }
      pcVar8 = "ignoring netlink message with no sender credentials";
      uVar7 = 4;
    }
    FUN_0010480c(0,uVar7,"linux_netlink_read_message",pcVar8);
  }
  return 0xffffffff;
}


// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 recvmsg、__errno_location、FUN_00013230、netlink、PID，使用字符串 "linux_netlink_read_message"，并访问全局量 DAT_000301e8，根据条件分支处理。
// 名称：FUN_0001acc0
// 地址：0x1acc0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001acc0(void)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  iovec local_868;
  undefined1 auStack_860 [4];
  int local_85c;
  int iStack_858;
  undefined1 auStack_854 [24];
  msghdr local_83c;
  undefined1 auStack_820 [2048];

  local_83c.msg_flags = 0;
  local_868.iov_len = 0x800;
  local_83c.msg_namelen = 0xc;
  local_83c.msg_control = auStack_854;
  local_83c.msg_name = auStack_860;
  local_83c.msg_controllen = 0x18;
  local_83c.msg_iov = &local_868;
  local_83c.msg_iovlen = 1;
  local_868.iov_base = auStack_820;
  sVar2 = recvmsg(DAT_000301e8,&local_83c,0);
  if (sVar2 == -1) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    if (iVar5 != 0xb && iVar5 != 4) {
      FUN_00013230(0,1,"linux_netlink_read_message","error receiving message from netlink (%d)",
                   iVar5);
      return 0xffffffff;
    }
  }
  else {
    if ((sVar2 < 0x20) || (local_83c.msg_flags << 0x1a < 0)) {
      FUN_00013230(0,1,"linux_netlink_read_message","invalid netlink message length");
      return 0xffffffff;
    }
    if ((iStack_858 != 1) || (local_85c != 0)) {
      FUN_00013230(0,4,"linux_netlink_read_message",
                   "ignoring netlink message from unknown group/PID (%u/%u)",iStack_858,local_85c);
      return 0xffffffff;
    }
    if (((local_83c.msg_controllen < 0xc) || (local_83c.msg_control == (undefined1 *)0x0)) ||
       (*(int *)((int)local_83c.msg_control + 8) != 2)) {
      FUN_00013230(0,4,"linux_netlink_read_message",
                   "ignoring netlink message with no sender credentials");
      return 0xffffffff;
    }
    if (*(int *)((int)local_83c.msg_control + 0x10) != 0) {
      FUN_00013230(0,4,"linux_netlink_read_message",
                   "ignoring netlink message with non-zero sender UID %u",
                   *(int *)((int)local_83c.msg_control + 0x10));
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"ACTION");
    if (pcVar4 != (char *)0x0) {
      iVar5 = strcmp(pcVar4,"remove");
      if (iVar5 == 0) {
        bVar1 = true;
      }
      else {
        iVar5 = strcmp(pcVar4,"add");
        bVar1 = false;
        if (iVar5 != 0) {
          FUN_00013230(0,4,"linux_netlink_parse","unknown device action %s",pcVar4);
          return 0xffffffff;
        }
      }
      pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"SUBSYSTEM");
      if (((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,"usb"), iVar5 == 0)) &&
         ((pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVTYPE"), pcVar4 != (char *)0x0 &&
          (iVar5 = strcmp(pcVar4,"usb_device"), iVar5 == 0)))) {
        pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"BUSNUM");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVICE");
          if ((pcVar4 != (char *)0x0) && (pcVar4 = strrchr(pcVar4,0x2f), pcVar4 != (char *)0x0)) {
            uVar6 = strtoul(pcVar4 + -3,(char **)0x0,10);
            uVar8 = uVar6 & 0xff;
            if (*piVar3 != 0) goto LAB_0001af1c;
            uVar6 = strtoul(pcVar4 + 1,(char **)0x0,10);
            uVar7 = uVar6 & 0xff;
            pcVar4 = (char *)0x0;
            if (*piVar3 == 0) goto LAB_0001ae36;
            *piVar3 = 0;
          }
        }
        else {
          uVar6 = strtoul(pcVar4,(char **)0x0,10);
          uVar8 = uVar6 & 0xff;
          if (*piVar3 != 0) {
            *piVar3 = 0;
            return 0xffffffff;
          }
          pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVNUM");
          if (pcVar4 != (char *)0x0) {
            uVar6 = strtoul(pcVar4,(char **)0x0,10);
            uVar7 = uVar6 & 0xff;
            if (*piVar3 != 0) {
LAB_0001af1c:
              *piVar3 = 0;
              return 0xffffffff;
            }
            pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVPATH");
            if (pcVar4 != (char *)0x0) {
              pcVar4 = strrchr(pcVar4,0x2f);
              if (pcVar4 != (char *)0x0) {
                pcVar4 = pcVar4 + 1;
              }
LAB_0001ae36:
              if (bVar1) {
                FUN_00013230(0,4,"linux_netlink_read_message",
                             "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                             ,uVar8,uVar7,pcVar4,&DAT_0001ebc8);
                FUN_0001a978(uVar8,uVar7);
                return 0;
              }
              FUN_00013230(0,4,"linux_netlink_read_message",
                           "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                           ,uVar8,uVar7,pcVar4,&DAT_0001ebc4);
              FUN_0001a920(uVar8,uVar7,pcVar4);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}

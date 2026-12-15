// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 socket、__errno_location、FUN_00013230、fcntl、flags，使用字符串 "linux_netlink_start_event_monitor"，并访问全局量 DAT_000301e8，根据条件分支处理。
// 名称：FUN_0001b0f8
// 地址：0x1b0f8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b0f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_30;
  sockaddr local_2c;

  local_2c.sa_data[6] = '\x01';
  local_2c.sa_data[7] = '\0';
  local_2c.sa_data[8] = '\0';
  local_2c.sa_data[9] = '\0';
  local_2c.sa_family = 0x10;
  local_2c.sa_data[0] = '\0';
  local_2c.sa_data[1] = '\0';
  local_2c.sa_data[2] = '\0';
  local_2c.sa_data[3] = '\0';
  local_2c.sa_data[4] = '\0';
  local_2c.sa_data[5] = '\0';
  local_30 = 1;
  DAT_000301e8 = socket(0x10,0x80803,0xf);
  if (DAT_000301e8 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 == 0x16) {
      FUN_00013230(0,4,"linux_netlink_start_event_monitor",
                   "failed to create netlink socket of type %d, attempting SOCK_RAW",0x80803);
      iVar2 = socket(0x10,3,0xf);
      if (iVar2 != -1) {
        DAT_000301e8 = iVar2;
        uVar3 = fcntl(iVar2,1);
        if (uVar3 == 0xffffffff) {
          FUN_00013230(0,1,"set_fd_cloexec_nb","failed to get netlink fd flags (%d)",*piVar4);
        }
        else {
          iVar1 = fcntl(iVar2,2,uVar3 | 1);
          if (iVar1 == -1) {
            FUN_00013230(0,1,"set_fd_cloexec_nb","failed to set netlink fd flags (%d)",*piVar4);
          }
          else {
            uVar3 = fcntl(iVar2,3);
            if (uVar3 == 0xffffffff) {
              FUN_00013230(0,1,"set_fd_cloexec_nb","failed to get netlink fd status flags (%d)",
                           *piVar4);
            }
            else {
              iVar2 = fcntl(iVar2,4,uVar3 | 0x800);
              if (iVar2 != -1) goto LAB_0001b136;
              FUN_00013230(0,1,"set_fd_cloexec_nb","failed to set netlink fd status flags (%d)",
                           *piVar4);
            }
          }
        }
        goto LAB_0001b22c;
      }
      iVar2 = *piVar4;
      DAT_000301e8 = -1;
    }
    FUN_00013230(0,1,"linux_netlink_start_event_monitor","failed to create netlink socket (%d)",
                 iVar2);
  }
  else {
LAB_0001b136:
    iVar2 = DAT_000301e8;
    iVar1 = bind(DAT_000301e8,&local_2c,0xc);
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      FUN_00013230(0,1,"linux_netlink_start_event_monitor","failed to bind netlink socket (%d)",
                   *piVar4);
    }
    else {
      iVar2 = setsockopt(iVar2,1,0x10,&local_30,4);
      if (iVar2 == -1) {
        piVar4 = __errno_location();
        FUN_00013230(0,1,"linux_netlink_start_event_monitor",
                     "failed to set netlink socket SO_PASSCRED option (%d)",*piVar4);
      }
      else {
        iVar2 = FUN_00017654(&DAT_000301ec);
        if (iVar2 == 0) {
          iVar2 = pthread_create(&DAT_00030280,(pthread_attr_t *)0x0,
                                 (__start_routine *)&LAB_0001b010_1,(void *)0x0);
          if (iVar2 == 0) {
            return 0;
          }
          FUN_00013230(0,1,"linux_netlink_start_event_monitor",
                       "failed to create netlink event thread (%d)",iVar2);
          close(DAT_000301ec);
          close(DAT_000301f0);
          DAT_000301ec = -1;
          DAT_000301f0 = -1;
        }
        else {
          FUN_00013230(0,1,"linux_netlink_start_event_monitor",
                       "failed to create netlink control pipe");
        }
      }
    }
LAB_0001b22c:
    close(DAT_000301e8);
    DAT_000301e8 = -1;
  }
  return 0xffffff9d;
}

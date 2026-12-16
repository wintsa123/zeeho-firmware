// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、write、FUN_00013230、pthread_join、close，使用字符串 "linux_netlink_socket != -1"，并访问全局量 DAT_000301e8，根据条件分支处理。
// 名称：FUN_0001b354
// 地址：0x1b354
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b354(void)

{
  ssize_t sVar1;
  undefined1 local_11 [5];

  local_11[0] = 1;
  if (DAT_000301e8 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("linux_netlink_socket != -1","os/linux_netlink.c",0xa5,
                  "linux_netlink_stop_event_monitor");
  }
  sVar1 = write(DAT_000301f0,local_11,1);
  if (sVar1 < 1) {
    FUN_00013230(0,2,"linux_netlink_stop_event_monitor","netlink control pipe signal failed");
  }
  pthread_join(DAT_00030280,(void **)0x0);
  close(DAT_000301e8);
  DAT_000301e8 = 0xffffffff;
  close(DAT_000301ec);
  close(DAT_000301f0);
  DAT_000301ec = 0xffffffff;
  DAT_000301f0 = 0xffffffff;
  return 0;
}

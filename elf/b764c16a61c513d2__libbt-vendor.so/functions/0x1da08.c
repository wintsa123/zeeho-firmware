// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigemptyset、sigaction、FUN_0001b100、prctl，使用字符串 "btwifi_coex_receive_thread started"，并访问全局量 LAB_0001b1e4_1，根据条件分支处理。
// 名称：FUN_0001da08
// 地址：0x1da08
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_0001da08(void)

{
  int iVar1;
  undefined1 uStack_195;
  _union_1051 local_194;
  sigset_t sStack_190;
  undefined4 local_110;
  undefined1 auStack_108 [256];

  memset(&local_194,0,0x8c);
  sigemptyset(&sStack_190);
  local_110 = 0;
  local_194.sa_handler = (__sighandler_t)&LAB_0001b1e4_1;
  sigaction(0xc,(sigaction *)&local_194,(sigaction *)0x0);
  FUN_0001b100("btwifi_coex_receive_thread started");
  prctl(0xf,"btwifi_coex_receive_thread",0,0,0);
joined_r0x0001da5e:
  do {
    if (rtk_prof[0xbd] == '\0') {
      FUN_0001b100("btwifi_coex_receive_thread exiting");
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    memset(auStack_108,0,0xff);
    if (0 < (int)rtk_prof._196_4_) goto LAB_0001daa2;
  } while (((int)rtk_prof._192_4_ < 1) ||
          (iVar1 = btcoex_chr_recv(auStack_108,&uStack_195), iVar1 != 0));
  goto LAB_0001da86;
LAB_0001daa2:
  iVar1 = udpsocket_recv(auStack_108,&uStack_195);
  if (iVar1 == 0) {
LAB_0001da86:
    rtk_handle_event_from_wifi(auStack_108);
  }
  goto joined_r0x0001da5e;
}

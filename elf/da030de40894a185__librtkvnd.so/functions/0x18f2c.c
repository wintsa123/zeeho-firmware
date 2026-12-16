// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、bw_debug、epoll_wait、__errno_location，使用字符串 "userial_coex_thread"，并访问全局量 DAT_000470d8，根据条件分支处理。
// 名称：FUN_00018f2c
// 地址：0x18f2c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018f2c(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  char *pcVar5;
  void *pvVar6;
  epoll_event *peVar7;
  undefined1 local_428 [1028];

  memset((epoll_event *)local_428,0,0x400);
  prctl(0xf,"userial_coex_thread",0,0,0);
joined_r0x00018f60:
  do {
    if (DAT_000470d8 == '\0') {
      bw_debug(stdout,"%s exit","userial_coex_thread");
      return 0;
    }
LAB_00018f96:
    iVar3 = epoll_wait(DAT_00046f88,(epoll_event *)local_428,0x40,500);
    if (iVar3 == -1) {
      piVar2 = __errno_location();
      uVar1 = stdout;
      if ((*piVar2 == 4) && (DAT_000470d8 != '\0')) goto LAB_00018f96;
      pcVar5 = strerror(*piVar2);
      bw_debug(uVar1,"%s error in epoll_wait: %s","userial_coex_thread",pcVar5);
      if (DAT_000470d8 == '\0') break;
      goto LAB_00018f96;
    }
    if (DAT_000470d8 == '\0') break;
    if (iVar3 < 1) goto LAB_00018f96;
    peVar7 = (epoll_event *)local_428;
    do {
      pvVar6 = (peVar7->data).ptr;
      if (pvVar6 != (void *)0x0) {
        uVar4 = peVar7->events;
        if (((uVar4 & 0x2019) != 0) && (*(code **)((int)pvVar6 + 0x20) != (code *)0x0)) {
          (**(code **)((int)pvVar6 + 0x20))(*(undefined4 *)((int)pvVar6 + 4));
          uVar4 = peVar7->events;
        }
        if (((int)(uVar4 << 0x1d) < 0) && (*(code **)((int)pvVar6 + 0x24) != (code *)0x0)) {
          (**(code **)((int)pvVar6 + 0x24))(*(undefined4 *)((int)pvVar6 + 4));
        }
      }
      peVar7 = peVar7 + 1;
    } while (peVar7 != (epoll_event *)local_428 + iVar3);
  } while( true );
  bw_debug(stdout,"%s thread_running %d","userial_coex_thread",0);
  goto joined_r0x00018f60;
}

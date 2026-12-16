// 功能：实现 eloop_run：解析输入并执行相应处理流程；调用 malloc、FUN_0001af98、os_get_reltime、FUN_0001adec、FUN_0001ae0c，使用字符串 "eloop: %s: %s"，并访问全局量 DAT_000343c8，根据条件分支处理。
// 名称：eloop_run
// 地址：0x1b498
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_run(void)

{
  fd_set *__readfds;
  fd_set *__writefds;
  fd_set *__exceptfds;
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  timeval *__timeout;
  undefined4 *puVar9;
  timeval local_40;
  __time_t local_38;
  __suseconds_t local_34;
  undefined1 auStack_30 [12];

  __readfds = malloc(0x80);
  __writefds = malloc(0x80);
  __exceptfds = malloc(0x80);
  if (((__readfds != (fd_set *)0x0) && (__writefds != (fd_set *)0x0)) &&
     (__exceptfds != (fd_set *)0x0)) {
    while (((DAT_000343c8 == 0 &&
            ((((undefined4 **)DAT_000343b0 != &DAT_000343b0 || (0 < DAT_00034380)) ||
             ((0 < DAT_00034390 || (0 < DAT_000343a0)))))) &&
           (((DAT_000343c4 == 0 || (DAT_000343c0 == 0)) || (FUN_0001af98(), DAT_000343c8 == 0))))) {
      puVar8 = DAT_000343b0;
      if ((undefined4 **)DAT_000343b0 == &DAT_000343b0) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_000343b0 != (undefined4 *)0x0) {
        puVar9 = DAT_000343b0 + 2;
        os_get_reltime(auStack_30);
        iVar1 = FUN_0001adec(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_0001ae0c(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_0001ae32(&DAT_00034380,__readfds);
      FUN_0001ae32(&DAT_00034390,__writefds);
      FUN_0001ae32(&DAT_000343a0,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_00034378 + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          wpa_printf(5,"eloop: %s: %s",0x1fffe,pcVar3);
          goto LAB_00015660;
        }
      }
      DAT_0003438c = 0;
      DAT_0003439c = 0;
      DAT_000343ac = 0;
      if (DAT_000343c0 != 0) {
        FUN_0001af98();
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00034400);
      puVar8 = DAT_000343b0;
      if (((undefined4 **)DAT_000343b0 != &DAT_000343b0) && (DAT_000343b0 != (undefined4 *)0x0)) {
        os_get_reltime(auStack_30);
        iVar4 = FUN_0001adec(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_0001ae86(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00034400);
      if ((0 < iVar1) && ((DAT_0003438c == 0 && DAT_0003439c == 0) && DAT_000343ac == 0)) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000343e8);
        if (DAT_00034384 != 0) {
          FUN_0001aefc(&DAT_00034380,__readfds);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000343e8);
        if (DAT_00034394 != 0) {
          FUN_0001aefc(&DAT_00034390,__writefds);
        }
        if (DAT_000343a4 != 0) {
          FUN_0001aefc(&DAT_000343a0,__exceptfds);
        }
      }
    }
    wpa_printf(5,"WPA_CLI ELOOP Terminated, An error may have occurred!!!");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000343cc);
    DAT_000343e4 = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000343cc);
    DAT_000343c8 = 0;
  }
LAB_00015660:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}

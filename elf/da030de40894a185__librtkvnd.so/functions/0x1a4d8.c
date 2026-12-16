// 功能：实现 userial_socket_open：初始化、分配或创建对象并建立所需关联；调用 socketpair、__errno_location、strerror、bw_debug、epoll_create，使用字符串 "%s, errno : %s"，并访问全局量 DAT_00046f74，根据条件分支处理。
// 名称：userial_socket_open
// 地址：0x1a4d8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int userial_socket_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  epoll_event local_68;
  pthread_attr_t pStack_54;

  iVar2 = socketpair(1,1,0,&DAT_00046f74);
  uVar1 = stdout;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"%s, errno : %s","userial_socket_open",pcVar5);
    return iVar2;
  }
  iVar2 = socketpair(1,1,0,&DAT_00046f7c);
  uVar1 = stdout;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"%s, errno : %s","userial_socket_open",pcVar5);
    return iVar2;
  }
  DAT_00046f84 = epoll_create(0x40);
  uVar1 = stdout;
  if (DAT_00046f84 == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"%s unable to create epoll instance: %s","userial_socket_open",pcVar5);
    iVar2 = -1;
  }
  else {
    local_68._4_4_ = 0;
    local_68.data.u64._4_4_ = 0;
    DAT_0004793c = &LAB_0001b210_1;
    DAT_0004791c = DAT_00046f78;
    local_68.data.ptr = &DAT_0004791c;
    local_68.events = 0x2019;
    iVar3 = epoll_ctl(DAT_00046f84,1,DAT_00046f78,&local_68);
    uVar1 = stdout;
    iVar2 = DAT_00046f78;
    if (iVar3 == -1) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","userial_socket_open",iVar2,
               pcVar5);
      close(DAT_00046f84);
      iVar2 = -1;
      DAT_00046f84 = -1;
    }
    else {
      local_68.data.ptr = (void *)0x0;
      iVar3 = epoll_ctl(DAT_00046f84,1,DAT_00046f80,&local_68);
      uVar1 = stdout;
      iVar2 = DAT_00046f80;
      if (iVar3 == -1) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar1,"%s unable to register signal fd %d to epoll set: %s","userial_socket_open",
                 iVar2,pcVar5);
        close(DAT_00046f84);
        iVar2 = -1;
        DAT_00046f84 = -1;
      }
      else {
        pthread_attr_init(&pStack_54);
        pthread_attr_setdetachstate(&pStack_54,0);
        DAT_000470d8 = 1;
        iVar2 = pthread_create(&DAT_000470cc,&pStack_54,FUN_00019088 + 1,(void *)0x0);
        uVar1 = stdout;
        if (iVar2 == 0) {
          iVar2 = pthread_create(&DAT_000470d0,&pStack_54,FUN_0001af48 + 1,(void *)0x0);
          if (iVar2 == 0) {
            DAT_00046f88 = epoll_create(0x40);
            if (DAT_00046f88 == -1) {
              bw_debug(stdout,"%s vnd_userial.cpoll_fd==-1","userial_socket_open");
              iVar2 = -1;
            }
            else {
              DAT_00046f8c = eventfd(10,0x800);
              if (DAT_00046f8c == -1) {
                bw_debug(stdout,"%s vnd_userial.event_fd==-1","userial_socket_open");
                iVar2 = -1;
              }
              else {
                DAT_00047964 = 0x194c1;
                local_68._4_4_ = 0;
                local_68.data.u64._4_4_ = 0;
                local_68.events = 0x2019;
                local_68.data.ptr = &DAT_00047944;
                DAT_00047944 = DAT_00046f8c;
                iVar3 = epoll_ctl(DAT_00046f88,1,DAT_00046f8c,&local_68);
                uVar1 = stdout;
                iVar2 = DAT_00046f8c;
                if (iVar3 == -1) {
                  piVar4 = __errno_location();
                  pcVar5 = strerror(*piVar4);
                  bw_debug(uVar1,"%s unable to register fd %d to cpoll set: %s",
                           "userial_socket_open",iVar2,pcVar5);
                }
                local_68.data.ptr = (void *)0x0;
                iVar3 = epoll_ctl(DAT_00046f88,1,DAT_00046f80,&local_68);
                uVar1 = stdout;
                iVar2 = DAT_00046f80;
                if (iVar3 == -1) {
                  piVar4 = __errno_location();
                  pcVar5 = strerror(*piVar4);
                  bw_debug(uVar1,"%s unable to register fd %d to cpoll set: %s",
                           "userial_socket_open",iVar2,pcVar5);
                }
                iVar2 = pthread_create(&DAT_000470d4,&pStack_54,FUN_00018f2c + 1,(void *)0x0);
                uVar1 = stdout;
                if (iVar2 != 0) {
                  piVar4 = __errno_location();
                  pcVar5 = strerror(*piVar4);
                  bw_debug(uVar1,"pthread create  coex : %s",pcVar5);
                  DAT_000470d4 = 0xffffffff;
                }
                RTK_btservice_init();
                if (((int)((uint)rtkbt_transtype << 0x1f) < 0) && ((rtkbt_transtype & 0x50) != 0)) {
                  h5_snoop_open(DAT_00046f80);
                }
                iVar2 = DAT_00046f74;
              }
            }
          }
          else {
            piVar4 = __errno_location();
            uVar1 = stdout;
            pcVar5 = strerror(*piVar4);
            bw_debug(uVar1,"pthread_create : %s",pcVar5);
            close(DAT_00046f84);
            DAT_000470d8 = 0;
            iVar2 = pthread_join(DAT_000470cc,(void **)0x0);
            if (iVar2 < 0) {
              bw_debug(stdout,"userial_socket_open thread_socket_id pthread_join() FAILED result:%d"
                      );
            }
            iVar2 = -1;
            DAT_000470cc = 0xffffffff;
          }
        }
        else {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          bw_debug(uVar1,"pthread_create : %s",pcVar5);
          close(DAT_00046f84);
          iVar2 = -1;
          DAT_00046f84 = -1;
          DAT_000470cc = 0xffffffff;
        }
      }
    }
  }
  return iVar2;
}

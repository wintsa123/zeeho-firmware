// 功能：实现 userial_socket_open：初始化、分配或创建对象并建立所需关联；调用 socketpair、epoll_create、epoll_ctl、pthread_attr_init、pthread_attr_setdetachstate，操作全局量 DAT_0003b41c、DAT_0003b424，根据条件分支处理，返回处理结果。
// 名称：userial_socket_open
// 地址：0x180cc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int userial_socket_open(void)

{
  int iVar1;
  undefined4 uVar2;
  epoll_event local_68;
  pthread_attr_t pStack_54;

  iVar1 = socketpair(1,1,0,&DAT_0003b41c);
  if (((-1 < iVar1) && (iVar1 = socketpair(1,1,0,&DAT_0003b424), -1 < iVar1)) &&
     (iVar1 = epoll_create(0x40), DAT_0003b42c = iVar1, iVar1 != -1)) {
    local_68._4_4_ = 0;
    DAT_0003c5f4 = &LAB_000182a4_1;
    local_68.data.u64._4_4_ = 0;
    DAT_0003c5d4 = DAT_0003b420;
    local_68.data.ptr = &DAT_0003c5d4;
    local_68.events = 0x2019;
    iVar1 = epoll_ctl(iVar1,1,DAT_0003b420,&local_68);
    if (iVar1 != -1) {
      local_68.data.ptr = (undefined4 *)0x0;
      iVar1 = epoll_ctl(DAT_0003b42c,1,DAT_0003b428,&local_68);
      if (iVar1 != -1) {
        pthread_attr_init(&pStack_54);
        pthread_attr_setdetachstate(&pStack_54,0);
        DAT_0003b580 = 1;
        iVar1 = pthread_create(&DAT_0003b574,&pStack_54,FUN_00016f84 + 1,(void *)0x0);
        if (iVar1 != 0) {
          close(DAT_0003b42c);
          DAT_0003b42c = 0xffffffff;
          DAT_0003b574 = 0xffffffff;
          return -1;
        }
        uVar2 = pthread_create(&DAT_0003b578,&pStack_54,FUN_00017e74 + 1,(void *)0x0);
        if ((undefined4 *)uVar2 != (undefined4 *)0x0) {
          close(DAT_0003b42c);
          DAT_0003b580 = 0;
          pthread_join(DAT_0003b574,(void **)0x0);
          DAT_0003b574 = 0xffffffff;
          return -1;
        }
        DAT_0003b430 = epoll_create(0x40);
        DAT_0003b434 = eventfd(10,0x800);
        if (DAT_0003b434 != -1) {
          local_68._4_4_ = 0;
          DAT_0003c61c = &LAB_00017058_1;
          local_68.data.u64._4_4_ = 0;
          local_68.events = 0x2019;
          local_68.data.ptr = &DAT_0003c5fc;
          DAT_0003c5fc = DAT_0003b434;
          epoll_ctl(DAT_0003b430,1,DAT_0003b434,&local_68);
          local_68.data.fd = uVar2;
          epoll_ctl(DAT_0003b430,1,DAT_0003b428,&local_68);
          iVar1 = pthread_create(&DAT_0003b57c,&pStack_54,(__start_routine *)&LAB_00016ef4_1,
                                 (void *)0x0);
          if (iVar1 != 0) {
            DAT_0003b57c = 0xffffffff;
          }
        }
        RTK_btservice_init();
        return DAT_0003b41c;
      }
    }
    close(DAT_0003b42c);
    DAT_0003b42c = iVar1;
  }
  return iVar1;
}

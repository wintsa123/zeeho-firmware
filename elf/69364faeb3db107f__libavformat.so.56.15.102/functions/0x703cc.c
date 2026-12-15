// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、av_log、bind、listen、FUN_0002d788，使用字符串 "setsockopt(SO_REUSEADDR) failed "，并访问全局量 LAB_00070406，根据条件分支处理。
// 名称：FUN_000703cc
// 地址：0x703cc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000703cc(int param_1,sockaddr *param_2,socklen_t param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_24;
  pollfd pStack_20;

  local_24 = 1;
  pStack_20.events = 1;
  pStack_20.revents = 0;
  pStack_20.fd = param_1;
  iVar2 = setsockopt(param_1,1,2,&local_24,4);
  if (iVar2 != 0) {
    av_log(0,0x18,"setsockopt(SO_REUSEADDR) failed\n");
  }
  iVar2 = bind(param_1,param_2,param_3);
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), iVar2 == 0)) {
    if (param_4 < 1) {
      do {
        iVar2 = FUN_0002d788(param_5 + 0x20);
        if (iVar2 != 0) {
          return -0x54495845;
        }
        iVar4 = poll(&pStack_20,1,100);
      } while (iVar4 == 0);
    }
    else {
      iVar2 = param_4 / 100;
      while( true ) {
        iVar4 = FUN_0002d788(param_5 + 0x20);
        if (iVar4 != 0) {
          return -0x54495845;
        }
        iVar4 = poll(&pStack_20,1,100);
        if (iVar4 != 0) break;
        bVar1 = iVar2 < 1;
        iVar2 = iVar2 + -1;
        if (bVar1) {
          return -0x6e;
        }
      }
    }
    if (iVar4 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      if (0 < iVar2) goto LAB_00070406;
    }
    iVar2 = accept(param_1,(sockaddr *)0x0,(socklen_t *)0x0);
    if (-1 < iVar2) {
      close(param_1);
      iVar4 = ff_socket_nonblock(iVar2,1);
      if (iVar4 < 0) {
        av_log(0,0x30,"ff_socket_nonblock failed\n");
        return iVar2;
      }
      return iVar2;
    }
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
LAB_00070406:
  return -iVar2;
}

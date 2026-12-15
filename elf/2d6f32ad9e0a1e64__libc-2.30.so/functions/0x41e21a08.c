// 功能：实现 rtime：处理相关业务逻辑；调用 socket、connect、coprocessor_movefromRt、close、read，操作全局量 LAB_41e21ad0，根据条件分支处理，包含循环遍历。
// 名称：rtime
// 地址：0x41e21a08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rtime(sockaddr_in *__addrp,rpc_timeval *__timep,rpc_timeval *__timeout)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  uint32_t uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_40;
  socklen_t local_3c;
  pollfd local_38;
  sockaddr sStack_30;

  if (__timeout == (rpc_timeval *)0x0) {
    iVar1 = socket(2,1,0);
    if (-1 < iVar1) {
      __addrp->sin_family = 2;
      __addrp->sin_port = 0x2500;
      iVar6 = connect(iVar1,(sockaddr *)__addrp,0x10);
      if (iVar6 < 0) {
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar7 = *(undefined4 *)((undefined *)0x8 + iVar6);
        close(iVar1);
        *(undefined4 *)((undefined *)0x8 + iVar6) = uVar7;
      }
      else {
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        sVar2 = read(iVar1,&local_40,4);
        uVar7 = *(undefined4 *)((undefined *)0x8 + iVar6);
        close(iVar1);
        *(undefined4 *)((undefined *)0x8 + iVar6) = uVar7;
        if (-1 < sVar2) {
LAB_41e21ad0:
          if (sVar2 == 4) {
            __timep->tv_usec = 0;
            __timep->tv_sec =
                 (local_40 << 0x18 | (local_40 >> 8 & 0xff) << 0x10 | (local_40 >> 0x10 & 0xff) << 8
                 | local_40 >> 0x18) + 0x7c558180;
            return 0;
          }
          *(undefined4 *)((undefined *)0x8 + iVar6) = 5;
        }
      }
    }
  }
  else {
    iVar1 = socket(2,2,0);
    if (-1 < iVar1) {
      __addrp->sin_family = 2;
      __addrp->sin_port = 0x2500;
      sVar2 = sendto(iVar1,&local_40,4,0,(sockaddr *)__addrp,0x10);
      if (sVar2 < 0) {
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar7 = *(undefined4 *)((undefined *)0x8 + iVar6);
        close(iVar1);
        *(undefined4 *)((undefined *)0x8 + iVar6) = uVar7;
      }
      else {
        uVar5 = __timeout->tv_usec;
        uVar4 = __timeout->tv_sec;
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        local_38.events = 1;
        local_38.fd = iVar1;
        do {
          iVar3 = poll(&local_38,1,uVar4 * 1000 + uVar5 / 1000);
          if (-1 < iVar3) {
            if (iVar3 != 0) {
              local_3c = 0x10;
              sVar2 = recvfrom(iVar1,&local_40,4,0,&sStack_30,&local_3c);
              uVar7 = *(undefined4 *)((undefined *)0x8 + iVar6);
              close(iVar1);
              *(undefined4 *)((undefined *)0x8 + iVar6) = uVar7;
              if (sVar2 < 0) {
                return -1;
              }
              goto LAB_41e21ad0;
            }
            iVar3 = 0x6e;
            *(undefined4 *)((undefined *)0x8 + iVar6) = 0x6e;
            break;
          }
          iVar3 = *(int *)((undefined *)0x8 + iVar6);
        } while (iVar3 == 4);
        close(iVar1);
        *(int *)((undefined *)0x8 + iVar6) = iVar3;
      }
    }
  }
  return -1;
}

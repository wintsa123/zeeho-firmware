// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_00030894、d，使用字符串 "mn"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_000309b4
// 地址：0x309b4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000309b4(int param_1,undefined4 param_2,int param_3)

{
  FILE *pFVar1;
  int *piVar2;
  __pid_t _Var3;
  int __fd;
  byte bVar4;
  int iVar5;
  epoll_event local_38;
  epoll_event eStack_28;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mn","libmount/src/monitor.c",0x22a,"monitor_modify_epoll");
  }
  if ((int *)param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0x22b,"monitor_modify_epoll");
  }
  iVar5 = *(int *)(param_1 + 4);
  bVar4 = *(byte *)(param_2 + 0x14) & 0xfc;
  if (param_3 != 0) {
    bVar4 = bVar4 | 1;
  }
  *(byte *)(param_2 + 0x14) = bVar4;
  pFVar1 = stderr;
  if (-1 < iVar5) {
    if (param_3 == 0) {
      __fd = *(int *)param_2;
      if (__fd != 0) {
        if (DAT_00058808 << 0x14 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00030894(param_1," remove fd=%d (for %s)",*(int *)param_2,*(int *)(param_2 + 4));
          iVar5 = *(int *)(param_1 + 4);
          __fd = *(int *)param_2;
        }
        iVar5 = epoll_ctl(iVar5,2,__fd,(epoll_event *)0x0);
        if (iVar5 < 0) {
          piVar2 = __errno_location();
          iVar5 = *piVar2;
          if (iVar5 != 2) goto LAB_00030a76;
        }
      }
    }
    else {
      local_38.events = *(uint32_t *)(param_2 + 0xc);
      local_38._4_4_ = 0;
      local_38.data.ptr = (void *)0x0;
      local_38.data.u64._4_4_ = 0;
      iVar5 = (*(code *)**(undefined4 **)(param_2 + 0x10))();
      pFVar1 = stderr;
      if (iVar5 < 0) {
        piVar2 = __errno_location();
        iVar5 = *piVar2;
LAB_00030a76:
        return -iVar5;
      }
      if (DAT_00058808 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," add fd=%d (for %s)",iVar5,*(int *)(param_2 + 4));
      }
      local_38.data._0_4_ = param_2;
      iVar5 = epoll_ctl(*(int *)(param_1 + 4),1,iVar5,&local_38);
      if (iVar5 < 0) {
        piVar2 = __errno_location();
        iVar5 = *piVar2;
        if (iVar5 != 0x11) goto LAB_00030a76;
      }
      if ((*(uint *)(param_2 + 0xc) & 0x80000001) != 0) {
        do {
          iVar5 = epoll_wait(*(int *)(param_1 + 4),&eStack_28,1,0);
        } while (0 < iVar5);
      }
    }
  }
  return 0;
}

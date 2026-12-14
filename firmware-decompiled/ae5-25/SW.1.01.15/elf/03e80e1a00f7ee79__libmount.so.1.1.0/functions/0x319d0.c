// 功能：实现 mnt_monitor_next_change：处理相关业务逻辑；调用 mnt_reset_iter、FUN_0003091c、getpid、fprintf、FUN_00030894，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00031a54，根据条件分支处理。
// 名称：mnt_monitor_next_change
// 地址：0x319d0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int mnt_monitor_next_change(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  epoll_event *__events;
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 local_3c [12];
  epoll_data_t local_30;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) < 0)) {
    return -0x16;
  }
  __events = (epoll_event *)((int)local_3c + 4);
  mnt_reset_iter(__events,0);
  do {
    iVar2 = FUN_0003091c(param_1,__events,local_3c);
    if (iVar2 != 0) goto LAB_00031a54;
    uVar6 = local_3c._0_4_;
  } while (-1 < (int)((uint)*(byte *)(local_3c._0_4_ + 0x14) << 0x1e));
LAB_00031a88:
  *(byte *)(uVar6 + 0x14) = *(byte *)(uVar6 + 0x14) & 0xfd;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(uVar6 + 4);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(uVar6 + 8);
  }
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x800) != 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
    FUN_00030894(param_1," *** success [changed: %s]",*(undefined4 *)(uVar6 + 4));
  }
  return 0;
LAB_00031a54:
  do {
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x14) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
      FUN_00030894(param_1,"asking for next changed");
    }
    iVar2 = epoll_wait(*(int *)(param_1 + 4),__events,1,0);
    uVar6 = local_30._0_4_;
    pFVar1 = stderr;
    if (iVar2 < 0) {
      if ((int)(DAT_00058808 << 0x14) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," *** error");
      }
      piVar4 = __errno_location();
      return -*piVar4;
    }
    if (iVar2 == 0) {
      if ((int)(DAT_00058808 << 0x14) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," *** nothing");
        return 1;
      }
      return 1;
    }
    if (local_30.ptr == (void *)0x0) {
      return -0x16;
    }
    pcVar5 = *(code **)(*(int *)(local_30.fd + 0x10) + 8);
  } while ((pcVar5 != (code *)0x0) && (iVar2 = (*pcVar5)(param_1,local_30.ptr), iVar2 != 1));
  goto LAB_00031a88;
}

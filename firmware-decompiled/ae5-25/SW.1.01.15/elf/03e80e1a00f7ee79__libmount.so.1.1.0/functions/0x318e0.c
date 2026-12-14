// 功能：实现 mnt_monitor_wait：执行同步、等待或加解锁操作；调用 mnt_monitor_get_fd、getpid、fprintf、FUN_00030894、epoll_wait，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_monitor_wait
// 地址：0x318e0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_monitor_wait(int param_1,int param_2)

{
  FILE *param0;
  undefined4 uVar1;
  int iVar2;
  __pid_t param2;
  int *piVar3;
  code *pcVar4;
  epoll_event eStack_38;

  if (param_1 == 0) {
    return -0x16;
  }
  if ((-1 < *(int *)(param_1 + 4)) || (iVar2 = mnt_monitor_get_fd(), -1 < iVar2)) {
    do {
      param0 = stderr;
      if (DAT_00058808 << 0x14 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
        FUN_00030894(param_1,"calling epoll_wait(), timeout=%d",param_2);
      }
      iVar2 = epoll_wait(*(int *)(param_1 + 4),&eStack_38,1,param_2);
      uVar1 = eStack_38.data._0_4_;
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        return -*piVar3;
      }
      if (iVar2 == 0) {
        return 0;
      }
      if (eStack_38.data.ptr == (void *)0x0) {
        return -0x16;
      }
      pcVar4 = *(code **)(*(int *)(eStack_38.data.fd + 0x10) + 8);
    } while ((pcVar4 != (code *)0x0) && (iVar2 = (*pcVar4)(param_1,eStack_38.data.ptr), iVar2 != 1))
    ;
    iVar2 = 1;
    *(byte *)(uVar1 + 0x14) = *(byte *)(uVar1 + 0x14) | 2;
  }
  return iVar2;
}

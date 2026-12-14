// 功能：实现 mnt_monitor_get_fd：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_00030894、epoll_create1、__errno_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_monitor_get_fd
// 地址：0x31710
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_monitor_get_fd(int param_1)

{
  int iVar1;
  FILE *pFVar2;
  int *piVar3;
  __pid_t _Var4;
  int iVar5;
  int local_30;
  undefined1 auStack_2c [16];

  pFVar2 = stderr;
  if (param_1 == 0) {
    iVar5 = -0x16;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 < 0) {
      if (DAT_00058808 << 0x14 < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
        FUN_00030894(param_1,"create top-level monitor fd");
        iVar5 = epoll_create1(0x80000);
        *(int *)(param_1 + 4) = iVar5;
      }
      else {
        iVar5 = epoll_create1(0x80000);
        *(int *)(param_1 + 4) = iVar5;
      }
      if (iVar5 < 0) {
        piVar3 = __errno_location();
        return -*piVar3;
      }
      mnt_reset_iter(auStack_2c,0);
      pFVar2 = stderr;
      if (DAT_00058808 << 0x14 < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
        FUN_00030894(param_1,"adding monitor entries to epoll (fd=%d)",*(undefined4 *)(param_1 + 4))
        ;
      }
      do {
        iVar5 = FUN_0003091c(param_1,auStack_2c,&local_30);
        pFVar2 = stderr;
        if (iVar5 != 0) {
          if (DAT_00058808 << 0x14 < 0) {
            _Var4 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
            FUN_00030894(param_1,"successfully created monitor");
          }
          return *(int *)(param_1 + 4);
        }
      } while ((-1 < (int)((uint)*(byte *)(local_30 + 0x14) << 0x1f)) ||
              (iVar5 = FUN_000309b4(param_1,local_30,1), iVar5 == 0));
      piVar3 = __errno_location();
      if (*piVar3 == 0) {
        iVar5 = -0x16;
      }
      else {
        iVar5 = -*piVar3;
      }
      close(*(int *)(param_1 + 4));
      iVar1 = DAT_00058808;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      pFVar2 = stderr;
      if (iVar1 << 0x14 < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
        FUN_00030894(param_1,"failed to create monitor [rc=%d]",iVar5);
      }
    }
  }
  return iVar5;
}

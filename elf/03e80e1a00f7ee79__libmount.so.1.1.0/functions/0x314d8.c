// 功能：实现 mnt_monitor_enable_kernel：初始化、分配或创建对象并建立所需关联；调用 FUN_00030980、getpid、fprintf、FUN_00030894、FUN_00030b98，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_monitor_enable_kernel
// 地址：0x314d8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_monitor_enable_kernel(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  __pid_t _Var6;

  if (param_1 == 0) {
    iVar4 = -0x16;
  }
  else {
    iVar2 = FUN_00030980(param_1,2);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        if (DAT_00058808 << 0x14 < 0) {
          _Var6 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","MONITOR");
          FUN_00030894(param_1,"allocate new kernel monitor");
          iVar2 = FUN_00030b98(param_1);
        }
        else {
          iVar2 = FUN_00030b98(param_1);
        }
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = 0x80000001;
          *(undefined **)(iVar2 + 0x10) = &DAT_00057a84;
          *(undefined4 *)(iVar2 + 8) = 2;
          pcVar3 = strdup("/proc/self/mountinfo");
          *(char **)(iVar2 + 4) = pcVar3;
          if (pcVar3 != (char *)0x0) {
            iVar4 = FUN_000309b4(param_1,iVar2,1);
            return iVar4;
          }
        }
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        FUN_000308f0(iVar2);
        pFVar1 = stderr;
        iVar4 = -iVar4;
        if (DAT_00058808 << 0x14 < 0) {
          _Var6 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","MONITOR");
          FUN_00030894(param_1,"failed to allocate kernel monitor [rc=%d]",iVar4);
        }
      }
    }
    else {
      iVar4 = FUN_000309b4(param_1,iVar2,param_2);
      if (param_2 == 0) {
        FUN_00030be4(param_1,iVar2);
        return iVar4;
      }
    }
  }
  return iVar4;
}

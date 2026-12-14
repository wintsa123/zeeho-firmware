// 功能：实现 mnt_monitor_enable_userspace：初始化、分配或创建对象并建立所需关联；调用 FUN_00030980、FUN_000309b4、FUN_00030b5c、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_monitor_enable_userspace
// 地址：0x3134c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_monitor_enable_userspace(int param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  __pid_t _Var5;
  int iVar6;

  if (param_1 != 0) {
    iVar2 = FUN_00030980(param_1,1);
    pFVar1 = stderr;
    if (iVar2 != 0) {
      iVar6 = FUN_000309b4(param_1,iVar2,param_2);
      if (param_2 == 0) {
        FUN_00030b5c(param_1,iVar2);
        return iVar6;
      }
      return iVar6;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_00058808 << 0x14 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
      FUN_00030894(param_1,"allocate new userspace monitor");
    }
    if ((param_3 != (char *)0x0) ||
       (param_3 = (char *)FUN_00025b84(), pFVar1 = stderr, param_3 != (char *)0x0)) {
      iVar2 = FUN_00030b98(param_1);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = 1;
        *(undefined4 *)(iVar2 + 0xc) = 1;
        *(undefined ***)(iVar2 + 0x10) = &PTR_FUN_0003117c_1_00057a78;
        pcVar3 = strdup(param_3);
        *(char **)(iVar2 + 4) = pcVar3;
        if (pcVar3 != (char *)0x0) {
          iVar2 = FUN_000309b4(param_1,iVar2,1);
          return iVar2;
        }
      }
      piVar4 = __errno_location();
      iVar6 = *piVar4;
      FUN_000308f0(iVar2);
      pFVar1 = stderr;
      iVar6 = -iVar6;
      if (DAT_00058808 << 0x14 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
        FUN_00030894(param_1,"failed to allocate userspace monitor [rc=%d]",iVar6);
        return iVar6;
      }
      return iVar6;
    }
    if (DAT_00058808 << 0x14 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
      FUN_00030894(param_1,"failed to get userspace mount table path");
      return -0x16;
    }
  }
  return -0x16;
}

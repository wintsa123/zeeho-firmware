// 功能：实现 mnt_context_switch_ns：处理相关业务逻辑；调用 mnt_unref_cache、mnt_ref_cache、getpid、fprintf、mnt_context_get_target_ns，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_switch_ns
// 地址：0x2801c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int * mnt_context_switch_ns(int param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  char *pcVar5;
  int *piVar6;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(param_1 + 0xa8);
    if ((param_2 != piVar6) && (*param_2 != -1)) {
      if (piVar6[1] != *(int *)(param_1 + 0x54)) {
        mnt_unref_cache();
        piVar6[1] = *(int *)(param_1 + 0x54);
        mnt_ref_cache();
      }
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        piVar3 = (int *)mnt_context_get_target_ns(param_1);
        if (param_2 == piVar3) {
          pcVar5 = "target";
        }
        else {
          piVar3 = (int *)mnt_context_get_origin_ns(param_1);
          if (param_2 == piVar3) {
            pcVar5 = "original";
          }
          else {
            pcVar5 = "other";
          }
        }
        FUN_000264f4(param_1,"Switching to %s namespace",pcVar5);
        iVar2 = setns(*param_2,0x20000);
      }
      else {
        iVar2 = setns(*param_2,0x20000);
      }
      if (iVar2 != 0) {
        piVar6 = __errno_location();
        pFVar1 = stderr;
        iVar2 = *piVar6;
        if (DAT_00058808 << 0x16 < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_000264f4(param_1,"setns(2) failed [errno=%d %m]",*piVar6);
        }
        *piVar6 = iVar2;
        return (int *)0x0;
      }
      *(int **)(param_1 + 0xa8) = param_2;
      mnt_unref_cache(*(undefined4 *)(param_1 + 0x54));
      *(int *)(param_1 + 0x54) = param_2[1];
      mnt_ref_cache();
    }
  }
  return piVar6;
}

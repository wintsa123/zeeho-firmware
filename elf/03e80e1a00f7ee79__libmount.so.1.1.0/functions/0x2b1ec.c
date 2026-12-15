// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0002b190、mount，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002b1ec
// 地址：0x2b1ec
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002b1ec(int param_1,char *param_2,uint param_3,int *param_4)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x2d6,"do_mount_additional");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target","libmount/src/context_mount.c",0x2d7,"do_mount_additional");
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  piVar4 = (int *)(param_1 + 0x4c);
  piVar6 = (int *)*piVar4;
  if (piVar6 != piVar4) {
    do {
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        if (piVar6[-1] << 0x11 < 0) {
          pcVar5 = " (recursive)";
        }
        else {
          pcVar5 = "";
        }
        FUN_0002b190(param_1,"mount(2) changing flag: 0x%08lx %s",piVar6[-1],pcVar5);
      }
      iVar2 = mount("none",param_2,(char *)0x0,piVar6[-1] | param_3 & 0x8000,(void *)0x0);
      if (iVar2 != 0) {
        if (param_4 != (int *)0x0) {
          piVar4 = __errno_location();
          *param_4 = -*piVar4;
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x16 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
          piVar4 = __errno_location();
          FUN_0002b190(param_1,"mount(2) failed [errno=%d %m]",*piVar4);
          return iVar2;
        }
        return iVar2;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != piVar4);
  }
  return 0;
}

// 功能：实现 mnt_context_wait_for_children：中止执行流程或报告断言失败；调用 mnt_context_is_parent、__assert_fail、__errno_location、getpid、fprintf，使用字符串 "mnt_context_is_parent(cxt)"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_wait_for_children
// 地址：0x27af0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_wait_for_children(int param_1,int *param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  void *__ptr;
  int *piVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int __pid;
  uint local_2c [2];

  if (param_1 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar1 = mnt_context_is_parent();
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mnt_context_is_parent(cxt)","libmount/src/context.c",0xb7c,
                    "mnt_context_wait_for_children");
    }
    iVar1 = *(int *)(param_1 + 0x8c);
    if (iVar1 < 1) {
      __ptr = *(void **)(param_1 + 0x88);
    }
    else {
      iVar6 = 0;
      __ptr = *(void **)(param_1 + 0x88);
      do {
        while( true ) {
          __pid = *(int *)((int)__ptr + iVar6 * 4);
          iVar5 = iVar6 * 4;
          if (__pid == 0) break;
          local_2c[0] = 0;
          piVar2 = __errno_location();
          iVar6 = iVar6 + 1;
          do {
            param0 = stderr;
            if (DAT_00058808 << 0x16 < 0) {
              _Var3 = getpid();
              fprintf(param0,"%d: %s: %8s: ",_Var3,"libmount","CXT");
              FUN_000264f4(param_1,"waiting for child (%d/%d): %d",iVar6,
                           *(undefined4 *)(param_1 + 0x8c),__pid);
            }
            *piVar2 = 0;
            _Var3 = waitpid(__pid,(int *)local_2c,0);
            if (_Var3 != -1) {
              piVar2 = param_3;
              if (param_2 == (int *)0x0) {
                if (param_3 != (int *)0x0) {
                  piVar2 = (int *)0x1;
                }
              }
              else {
                if (param_3 != (int *)0x0) {
                  piVar2 = (int *)0x1;
                }
                *param_2 = *param_2 + 1;
              }
              if (piVar2 == (int *)0x0) goto LAB_00027be4;
              if ((local_2c[0] & 0x7f) == 0) {
                *param_3 = (uint)((local_2c[0] & 0xff00) != 0) + *param_3;
                goto LAB_00027be4;
              }
              piVar2 = param_3;
              goto LAB_00027c14;
            }
          } while (*piVar2 == 4);
          piVar2 = param_2;
          if (param_2 != (int *)0x0) {
LAB_00027c14:
            *piVar2 = *piVar2 + 1;
          }
LAB_00027be4:
          __ptr = *(void **)(param_1 + 0x88);
          *(undefined4 *)((int)__ptr + iVar5) = 0;
          iVar1 = *(int *)(param_1 + 0x8c);
          if (iVar1 <= iVar6) goto LAB_00027bf8;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
LAB_00027bf8:
    *(undefined4 *)(param_1 + 0x8c) = 0;
    free(__ptr);
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return uVar4;
}

// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0002b190、strdup，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002bce8
// 地址：0x2bce8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002bce8(int param_1,char *param_2)

{
  FILE *pFVar1;
  char *__ptr;
  char *pcVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  char *__s;
  char *local_2c [2];

  pFVar1 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x363,"do_mount_by_types");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x364,
                  "do_mount_by_types");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    FUN_0002b190(param_1,"trying to mount by FS list \'%s\'",param_2);
  }
  __ptr = strdup(param_2);
  __s = __ptr;
  if (__ptr == (char *)0x0) {
    iVar3 = -0xc;
  }
  else {
    do {
      local_2c[0] = (char *)0x0;
      pcVar2 = strchr(__s,0x2c);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"-->trying \'%s\'",__s);
      }
      iVar3 = strcmp(__s,"auto");
      if (iVar3 == 0) {
        iVar3 = FUN_00029510(param_1,local_2c);
        __s = local_2c[0];
        pFVar1 = stderr;
        if (iVar3 != 0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002b190(param_1,"failed to guess FS type [rc=%d]",iVar3);
          }
          free(__ptr);
          free(local_2c[0]);
          return iVar3;
        }
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002b190(param_1,"   --> \'%s\'",__s);
          if (__s == (char *)0x0) goto LAB_0002bdc4;
          goto LAB_0002bd5e;
        }
        if (local_2c[0] != (char *)0x0) goto LAB_0002bd5e;
LAB_0002bdc4:
        iVar3 = 0;
      }
      else {
LAB_0002bd5e:
        iVar3 = FUN_0002b368(param_1,__s);
      }
      if (pcVar2 == (char *)0x0) {
        free(local_2c[0]);
        mnt_context_get_status(param_1);
        break;
      }
      free(local_2c[0]);
      iVar4 = mnt_context_get_status(param_1);
      __s = pcVar2 + 1;
    } while (iVar4 == 0);
    free(__ptr);
  }
  return iVar3;
}

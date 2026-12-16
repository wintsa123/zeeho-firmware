// 功能：实现 mnt_optstr_prepend_option：处理相关业务逻辑；调用 mnt_optstr_append_option、free、getpid、fprintf、FUN_0001c5dc，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001caf6，根据条件分支处理。
// 名称：mnt_optstr_prepend_option
// 地址：0x1caa8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_optstr_prepend_option(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  char *__ptr;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    if (*param_2 == '\0') {
      return 0;
    }
    __ptr = (char *)*param_1;
    *param_1 = 0;
    iVar1 = mnt_optstr_append_option();
    if (iVar1 == 0 && __ptr != (char *)0x0) {
      if (*__ptr == '\0') goto LAB_0001caf6;
      iVar1 = mnt_optstr_append_option(param_1,__ptr,0);
    }
    if (iVar1 == 0) {
LAB_0001caf6:
      free(__ptr);
      return 0;
    }
    free((void *)*param_1);
    *param_1 = __ptr;
    param0 = stderr;
    if (DAT_00058808 << 0x1c < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","OPTIONS");
      FUN_0001c5dc("failed to prepend \'%s[=%s]\' to \'%s\'",param_2,param_3,*param_1);
    }
  }
  return iVar1;
}

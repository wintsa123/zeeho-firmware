// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat64、mnt_new_table、getpid、fprintf、FUN_000205b0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00022484
// 地址：0x22484
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022484(char *param_1,undefined4 param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 *puVar2;
  __pid_t param2;
  stat64 sStack_80;

  if (param_1 != (char *)0x0) {
    iVar1 = __xstat64(3,param_1,&sStack_80);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)mnt_new_table();
      param0 = stderr;
      if (puVar2 != (undefined4 *)0x0) {
        if (DAT_00058808 << 0x1a < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
          FUN_000205b0(puVar2,"new tab for file: %s",param_1);
        }
        *puVar2 = param_2;
        iVar1 = mnt_table_parse_file(puVar2,param_1);
        if (iVar1 == 0) {
          return puVar2;
        }
        mnt_unref_table(puVar2);
        return (undefined4 *)0x0;
      }
    }
    else if (param_3 != 0) {
      puVar2 = (undefined4 *)mnt_new_table();
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}

// 功能：实现 mnt_context_find_umount_fs：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0002e300、FUN_0002e35c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_find_umount_fs
// 地址：0x2e878
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_find_umount_fs(int param_1,char *param_2,undefined4 *param_3)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t param2;

  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  *param_3 = 0;
  param0 = stderr;
  if (param_2 == (char *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_0002e300(param_1,"umount: lookup FS for \'%s\'",param_2);
  }
  if (*param_2 == '\0') {
    return 1;
  }
  uVar1 = FUN_0002e35c(param_1,param_2,param_3);
  return uVar1;
}

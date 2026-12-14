// 功能：实现 mnt_context_force_unrestricted：处理相关业务逻辑；调用 mnt_context_is_restricted、getpid、fprintf、FUN_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_force_unrestricted
// 地址：0x26828
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_force_unrestricted(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;

  iVar1 = mnt_context_is_restricted();
  param0 = stderr;
  if (iVar1 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_000264f4(param_1,"force UNRESTRICTED");
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return 0;
}

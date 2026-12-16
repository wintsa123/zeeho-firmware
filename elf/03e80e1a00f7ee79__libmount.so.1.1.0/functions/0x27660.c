// 功能：实现 mnt_context_set_syscall_status：设置、写入或发送数据；调用 getpid、fprintf、FUN_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_set_syscall_status
// 地址：0x27660
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_syscall_status(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"syscall status set to: %d",param_2);
    *(undefined4 *)(param_1 + 0x94) = param_2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return 0;
}

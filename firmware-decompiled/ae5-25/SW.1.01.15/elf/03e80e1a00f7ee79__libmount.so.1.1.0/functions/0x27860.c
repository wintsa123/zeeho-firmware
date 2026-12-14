// 功能：实现 mnt_context_init_helper：初始化、分配或创建对象并建立所需关联；调用 mnt_context_disable_helpers、FUN_00026588、getpid、fprintf、FUN_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_init_helper
// 地址：0x27860
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_init_helper(undefined4 *param_1,undefined4 param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = mnt_context_disable_helpers(param_1,1);
    if ((iVar1 == 0) && (iVar1 = FUN_00026588(param_1,0x2000000,1), iVar1 == 0)) {
      *param_1 = param_2;
    }
    param0 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_000264f4(param_1,"initialized for [u]mount.<type> helper [rc=%d]",iVar1);
      return iVar1;
    }
  }
  return iVar1;
}

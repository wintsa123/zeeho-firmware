// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001bc9c、getpid、fprintf、FUN_00019368、FUN_0001ae28，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001bce8
// 地址：0x1bce8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001bce8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_0001bc9c(param_1,&local_14,param_3,param_4,param_5,param_6);
  param0 = stderr;
  if ((iVar1 != 0) && (local_14 != 0)) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("previously wiped area modified  -- ignore previous results");
    }
    FUN_0001ae28(param_1);
    FUN_00019604(param_1,local_14);
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0003cd90，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af8，根据条件分支处理。
// 名称：FUN_0003d0f0
// 地址：0x3d0f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d0f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *param0;
  __pid_t param2;

  iVar1 = DAT_00058af8;
  *(undefined4 *)(param_1 + 0x1010) = param_2;
  *(undefined4 *)(param_1 + 0x1014) = param_3;
  param0 = stderr;
  if (iVar1 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_0003cd90(param_1,"(re)set dialect");
    return 0;
  }
  return 0;
}

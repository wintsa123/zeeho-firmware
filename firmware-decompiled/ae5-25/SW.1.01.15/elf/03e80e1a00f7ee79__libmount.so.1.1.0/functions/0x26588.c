// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00026588
// 地址：0x26588
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00026588(int param_1,uint param_2,int param_3)

{
  FILE *param0;
  __pid_t _Var1;
  undefined4 local_1c;

  param0 = stderr;
  if (param_1 == 0) {
    local_1c = 0xffffffea;
  }
  else {
    if (param_3 != 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var1 = getpid();
        fprintf(param0,"%d: %s: %8s: ",_Var1,"libmount","CXT");
        FUN_000264f4(param_1,"enabling flag %04x",param_2);
      }
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | param_2;
      return 0;
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var1 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var1,"libmount","CXT");
      FUN_000264f4(param_1,"disabling flag %04x",param_2);
    }
    local_1c = 0;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & ~param_2;
  }
  return local_1c;
}

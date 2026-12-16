// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、getpid、fprintf、FUN_0001f75c、table，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001fa58
// 地址：0x1fa58
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001fa58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  int *piVar2;
  undefined4 uVar3;

  puVar1 = calloc(1,0x48);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    piVar2 = *(int **)(param_1 + 0x18);
    *puVar1 = param_2;
    puVar1[5] = uVar3;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[0x11] = piVar2;
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 0x10;
    puVar1[0x10] = param_1 + 0x14;
    *piVar2 = (int)(puVar1 + 0x10);
    param0 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_0001f75c("parts: create a new partition table (type=%s, offset=%lld)",param_2,param_3,
                   param_4);
      return puVar1;
    }
  }
  return puVar1;
}

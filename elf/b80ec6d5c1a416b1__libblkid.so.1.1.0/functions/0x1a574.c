// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001a574
// 地址：0x1a574
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a574(int param_1,undefined4 param_2)

{
  FILE *param0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  __pid_t param2;
  undefined4 uVar3;

  puVar1 = calloc(1,0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0xb0);
    uVar3 = *(undefined4 *)(param_1 + 0xa8);
    *puVar1 = param_2;
    puVar1[5] = puVar2;
    *(undefined4 **)(param_1 + 0xb0) = puVar1 + 4;
    puVar1[3] = uVar3;
    puVar1[4] = param_1 + 0xac;
    *puVar2 = puVar1 + 4;
    param0 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("assigning %s [%s]",param_2,*(undefined4 *)(*(int *)puVar1[3] + 4));
      return puVar1;
    }
  }
  return puVar1;
}

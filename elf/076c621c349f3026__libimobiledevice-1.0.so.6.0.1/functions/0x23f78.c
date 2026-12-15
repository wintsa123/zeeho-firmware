// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、stpcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00023f78
// 地址：0x23f78
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * FUN_00023f78(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  char *__dest;
  char *pcVar4;
  undefined4 auStack_8 [2];

  if (param_1 != (char *)0x0) {
    auStack_8[0] = param_3;
    auStack_8[1] = param_4;
    sVar2 = strlen(param_1);
    sVar2 = sVar2 + 1;
    puVar1 = auStack_8;
    pcVar4 = param_2;
    while (pcVar4 != (char *)0x0) {
      sVar3 = strlen(pcVar4);
      sVar2 = sVar2 + sVar3;
      pcVar4 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
    }
    pcVar4 = malloc(sVar2);
    if (pcVar4 != (char *)0x0) {
      __dest = stpcpy(pcVar4,param_1);
      puVar1 = auStack_8;
      while (param_2 != (char *)0x0) {
        __dest = stpcpy(__dest,param_2);
        param_2 = (char *)*puVar1;
        puVar1 = puVar1 + 1;
      }
      return pcVar4;
    }
  }
  return (char *)0x0;
}

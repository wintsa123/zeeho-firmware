// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、realloc、stpcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00023fe0
// 地址：0x23fe0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void * FUN_00023fe0(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  size_t __size;
  undefined4 auStack_8 [2];

  auStack_8[0] = param_3;
  auStack_8[1] = param_4;
  if (param_1 == (char *)0x0) {
    __size = 1;
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    __size = sVar2 + 1;
  }
  puVar1 = auStack_8;
  pcVar5 = param_2;
  while (pcVar5 != (char *)0x0) {
    sVar3 = strlen(pcVar5);
    __size = __size + sVar3;
    pcVar5 = (char *)*puVar1;
    puVar1 = puVar1 + 1;
  }
  pvVar4 = realloc(param_1,__size);
  if (pvVar4 != (void *)0x0) {
    pcVar5 = (char *)((int)pvVar4 + sVar2);
    puVar1 = auStack_8;
    while (param_2 != (char *)0x0) {
      pcVar5 = stpcpy(pcVar5,param_2);
      param_2 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
    }
  }
  return pvVar4;
}

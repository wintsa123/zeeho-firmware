// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000336f0，操作全局量 LAB_00033892，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003386c
// 地址：0x3386c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * FUN_0003386c(char *param_1,undefined4 *param_2)

{
  void *pvVar1;
  char cVar2;
  char *pcVar3;
  char *__size;

  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  cVar2 = *param_1;
  pcVar3 = param_1;
  if (cVar2 == '\0') {
    __size = (char *)0x1;
    if (param_2 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
  }
  else {
    do {
      if (cVar2 == ' ' || cVar2 == '\t') break;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar3;
    } while (cVar2 != '\0');
    __size = pcVar3 + (1 - (int)param_1);
    if (param_2 == (undefined4 *)0x0) goto LAB_00033892;
  }
  *param_2 = pcVar3;
LAB_00033892:
  if (param_1 == pcVar3) {
    return (void *)0x0;
  }
  pvVar1 = malloc((size_t)__size);
  if (pvVar1 != (void *)0x0) {
    FUN_000336f0(param_1,pvVar1,__size);
  }
  return pvVar1;
}

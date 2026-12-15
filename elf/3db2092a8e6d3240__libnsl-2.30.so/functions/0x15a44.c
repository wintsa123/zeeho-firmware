// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、inet_addr，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015a44
// 地址：0x15a44
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00015a44(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__n;
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_18;

  cVar1 = *param_1;
  uStack_18 = param_4;
  if (cVar1 != '\0') {
    iVar3 = 0;
    pcVar2 = param_1;
    do {
      pcVar2 = pcVar2 + 1;
      __n = pcVar2 + ~(uint)param_1;
      if ((cVar1 == '.') && (iVar3 = iVar3 + 1, iVar3 == 4)) {
        __n[(int)&uStack_18 + -((uint)(__n + 8) & 0xfffffff8)] = '\0';
        pcVar2 = memcpy((void *)((int)&uStack_18 + -((uint)(__n + 8) & 0xfffffff8)),param_1,
                        (size_t)__n);
        inet_addr(pcVar2);
        return;
      }
      cVar1 = *pcVar2;
    } while (cVar1 != '\0');
  }
  inet_addr(param_1);
  return;
}
